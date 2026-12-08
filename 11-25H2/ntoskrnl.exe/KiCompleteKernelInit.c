/*
 * XREFs of KiCompleteKernelInit
 * Callers:
 *     KiInitializeKernel
 * Callees:
 *     __security_check_cookie
 *     Feature_Servicing_WatchdogMinidumpDiagnosability__private_IsEnabledDeviceUsageNoInline
 *     KeAttachProcess
 *     KeInitializeDpc
 *     KeInitializeTimer2
 *     KeQueryPerformanceCounter
 *     KeRegisterBugCheckReasonCallback
 *     KiAcquirePrcbLocksForGroupAffinity
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAddCpuToSystemCpuPartition
 *     KiBuildShareCountListForSubNodeByAffinity
 *     KiCreateCpuSetForProcessor
 *     KiInitializeProcessorXSaveStructures
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleasePrcbLocksForGroupAffinity
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSetProcessorIdle
 *     KiUpdateThreadPriority
 *     KiUpdateThreadQosGroupingSummaries
 *     KiWriteRankListMembersUnderLock
 *     memset_0
 */

__int64 __fastcall KiCompleteKernelInit(struct _KPRCB *a1, __int64 a2, int a3)
{
  char v3; // si
  struct _KTHREAD *v5; // r15
  unsigned __int8 CurrentIrql; // cl
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rdi
  __int16 Group; // ax
  unsigned __int64 v10; // rax
  unsigned __int64 Mask; // rax
  unsigned __int64 GroupSetMember; // r8
  __int64 v13; // rbx
  __int64 v14; // rdx
  LARGE_INTEGER PerformanceFrequency[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v18[64]; // [rsp+50h] [rbp-19h] BYREF

  v3 = 0;
  PerformanceFrequency[0].QuadPart = 0LL;
  v5 = (struct _KTHREAD *)a2;
  v17[0] = 0LL;
  if ( !a3 )
  {
    a1->MaximumDpcQueueDepth = KiMaximumDpcQueueDepth;
    a1->MinimumDpcRate = KiMinimumDpcRate;
    a1->AdjustDpcThreshold = KiAdjustDpcThreshold;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  _enable();
  KeAttachProcess(PsInitialSystemProcess);
  if ( !a3 )
  {
    qword_140F23118 = 0LL;
    qword_140F23110 = (__int64)&qword_140F23108;
    qword_140F23108 = (__int64)&qword_140F23108;
    KeInitializeTimer2((unsigned __int64)&KiForegroundState, (__int64)KiForegroundTimerCallback, 0LL, 8);
    KeInitializeDpc(&stru_140F23088, (PKDEFERRED_ROUTINE)KiProcessPendingForegroundBoosts, 0LL);
    KeInitializeDpc(&stru_140F230C8, (PKDEFERRED_ROUTINE)KiTriggerForegroundBoostDpc, 0LL);
    KeInitializeDpc(&KiUpdateVpThreadPriorityDpc, (PKDEFERRED_ROUTINE)KiUpdateVpBackingThreadPriorityDpcRoutine, 0LL);
    KiUpdateVpThreadPriorityDpc.Importance = 2;
    qword_140F231C8 = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityListHead = (__int64)&KiUpdateVpThreadPriorityListHead;
    KiUpdateVpThreadPriorityLock = 0LL;
    KeQueryPerformanceCounter(PerformanceFrequency);
    KiSchedulerAssistYieldCounterThreshold = 100;
    KiSchedulerAssistCallbackRecord.State = 0;
    KiSchedulerAssistYieldBoostPeriod = 50 * PerformanceFrequency[0].QuadPart / 1000;
    KeRegisterBugCheckReasonCallback(
      &KiSchedulerAssistCallbackRecord,
      (PKBUGCHECK_REASON_CALLBACK_ROUTINE)KiSchedulerAssistBugCheckAddPagesCallback,
      KbCallbackAddPages,
      (PUCHAR)"KeSchedulerAssist");
    if ( (unsigned int)Feature_Servicing_WatchdogMinidumpDiagnosability__private_IsEnabledDeviceUsageNoInline() )
    {
      KiIntSteerTriageCallbackRecord.State = 0;
      KeRegisterBugCheckReasonCallback(
        &KiIntSteerTriageCallbackRecord,
        (PKBUGCHECK_REASON_CALLBACK_ROUTINE)KiIntSteerCallbackRecordTriageCallback,
        KbCallbackTriageDumpData,
        (PUCHAR)"KeIntSteer");
    }
  }
  KiInitializeProcessorXSaveStructures((__int64)a1);
  SchedulerSubNode = a1->SchedulerSubNode;
  _interlockedbittestandset64((volatile signed __int32 *)&SchedulerSubNode->NonParkedSet, a1->GroupIndex);
  _interlockedbittestandset64((volatile signed __int32 *)&SchedulerSubNode->NonIsrTargetedSet, a1->GroupIndex);
  memset_0(v18, 0, sizeof(v18));
  Group = a1->Group;
  *(_OWORD *)&PerformanceFrequency[0].LowPart = 0LL;
  LOWORD(PerformanceFrequency[1].LowPart) = Group;
  PerformanceFrequency[0] = (LARGE_INTEGER)a1->GroupModuleProcessorSet;
  KiAcquirePrcbLocksForGroupAffinity((__int128 *)PerformanceFrequency);
  v10 = ~a1->CoreProcessorSet;
  a1->IdleState = 1;
  _InterlockedAnd64((volatile signed __int64 *)&SchedulerSubNode->IdleSmtSet, v10);
  Mask = SchedulerSubNode->Affinity.Mask;
  GroupSetMember = a1->GroupSetMember;
  v13 = GroupSetMember | Mask & ~SchedulerSubNode->IdleCpuSet;
  KiBuildShareCountListForSubNodeByAffinity(v18, SchedulerSubNode->Affinity.Group, Mask | GroupSetMember, v13, 1);
  KiWriteRankListMembersUnderLock(SchedulerSubNode->CoreShareCounts.Ranks, (__int64)v18, a1->CoreProcessorSet);
  KiBuildShareCountListForSubNodeByAffinity(
    v18,
    SchedulerSubNode->Affinity.Group,
    a1->GroupSetMember | SchedulerSubNode->Affinity.Mask,
    v13,
    2);
  KiWriteRankListMembersUnderLock(SchedulerSubNode->ModuleShareCounts.Ranks, (__int64)v18, a1->GroupModuleProcessorSet);
  KiReleasePrcbLocksForGroupAffinity((__int64)PerformanceFrequency);
  KiAcquirePrcbLocksForIsolationUnit(a1, 0, (unsigned __int64 *)v17);
  if ( !a1->NextThread )
  {
    v3 = 1;
    KiSetProcessorIdle(a1, 1, 1);
    KiUpdateThreadQosGroupingSummaries(a1);
  }
  KiUpdateThreadPriority(a1, v14, v5, 0, v3);
  KiReleasePrcbLocksForIsolationUnit(v17);
  KiAddCpuToSystemCpuPartition((__int64)a1);
  return KiCreateCpuSetForProcessor((__int64)a1);
}
