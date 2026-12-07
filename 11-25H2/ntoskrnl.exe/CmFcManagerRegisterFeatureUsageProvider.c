/*
 * XREFs of CmFcManagerRegisterFeatureUsageProvider
 * Callers:
 *     RtlRegisterFeatureUsageProvider
 *     wil_details_RegisterFeatureUsageProvider
 * Callees:
 *     CmFcpManagerAllocateUsageProviderSubscription
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall CmFcManagerRegisterFeatureUsageProvider(__int64 a1, __int64 a2, __int64 a3, char **a4)
{
  unsigned int v5; // edi
  char *UsageProviderSubscription; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v8; // rax
  signed __int8 v9; // cf
  __int64 *v10; // rbp
  char **v11; // rax

  v5 = 0;
  UsageProviderSubscription = CmFcpManagerAllocateUsageProviderSubscription(a1, a2, a3);
  if ( UsageProviderSubscription )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v8 = KeAbPreAcquire((__int64)&stru_140EF78C8, 0LL, 0LL);
    v9 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF78C8, 0LL);
    v10 = v8;
    if ( v9 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF78C8, (char *)v8, (__int64)&stru_140EF78C8);
    }
    if ( v10 )
    {
      *((_BYTE *)v10 + 10) = 1;
    }
    v11 = (char **)qword_140EF7AD8;
    if ( *(__int64 **)qword_140EF7AD8 != &qword_140EF7AD0 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)UsageProviderSubscription = &qword_140EF7AD0;
    *((_QWORD *)UsageProviderSubscription + 1) = v11;
    *v11 = UsageProviderSubscription;
    qword_140EF7AD8 = (__int64)UsageProviderSubscription;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF78C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF78C8);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EF78C8);
    KeLeaveCriticalRegion();
    *a4 = UsageProviderSubscription;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}
