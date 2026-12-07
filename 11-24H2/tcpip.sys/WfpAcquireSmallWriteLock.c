/*
 * XREFs of WfpAcquireSmallWriteLock
 * Callers:
 *     WfpDestroyNexthopIfMap
 *     WfpIpAddressCheckAndAdd
 *     WfpIpAddressCheckAndDelete
 * Callees:
 *     RtlAcquireWriteLock
 */

__int64 __fastcall WfpAcquireSmallWriteLock(__int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  KIRQL CurrentIrql; // bl
  __int64 result; // rax
  __int64 v5; // rcx

  CurrentIrql = KeGetCurrentIrql();
  result = RtlAcquireWriteLock((__int64)&gWfpNexthopIfMapLock, a2);
  if ( CurrentIrql != 2 )
  {
    if ( gWfpPerProContext )
    {
      v5 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_QWORD *)(v5 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_DWORD *)v5 = 4;
    }
  }
  return result;
}
