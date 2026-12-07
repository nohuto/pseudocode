/*
 * XREFs of ?DestroyEventHandles@CKernelSensorThread@@QEAAXXZ
 * Callers:
 *     ??1CKernelSensorThread@@UEAA@XZ
 *     ?DeactivateInputProcessing@CKernelSensorThread@@UEAA_NXZ
 *     UserKSTInitialize
 * Callees:
 *     ?DestroyEventHandlesNoLock@CKernelSensorThread@@AEAAXXZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 */

void __fastcall CKernelSensorThread::DestroyEventHandles(CKernelSensorThread *this)
{
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 1, 0);
  CKernelSensorThread::DestroyEventHandlesNoLock(this);
  W32ReleasePushLockExclusiveEx((CKernelSensorThread *)((char *)this + 8), 0);
}
