 public class Smartphone
{
    private int _batterylife;
    public void Charge (int amout)
    {
        if (amout <=0)
        {
            throw new ArgumentException
        }
        _batterylife += amout;
    }
    public int getBatteryLife ()
    {
        return _batterylife;
    }
}