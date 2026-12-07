/*
 * XREFs of ??_EIMonitorDescriptorEnumerator@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DxgMonitor::IMonitorDescriptorEnumerator *__fastcall DxgMonitor::IMonitorDescriptorEnumerator::`vector deleting destructor'(
        DxgMonitor::IMonitorDescriptorEnumerator *this,
        char a2)
{
  *(_QWORD *)this = &DxgMonitor::IMonitorDescriptorEnumerator::`vftable';
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
