/*
 * XREFs of PspProcessDelete
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwExitProcess
 *     ExDestroyHandle
 *     ExFreePoolWithTag
 *     ExMapHandleToPointer
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteScopeById
 *     ExSaFree
 *     IoSetDiskIoAttributionOnProcess
 *     KeBugCheck
 *     KeBugCheckEx
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KeLeaveCriticalRegion
 *     KeUnsecureProcess
 *     KiCheckForKernelApcDelivery
 *     KiRemoveAndFreeCpuPartitionAssignmentProcess
 *     KiRundownAvailableCpusWorkItem
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     LpcExitProcess
 *     MmDeleteProcessAddressSpace
 *     ObClearProcessDeviceMap
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObfDereferenceObject
 *     PoEnergyContextCleanup
 *     PsDereferencePartition
 *     PsGetProcessId
 *     PspDereferenceQuota
 *     PspDetachProcessFromSyscallProvider
 *     PspLockProcessListExclusive
 *     PspReleaseReferenceToSession
 *     PspRemoveProcessFromJobChain
 *     PspUnlockProcessListExclusive
 *     PsReturnProcessNonPagedPoolQuota
 *     SeDeassignPrimaryToken
 *     SmCompressionProcessHoldsPartitionReference
 *     SmProcessDeleteNotification
 *     sub_140914848
 *     VmpProcessContextCleanup
 *     ZwDeleteWnfStateName
 */

void __fastcall PspProcessDelete(PEPROCESS Process)
{
  int v1; // eax
  struct _LIST_ENTRY **p_Blink; // rdi
  struct _KTHREAD *CurrentThread; // rsi
  struct _LIST_ENTRY *v5; // rcx
  struct _LIST_ENTRY *v6; // rax
  void *LastRebalanceQpc; // rcx
  void *UserTime; // rcx
  struct _SINGLE_LIST_ENTRY *Next; // rcx
  HANDLE ProcessId; // rax
  __int64 v11; // r14
  void *UserWaitTime; // rcx
  unsigned __int64 CycleTime; // rcx
  __int64 *v14; // rax
  bool v15; // zf
  void *SchedulerAssistYieldBoostAllowedTime; // rcx
  int v17; // edi
  struct _KTHREAD *v18; // rax
  char *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  struct _LIST_ENTRY *Blink; // rcx
  __int128 *v24; // r9
  __int64 v25; // r8
  int v26; // r10d
  char v27; // di
  __int64 v28; // rdx
  __int64 v29; // rax
  _KSCHEDULING_GROUP *SchedulingGroup; // rcx
  void *PerProcessorCycleTimes; // rcx
  _KPROCESS_AVAILABLE_CPU_STATE *AvailableCpuState; // rcx
  void *ReadyTime; // rcx
  __int64 v34; // rax
  __int64 v35; // rdx
  _QWORD *v36; // r11
  const char *v37; // rax
  unsigned int v38; // r10d
  unsigned __int64 v39; // rcx
  __int64 v40; // r9
  unsigned __int64 v41; // rax
  __int64 v42; // rax
  __int128 *v43; // r10
  int v44; // r9d
  __int64 v45; // rax
  PEPROCESS v46; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v47[3]; // [rsp+48h] [rbp-60h] BYREF

  v1 = HIDWORD(Process[3].ActiveGroupsMask.Masks[1]);
  memset(v47, 0, sizeof(v47));
  if ( (v1 & 1) != 0
    && !Process[3].Padding[5]
    && (Process[1].DirectoryTableBase & 0x400000000000000LL) != 0
    && (HIDWORD(Process[4].IdealProcessorAssignmentBlock) & 2) == 0 )
  {
    KeBugCheckEx(0x1F8u, 0LL, (ULONG_PTR)Process, 0LL, 0LL);
  }
  HIDWORD(Process[1].DirectoryTableBase) &= ~0x4000000u;
  p_Blink = &Process[1].Header.WaitListHead.Blink;
  CurrentThread = KeGetCurrentThread();
  if ( Process[1].Header.WaitListHead.Blink )
  {
    PspLockProcessListExclusive((__int64)CurrentThread);
    v5 = *p_Blink;
    if ( (struct _LIST_ENTRY **)(*p_Blink)->Blink != p_Blink
      || (v6 = p_Blink[1], (struct _LIST_ENTRY **)v6->Flink != p_Blink) )
    {
      __fastfail(3u);
    }
    v6->Flink = v5;
    v5->Blink = v6;
    PspUnlockProcessListExclusive((__int64)CurrentThread);
  }
  LastRebalanceQpc = (void *)Process[1].LastRebalanceQpc;
  if ( LastRebalanceQpc )
  {
    ExFreePoolWithTag(LastRebalanceQpc, 0);
    Process[1].LastRebalanceQpc = 0LL;
  }
  ObClearProcessDeviceMap((__int64)Process);
  if ( *(_QWORD *)&Process[4].Header.Lock )
  {
    ZwDeleteWnfStateName((PCWNF_STATE_NAME)&Process[4]);
  }
  UserTime = (void *)Process[1].UserTime;
  if ( UserTime )
  {
    ObfDereferenceObject(UserTime);
    Process[1].UserTime = 0LL;
  }
  Next = Process[1].SwapListEntry.Next;
  if ( Next )
  {
    ObfDereferenceObject((PVOID)((unsigned __int64)Next & 0xFFFFFFFFFFFFFFF8uLL));
    Process[1].SwapListEntry.Next = 0LL;
  }
  if ( Process[4].ActiveGroupsMask.Masks[0] )
  {
    PspDetachProcessFromSyscallProvider((__int64 *)&Process->Header.Lock);
  }
  ProcessId = PsGetProcessId(Process);
  sub_140914848((__int64)ProcessId);
  v11 = 4LL;
  if ( _bittest((const signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x12u) )
  {
    KiStackAttachProcess(Process, 0, (__int64)v47);
    if ( (Process[1].DirectoryTableBase & 0x400) != 0 )
    {
      guard_dispatch_icall_no_overrides((__int64)Process);
    }
    _InterlockedOr((volatile signed __int32 *)&Process[1].DirectoryTableBase + 1, 4u);
    UserWaitTime = (void *)Process[1].UserWaitTime;
    if ( UserWaitTime )
    {
      if ( UserWaitTime == (void *)1 )
      {
LABEL_22:
        KiUnstackDetachProcess((__int64)v47, 0);
        MmDeleteProcessAddressSpace((ULONG_PTR)Process);
        CycleTime = Process[1].CycleTime;
        if ( CycleTime )
        {
          PspReleaseReferenceToSession(CycleTime);
        }
        goto LABEL_24;
      }
      ObfDereferenceObject(UserWaitTime);
    }
    Process[1].UserWaitTime = 1LL;
    goto LABEL_22;
  }
LABEL_24:
  if ( Process[1].Padding[3] )
  {
    PspRemoveProcessFromJobChain(Process, 0LL, 1, 0);
    ObDereferenceObjectDeferDeleteWithTag((PVOID)Process[1].Padding[3], 'sPsP');
    Process[1].Padding[3] = 0LL;
    Process[1].ActiveGroupPadding[1] = 0LL;
    Process[3].ActiveGroupsMask.Masks[0] = (unsigned __int64)MmBadPointer;
  }
  if ( Process->SecureState.SecureHandle )
  {
    KeUnsecureProcess((__int64)Process);
  }
  if ( Process[1].Header.WaitListHead.Flink )
  {
    --CurrentThread->SpecialApcDisable;
    v14 = ExMapHandleToPointer((unsigned int *)PspCidTable, (__int64)Process[1].Header.WaitListHead.Flink);
    if ( !v14 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, (__int64)Process[1].Header.WaitListHead.Flink, v14);
    v15 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( Process[1].ActiveProcessors )
  {
    SeDeassignPrimaryToken((__int64)Process);
  }
  SchedulerAssistYieldBoostAllowedTime = (void *)Process[1].SchedulerAssistYieldBoostAllowedTime;
  if ( SchedulerAssistYieldBoostAllowedTime )
  {
    ExFreePoolWithTag(SchedulerAssistYieldBoostAllowedTime, 0);
    PsReturnProcessNonPagedPoolQuota((ULONG_PTR)Process, 0x6028uLL);
  }
  if ( Process[4].ThreadListHead.Blink )
  {
    v17 = 0;
    if ( (Process[3].ActiveGroupsMask.Masks[1] & 0x4000000000000000LL) == 0
      || SmCompressionProcessHoldsPartitionReference((__int64)Process) )
    {
      v17 = 1;
    }
    if ( _bittest((const signed __int32 *)&Process[1].DirectoryTableBase + 1, 0x12u) )
    {
      SmProcessDeleteNotification((__int64)Process);
    }
    if ( v17 )
    {
      PsDereferencePartition((__int64)Process[4].ThreadListHead.Blink);
    }
  }
  EtwExitProcess((__int64)Process);
  LpcExitProcess((ULONG_PTR)Process);
  v18 = KeGetCurrentThread();
  v46 = Process;
  --v18->KernelApcDisable;
  v19 = *(char **)&Process[3].BasePriority;
  if ( v19 )
  {
    ExpWnfDeleteProcessContext(v19, 1);
  }
  ExpWnfDeleteScopeById(3LL, &v46, 8u);
  KeLeaveCriticalRegion();
  IoSetDiskIoAttributionOnProcess(0LL, (__int64)Process);
  PoEnergyContextCleanup((__int64)Process, v20, v21, v22);
  Blink = Process[3].ProcessListEntry.Blink;
  if ( Blink )
  {
    VmpProcessContextCleanup((__int64)Blink);
    ExFreePoolWithTag(Process[3].ProcessListEntry.Blink, 0);
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E627F0 )
  {
    v24 = &KeServiceDescriptorTable;
    _mm_prefetch((const char *)&KeServiceDescriptorTable, 0);
    v25 = qword_140E627E0;
    v26 = 64;
    v27 = qword_140E627E8;
    v28 = qword_140E627E0;
    v29 = 8LL;
    do
    {
      v28 = __ROR8__(v28 - *(_QWORD *)v24, qword_140E627E8);
      v24 = (__int128 *)((char *)v24 + 8);
      v26 -= 8;
      --v29;
    }
    while ( v29 );
    for ( ; v26; --v26 )
    {
      v34 = *(unsigned __int8 *)v24;
      v24 = (__int128 *)((char *)v24 + 1);
      v28 = __ROR8__(v28 - v34, qword_140E627E8);
    }
    v15 = qword_140E627F8 == v28;
    v35 = qword_140E627B0;
    if ( !v15 && !qword_140E627B0 )
    {
      v27 = qword_140E627E8;
      v25 = qword_140E627E0;
      v35 = (unsigned int)__ROR4__(8683520, 15);
      qword_140E627B0 = (unsigned int)v35;
      xmmword_140E627B8 = 0LL;
      qword_140E627C8 = 267LL;
      qword_140E627D0 = (__int64)&KeServiceDescriptorTable;
    }
    v36 = (_QWORD *)KeServiceDescriptorTable;
    v37 = (const char *)KeServiceDescriptorTable;
    v38 = 4 * xmmword_1412018D0;
    v39 = KeServiceDescriptorTable + (unsigned int)(4 * xmmword_1412018D0);
    if ( (unsigned __int64)KeServiceDescriptorTable < v39 )
    {
      do
      {
        _mm_prefetch(v37, 0);
        v37 += 64;
      }
      while ( (unsigned __int64)v37 < v39 );
    }
    v40 = v25;
    if ( v38 >= 8 )
    {
      v41 = (unsigned __int64)v38 >> 3;
      do
      {
        v40 = __ROR8__(v40 - *v36++, v27);
        v38 -= 8;
        --v41;
      }
      while ( v41 );
    }
    for ( ; v38; --v38 )
    {
      v42 = *(unsigned __int8 *)v36;
      v36 = (_QWORD *)((char *)v36 + 1);
      v40 = __ROR8__(v40 - v42, v27);
    }
    if ( qword_140E62800 != v40 && !v35 )
    {
      v27 = qword_140E627E8;
      v25 = qword_140E627E0;
      v35 = (unsigned int)__ROL4__(17367040, 16);
      qword_140E627B0 = (unsigned int)v35;
      xmmword_140E627B8 = 0LL;
      qword_140E627C8 = 267LL;
      qword_140E627D0 = KeServiceDescriptorTable;
    }
    v43 = KeServiceDescriptorTableShadow;
    _mm_prefetch((const char *)KeServiceDescriptorTableShadow, 0);
    v44 = 32;
    do
    {
      v25 = __ROR8__(v25 - *(_QWORD *)v43, v27);
      v43 = (__int128 *)((char *)v43 + 8);
      v44 -= 8;
      --v11;
    }
    while ( v11 );
    for ( ; v44; --v44 )
    {
      v45 = *(unsigned __int8 *)v43;
      v43 = (__int128 *)((char *)v43 + 1);
      v25 = __ROR8__(v25 - v45, v27);
    }
    if ( qword_140E62808 != v25 && !v35 )
    {
      v35 = (unsigned int)__ROL4__(4240, 28);
      qword_140E627B0 = (unsigned int)v35;
      xmmword_140E627B8 = 0LL;
      qword_140E627C8 = 267LL;
      qword_140E627D0 = (__int64)KeServiceDescriptorTableShadow;
    }
    if ( *(_QWORD *)&KeServiceDescriptorTableShadow[0] != (_QWORD)KeServiceDescriptorTable
      || (_DWORD)xmmword_140FC82D0 != (_DWORD)xmmword_1412018D0 )
    {
      if ( v35 )
      {
        goto LABEL_68;
      }
      v35 = (unsigned int)__ROR4__(69468160, 114);
      qword_140E627B0 = (unsigned int)v35;
      xmmword_140E627B8 = 0LL;
      qword_140E627C8 = 267LL;
      qword_140E627D0 = *(_QWORD *)&KeServiceDescriptorTableShadow[0];
    }
    if ( !v35 )
    {
LABEL_71:
      qword_140E627F0 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      goto LABEL_58;
    }
LABEL_68:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, _QWORD *, PVOID, PVOID))DeferredContext.DeferredRoutine != KiSchedulerDpc )
    {
      KeInitializeDpc(&DeferredContext, (PKDEFERRED_ROUTINE)KiSchedulerDpc, &DeferredContext);
    }
    qword_140E627D8 = 1759552LL;
    KeInsertQueueDpc(&DeferredContext, 0LL, 0LL);
    goto LABEL_71;
  }
LABEL_58:
  SchedulingGroup = Process[1].SchedulingGroup;
  if ( SchedulingGroup )
  {
    PspDereferenceQuota((__int64)SchedulingGroup);
  }
  PerProcessorCycleTimes = Process->PerProcessorCycleTimes;
  if ( PerProcessorCycleTimes )
  {
    ExSaFree((unsigned __int64)PerProcessorCycleTimes, 0x10u);
  }
  KiRemoveAndFreeCpuPartitionAssignmentProcess((__int64)Process);
  AvailableCpuState = Process->AvailableCpuState;
  if ( AvailableCpuState )
  {
    KiRundownAvailableCpusWorkItem((_EX_RUNDOWN_REF *)&AvailableCpuState->WorkItem);
  }
  ReadyTime = (void *)Process[1].ReadyTime;
  if ( ReadyTime )
  {
    ExFreePoolWithTag(ReadyTime, 0);
    Process[1].ReadyTime = 0LL;
  }
}
