/*
 * XREFs of ??_GDisplayIdMonitorDescriptor@DxgMonitor@@UEAAPEAXI@Z
 * Callers:
 *     ?CopyInstance@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@XZ
 * Callees:
 *     ??1DisplayIdMonitorDescriptor@DxgMonitor@@UEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void **__fastcall DxgMonitor::DisplayIdMonitorDescriptor::`scalar deleting destructor'(void **this, char a2)
{
  DxgMonitor::DisplayIdMonitorDescriptor::~DisplayIdMonitorDescriptor(this);
  if ( (a2 & 1) != 0 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  }
  return this;
}
