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

_QWORD *__fastcall PsSynchronizeWithThreadInsertion(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  if ( (unsigned int)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline() )
  {
    --*(_WORD *)(a2 + 486);
  }
  else
  {
    --*(_WORD *)(a2 + 484);
  }
  PspLockUnlockThreadSecurityExclusiveUnsafe(a1);
  result = (_QWORD *)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline();
  if ( !(_DWORD)result )
  {
    return KiLeaveCriticalRegionUnsafe(a2);
  }
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
