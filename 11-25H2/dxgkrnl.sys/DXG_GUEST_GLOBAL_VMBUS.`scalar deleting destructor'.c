/*
 * XREFs of ??_GDXG_GUEST_GLOBAL_VMBUS@@QEAAPEAXI@Z
 * Callers:
 *     ??1DXGGLOBAL@@EEAA@XZ
 *     ?EnsureVmBusInterface@DXGGLOBAL@@QEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void **__fastcall DXG_GUEST_GLOBAL_VMBUS::`scalar deleting destructor'(void **this)
{
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this[7]);
  DXGQUOTAALLOCATOR<256,1835156294>::operator delete(this);
  return this;
}
