/*
 * XREFs of PspUnlockThreadSecurityExclusive
 * Callers:
 *     NtOpenThreadTokenEx
 *     NtSetInformationThread
 *     PsDisableImpersonation
 *     PsImpersonateClient
 *     PsRestoreImpersonation
 * Callees:
 *     ExfTryToWakePushLock
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiLeaveCriticalRegionUnsafe
 */

_QWORD *__fastcall PspUnlockThreadSecurityExclusive(__int64 a1, __int64 a2)
{
  ULONG_PTR v3; // rdi
  _QWORD *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9

  v3 = a1 + 1424;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1424), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1424));
  }
  KeAbPostRelease(v3);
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
