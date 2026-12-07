/*
 * XREFs of TpAllocWait
 * Callers:
 *     EtwpRegisterTpNotificationOnce
 *     RtlpWnfRegisterTpNotification
 *     RtlRegisterWait
 * Callees:
 *     NtClose
 *     NtCreateWaitCompletionPacket
 *     NtSetInformationWorkerFactory
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap
 *     RtlFreeHeap
 *     RtlReleaseSRWLockExclusive
 *     TppAdjustRunningThreadGoalWithLock
 *     TppCleanupGroupAddMember
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 */

NTSTATUS TpAllocWait(
        PTP_WAIT *WaitReturn,
        PTP_WAIT_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  _TP_WAIT *Heap; // rbx
  NTSTATUS WaitCompletionPacket; // esi
  unsigned int Flags; // r9d
  _TP_POOL *Pool; // rcx
  int v12; // eax
  __int64 v13; // r15
  unsigned __int8 *p_IdealProcessor; // r12
  unsigned __int8 Number; // cl
  int v16; // r13d
  unsigned __int16 Group; // r9
  unsigned int ActiveProcessorCount; // eax
  unsigned int i; // edx
  __int64 v20; // rax
  __int64 v21; // rax
  void *WaitPkt; // rcx
  void *WorkerFactory; // rcx
  unsigned __int16 v25; // [rsp+30h] [rbp-38h]
  void *retaddr; // [rsp+68h] [rbp+0h]
  int WorkerFactoryInformation; // [rsp+70h] [rbp+8h] BYREF

  if ( !WaitReturn
    || !Callback
    || CallbackEnviron && (CallbackEnviron->u.Flags & 0xFFFFFFFC) != 0
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap = (_TP_WAIT *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 1835008) | 8, 0x1D8uLL);
    if ( !Heap )
    {
      return STATUS_NO_MEMORY;
    }
    Heap->Timer.Work.CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
    WaitCompletionPacket = NtCreateWaitCompletionPacket(&Heap->WaitPkt, 1u, 0LL);
    if ( WaitCompletionPacket < 0
      || (!CallbackEnviron ? (Flags = 0) : (Flags = CallbackEnviron->u.Flags),
          WaitCompletionPacket = TppWorkInitialize(
                                   (__int64)Heap,
                                   (__int64)Context,
                                   (__int64)CallbackEnviron,
                                   Flags,
                                   (__int64)&TppWaitpCleanupGroupMemberVFuncs,
                                   (__int64)&TppWaitpTaskVFuncs),
          WaitCompletionPacket < 0) )
    {
      WaitPkt = Heap->WaitPkt;
      if ( WaitPkt )
      {
        NtClose(WaitPkt);
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, TppHeapTag + 1835008, Heap);
    }
    else
    {
      Pool = Heap->Timer.Work.CleanupGroupMember.Pool;
      v12 = _InterlockedExchangeAdd(&Pool->BindingCount, 1u);
      if ( v12 <= 0 && v12 + 1 > 0 )
      {
        WorkerFactory = Pool->WorkerFactory;
        WorkerFactoryInformation = 1;
        NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
      }
      Heap->Timer.Lock.Value = 0LL;
      Heap->Timer.WaitTimer = 1;
      if ( CallbackEnviron )
      {
        Heap->Timer.Work.CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
      }
      if ( Heap->Timer.Work.CleanupGroupMember.CleanupGroup )
      {
        TppCleanupGroupAddMember((__int64)Heap);
      }
      v13 = (__int64)Heap->Timer.Work.CleanupGroupMember.Pool;
      Heap->Direct.Callback = (void (__fastcall *)(_TP_CALLBACK_INSTANCE *, _TP_DIRECT *, void *, _IO_STATUS_BLOCK *))TppWaitCompletion;
      WaitCompletionPacket = 0;
      p_IdealProcessor = &Heap->Direct.IdealProcessor;
      if ( v13 )
      {
        Number = NtCurrentTeb()->CurrentIdealProcessor.Number;
        v16 = TppNumberNodes;
        LOBYTE(WorkerFactoryInformation) = Number;
        Group = NtCurrentTeb()->CurrentIdealProcessor.Group;
        ActiveProcessorCount = *(_DWORD *)(v13 + 440);
        v25 = Group;
        if ( !ActiveProcessorCount )
        {
          ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
        }
        if ( *(_DWORD *)(v13 + 424) != ActiveProcessorCount )
        {
          RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(v13 + 72));
          TppAdjustRunningThreadGoalWithLock(v13);
          RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(v13 + 72));
          Number = WorkerFactoryInformation;
          Group = v25;
        }
        for ( i = 0; i < TppNumberNodes; ++i )
        {
          v20 = *(_QWORD *)(v13 + 48) + 16LL * (TppMaximumGroups * i + Group);
          if ( *(_WORD *)(v20 + 8) == Group )
          {
            v21 = *(_QWORD *)v20;
            if ( _bittest64(&v21, Number) )
            {
              v16 = i;
              break;
            }
          }
        }
        Heap->Direct.NumaNode = v16;
        if ( Heap != (_TP_WAIT *)-460LL )
        {
          *p_IdealProcessor = WorkerFactoryInformation;
        }
      }
      else
      {
        Heap->Direct.NumaNode = 0;
        *p_IdealProcessor = 0;
      }
      Heap->Direct.Lock = 0LL;
      Heap->Direct.IoCompletionInformationList.Blink = &Heap->Direct.IoCompletionInformationList;
      Heap->Direct.IoCompletionInformationList.Flink = &Heap->Direct.IoCompletionInformationList;
      Heap->Direct.Task.Callbacks = (const _TP_TASK_CALLBACKS *)&TppDirectTaskVFuncs;
      Heap->Direct.Task.NumaNode = Heap->Direct.NumaNode;
      Heap->Direct.Task.IdealProcessor = Heap->Direct.IdealProcessor;
      Heap->Timer.Work.CleanupGroupMember.Callback = Callback;
      *WaitReturn = Heap;
    }
    return WaitCompletionPacket;
  }
}
