/*
 * XREFs of KiHaltOnAddressWakeEntireList
 * Callers:
 *     ExAcquireResourceExclusiveLite
 *     ExpAcquireResourceSharedLite
 *     ExpReleaseFastResourceShared
 *     ExpReleaseResourceForThreadLite
 *     ExReleaseResourceAndLeaveCriticalRegion
 *     ExReleaseResourceLite
 *     IopCheckDeviceAndDriver
 *     IopDecrementDeviceObjectRef
 *     IopDecrementVpbRefCount
 *     KeReleaseInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeReleaseQueuedSpinLock
 *     KiWakeAddressAll
 *     MiDeleteVaDirect
 *     MiLockLowestValidPageTableEx
 *     MiReleaseFaultState
 *     MiUnlockFaultPageTable
 *     MiUnlockPageTable
 *     NtWaitForWorkViaWorkerFactory
 * Callees:
 *     __security_check_cookie
 *     HalRequestIpi
 *     HvlWakeVirtualProcessors
 *     KeAddGroupAffinityEx
 *     memset_0
 */

void *__fastcall KiHaltOnAddressWakeEntireList(__int64 a1, __int64 a2)
{
  void *result; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // r8
  unsigned __int64 v6; // rdi
  _DWORD v7[2]; // [rsp+20h] [rbp-128h] BYREF
  _BYTE v8[264]; // [rsp+28h] [rbp-120h] BYREF

  result = memset_0(v8, 0, 0x100uLL);
  v4 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v4 )
  {
    v7[1] = 0;
    v7[0] = 2097153;
    memset_0(v8, 0, 0x100uLL);
    do
    {
      v5 = *(_QWORD *)(v4 + 8);
      v6 = *(_QWORD *)(v4 + 16);
      if ( !_InterlockedExchange((volatile __int32 *)(v4 + 24), 1) )
      {
        KeAddGroupAffinityEx((unsigned __int16 *)v7, *(unsigned __int8 *)(v5 + 208), *(_QWORD *)(v5 + 200));
      }
      v4 = v6;
    }
    while ( v6 );
    if ( (KiHaltOnAddressFlags & 4) != 0 )
    {
      return (void *)HvlWakeVirtualProcessors((__int64)v7);
    }
    else
    {
      return (void *)HalRequestIpi(0, (unsigned __int16 *)v7);
    }
  }
  return result;
}
