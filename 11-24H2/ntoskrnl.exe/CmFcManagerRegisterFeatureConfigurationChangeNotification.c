/*
 * XREFs of CmFcManagerRegisterFeatureConfigurationChangeNotification
 * Callers:
 *     CmFcRegisterFeatureConfigurationChangeNotification
 * Callees:
 *     CmFcpManagerAllocateChangeSubscription
 *     CmpWorkItemQueueWork
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PfpPartitionToParent
 */

__int64 __fastcall CmFcManagerRegisterFeatureConfigurationChangeNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char **a5)
{
  unsigned int v6; // esi
  char *v7; // rdi
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v9; // rax
  signed __int8 v10; // cf
  __int64 *v11; // rbp
  char **v12; // rax

  v6 = 0;
  v7 = CmFcpManagerAllocateChangeSubscription(a1, a2, a3);
  if ( v7 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = KeAbPreAcquire((__int64)&stru_140EF7758, 0LL, 0LL);
    v10 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EF7758, 0LL);
    v11 = v9;
    if ( v10 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EF7758, (char *)v9, (__int64)&stru_140EF7758);
    }
    if ( v11 )
    {
      *((_BYTE *)v11 + 10) = 1;
    }
    v12 = (char **)qword_140EF7768;
    if ( *(__int64 **)qword_140EF7768 != &qword_140EF7760 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v7 = &qword_140EF7760;
    *((_QWORD *)v7 + 1) = v12;
    *v12 = v7;
    qword_140EF7768 = (__int64)v7;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EF7758, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EF7758);
    }
    KeAbPostRelease((ULONG_PTR)&stru_140EF7758);
    KeLeaveCriticalRegion();
    if ( a4 && PfpPartitionToParent((__int64)&qword_140EF74F8) != *a4 )
    {
      CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(v7 + 16));
    }
    *a5 = v7;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
