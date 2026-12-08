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

__int64 __fastcall CmFcManagerRegisterFeatureUsageProvider(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char **a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  unsigned int v11; // edi
  char *UsageProviderSubscription; // rsi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v14; // rax
  signed __int8 v15; // cf
  __int64 *v16; // rbp
  char **v17; // rax

  v11 = 0;
  UsageProviderSubscription = CmFcpManagerAllocateUsageProviderSubscription(a1, a2, a3);
  if ( UsageProviderSubscription )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v14 = KeAbPreAcquire((__int64)&stru_140EF78A8, 0LL);
    v15 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF78A8, 0LL);
    v16 = v14;
    if ( v15 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF78A8, (char *)v14, (__int64)&stru_140EF78A8);
    }
    if ( v16 )
    {
      *((_BYTE *)v16 + 10) = 1;
    }
    v17 = (char **)qword_140EF7AB8;
    if ( *(__int64 **)qword_140EF7AB8 != &qword_140EF7AB0 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)UsageProviderSubscription = &qword_140EF7AB0;
    *((_QWORD *)UsageProviderSubscription + 1) = v17;
    *v17 = UsageProviderSubscription;
    qword_140EF7AB8 = (__int64)UsageProviderSubscription;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF78A8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF78A8);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EF78A8);
    KeLeaveCriticalRegion();
    *a4 = UsageProviderSubscription;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v11;
}
