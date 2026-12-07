/*
 * XREFs of TpAllocTimer
 * Callers:
 *     RtlCreateTimer
 *     RtlpInitializeWnf
 * Callees:
 *     NtSetInformationWorkerFactory
 *     RtlAllocateHeap
 *     TppCleanupGroupAddMember
 *     TppRaiseInvalidParameter
 *     TppWorkInitialize
 */

NTSTATUS TpAllocTimer(
        PTP_TIMER *Timer,
        PTP_TIMER_CALLBACK Callback,
        PVOID Context,
        PTP_CALLBACK_ENVIRON CallbackEnviron)
{
  _TP_TIMER *Heap; // rbx
  unsigned int Flags; // r9d
  NTSTATUS result; // eax
  _TP_POOL *Pool; // rcx
  int v12; // eax
  void *WorkerFactory; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  int WorkerFactoryInformation; // [rsp+50h] [rbp+8h] BYREF

  if ( !Timer
    || !Callback
    || CallbackEnviron && (CallbackEnviron->u.Flags & 0xFFFFFFFC) != 0
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
    return STATUS_INVALID_PARAMETER;
  }
  else
  {
    Heap = (_TP_TIMER *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (TppHeapTag + 0x100000) | 8, 0x168uLL);
    if ( Heap )
    {
      Heap->Work.CleanupGroupMember.AllocCaller.ReturnAddress = retaddr;
      if ( CallbackEnviron )
      {
        Flags = CallbackEnviron->u.Flags;
      }
      else
      {
        Flags = 0;
      }
      result = TppWorkInitialize(
                 (__int64)Heap,
                 (__int64)Context,
                 (__int64)CallbackEnviron,
                 Flags,
                 (__int64)TppTimerpCleanupGroupMemberVFuncs,
                 (__int64)&TppTimerpTaskVFuncs);
      if ( result >= 0 )
      {
        Pool = Heap->Work.CleanupGroupMember.Pool;
        v12 = _InterlockedExchangeAdd(&Pool->BindingCount, 1u);
        if ( v12 <= 0 && v12 + 1 > 0 )
        {
          WorkerFactory = Pool->WorkerFactory;
          WorkerFactoryInformation = 1;
          NtSetInformationWorkerFactory(WorkerFactory, WorkerFactoryBindingCount, &WorkerFactoryInformation, 4u);
        }
        Heap->Lock.Value = 0LL;
        Heap->WaitTimer = 0;
        if ( CallbackEnviron )
        {
          Heap->Work.CleanupGroupMember.FinalizationCallback = CallbackEnviron->FinalizationCallback;
        }
        if ( Heap->Work.CleanupGroupMember.CleanupGroup )
        {
          TppCleanupGroupAddMember((__int64)Heap);
        }
        Heap->Work.CleanupGroupMember.Callback = Callback;
        result = 0;
        *Timer = Heap;
      }
    }
    else
    {
      return STATUS_NO_MEMORY;
    }
  }
  return result;
}
