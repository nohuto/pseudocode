/*
 * XREFs of PspLockThreadSecurityExclusive
 * Callers:
 *     NtOpenThreadTokenEx
 *     NtSetInformationThread
 *     PsDisableImpersonation
 *     PsImpersonateClient
 *     PsRestoreImpersonation
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline
 *     KeAbPreAcquire
 */

char *__fastcall PspLockThreadSecurityExclusive(__int64 a1, struct _KTHREAD *a2)
{
  unsigned __int64 *v4; // rdi
  char *result; // rax
  char *v6; // rbx

  if ( (unsigned int)Feature_ThreadLockGuardedRegion__private_IsEnabledDeviceUsageNoInline() )
  {
    --a2->SpecialApcDisable;
  }
  else
  {
    --a2->KernelApcDisable;
  }
  v4 = (unsigned __int64 *)(a1 + 1424);
  result = (char *)KeAbPreAcquire((__int64)v4, 0LL);
  v6 = result;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
  {
    result = (char *)ExfAcquirePushLockExclusiveEx(v4, result, (__int64)v4);
  }
  if ( v6 )
  {
    v6[10] = 1;
  }
  return result;
}
