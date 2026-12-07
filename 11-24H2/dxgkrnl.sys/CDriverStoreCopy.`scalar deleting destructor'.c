/*
 * XREFs of ??_GCDriverStoreCopy@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGK_VIRTUAL_GPU_PARAV@@EEAA@XZ
 *     ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??1CDriverStoreCopy@@QEAA@XZ
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

CDriverStoreCopy *__fastcall CDriverStoreCopy::`scalar deleting destructor'(CDriverStoreCopy *this)
{
  CDriverStoreCopy::~CDriverStoreCopy(this);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
