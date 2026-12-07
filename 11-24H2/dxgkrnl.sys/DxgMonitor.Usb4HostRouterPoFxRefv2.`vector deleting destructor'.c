/*
 * XREFs of ??_EUsb4HostRouterPoFxRefv2@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Usb4HostRouterPoFxRefv2@DxgMonitor@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

DxgMonitor::Usb4HostRouterPoFxRefv2 *__fastcall DxgMonitor::Usb4HostRouterPoFxRefv2::`vector deleting destructor'(
        DxgMonitor::Usb4HostRouterPoFxRefv2 *this,
        char a2)
{
  DxgMonitor::Usb4HostRouterPoFxRefv2::~Usb4HostRouterPoFxRefv2(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
