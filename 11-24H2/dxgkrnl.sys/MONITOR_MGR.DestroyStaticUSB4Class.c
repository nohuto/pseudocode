/*
 * XREFs of ?DestroyStaticUSB4Class@MONITOR_MGR@@SAXXZ
 * Callers:
 *     ?MonitorCleanupGlobal@@YAJXZ
 * Callees:
 *     ??1USB4_HOSTROUTER_MGR@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void MONITOR_MGR::DestroyStaticUSB4Class(void)
{
  PVOID v0; // rbx

  v0 = MONITOR_MGR::_pUsb4Manager;
  if ( MONITOR_MGR::_pUsb4Manager )
  {
    USB4_HOSTROUTER_MGR::~USB4_HOSTROUTER_MGR((USB4_HOSTROUTER_MGR *)MONITOR_MGR::_pUsb4Manager);
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v0);
    MONITOR_MGR::_pUsb4Manager = 0LL;
  }
}
