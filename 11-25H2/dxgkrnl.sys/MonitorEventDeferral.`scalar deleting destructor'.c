/*
 * XREFs of ??_GMonitorEventDeferral@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MonitorEventDeferral@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

MonitorEventDeferral *__fastcall MonitorEventDeferral::`scalar deleting destructor'(
        MonitorEventDeferral *this,
        char a2)
{
  MonitorEventDeferral::~MonitorEventDeferral(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
