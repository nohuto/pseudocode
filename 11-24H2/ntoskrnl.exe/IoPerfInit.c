/*
 * XREFs of IoPerfInit
 * Callers:
 *     EtwpEnableKernelTrace
 *     IoRegisterIoTracking
 * Callees:
 *     IopUpdateFunctionPointers
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

__int64 __fastcall IoPerfInit(int a1)
{
  bool v2; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&IopFunctionPointerLock, &LockHandle);
  v2 = IopPerfStatus == 0;
  IopPerfStatus |= a1;
  if ( (a1 & 1) != 0 )
  {
    ++dword_140E661F4;
  }
  if ( (a1 & 2) != 0 )
  {
    ++dword_140E661F8;
  }
  if ( v2 )
  {
    IopUpdateFunctionPointers(2, 1, 1);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
