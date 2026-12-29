class Solution {
public:
    double angleClock(int hour, int minutes) {
        double diff = abs(30*hour - 5.5*minutes);
        double angle = min(diff, 360-diff);
        return angle;

        
    }
};