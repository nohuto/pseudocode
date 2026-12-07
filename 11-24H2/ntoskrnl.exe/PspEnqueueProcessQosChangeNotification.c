/*
 * XREFs of PspEnqueueProcessQosChangeNotification
 * Callers:
 *     NtSetInformationProcess
 *     PspRefreshProcessUserPresencePpmPolicyCallback
 *     PspSetProcessPpmPolicy
 *     PspSetProcessPriorityByClass
 *     PspSetProcessPriorityByClassIgnoreForegroundBoost
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExQueueWorkItem
 *     Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PspProcessQosChangeNotificationInsertList
 */

void __fastcall PspEnqueueProcessQosChangeNotification(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi

  if ( (unsigned int)Feature_ProcessDefaultQosNotifications__private_IsEnabledDeviceUsageNoInline()
    && (*(_DWORD *)(a1 + 500) & 0x40000008) == 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v3 = KeAbPreAcquire((__int64)&qword_140F06968, 0LL, 0LL);
    v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140F06968, 0LL);
    v5 = v3;
    if ( v4 )
    {
      ExfAcquirePushLockExclusiveEx(&qword_140F06968, (char *)v3, (__int64)&qword_140F06968);
    }
    if ( v5 )
    {
      *((_BYTE *)v5 + 10) = 1;
    }
    if ( (PspQosChangeNotifyWorkGlobals & 2) != 0 )
    {
      PspProcessQosChangeNotificationInsertList(a1, &qword_140F06970);
      if ( (PspQosChangeNotifyWorkGlobals & 1) == 0 )
      {
        PspQosChangeNotifyWorkGlobals |= 1uLL;
        ExQueueWorkItem(&stru_140F06978, DelayedWorkQueue);
      }
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140F06968, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&qword_140F06968);
    }
    KeAbPostRelease((ULONG_PTR)&qword_140F06968);
    KeLeaveCriticalRegion();
  }
}
