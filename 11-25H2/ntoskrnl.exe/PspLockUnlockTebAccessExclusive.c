/*
 * XREFs of PspLockUnlockTebAccessExclusive
 * Callers:
 *     PspExitThread
 * Callees:
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 *     PspLockUnlockThreadSecurityExclusiveUnsafe
 */

_QWORD *__fastcall PspLockUnlockTebAccessExclusive(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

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
    return (_QWORD *)KiLeaveCriticalRegionUnsafe(a2);
  }
  if ( (*(_WORD *)(a2 + 486))++ == 0xFFFF )
  {
    result = (_QWORD *)(a2 + 152);
    if ( (_QWORD *)*result != result )
    {
      return (_QWORD *)KiCheckForKernelApcDelivery(v6, v5, v7, v8);
    }
  }
  return result;
}
