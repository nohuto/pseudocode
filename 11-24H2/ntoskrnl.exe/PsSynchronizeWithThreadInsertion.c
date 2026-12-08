/*
 * XREFs of PsSynchronizeWithThreadInsertion
 * Callers:
 *     DbgkpPostFakeThreadMessages
 *     NtGetNextThread
 * Callees:
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 */

_QWORD *__fastcall PsSynchronizeWithThreadInsertion(__int64 a1, struct _KTHREAD *a2)
{
  _QWORD *result; // rax

  if ( (unsigned int)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline() )
  {
    --a2->SpecialApcDisable;
  }
  else
  {
    --a2->KernelApcDisable;
  }
  PspLockUnlockThreadSecurityExclusiveUnsafe(a1);
  result = (_QWORD *)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    return KiLeaveCriticalRegionUnsafe((__int64)a2);
  }
  if ( a2->SpecialApcDisable++ == -1 )
  {
    result = &a2->152;
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
