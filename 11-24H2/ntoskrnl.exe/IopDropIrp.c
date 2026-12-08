/*
 * XREFs of IopDropIrp
 * Callers:
 *     IopCopyCompleteReadIrp
 *     IopCopyCompleteReadRequest
 *     IopfCompleteRequest
 *     IopFreeCompletionListPackets
 *     IopIoRingCompleteIrp
 *     IoRemoveIoCompletion
 * Callees:
 *     ExFreePoolWithTag
 *     IoFreeIrp
 *     IoFreeMdl
 *     KeAcquireSpinLockRaiseToDpc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     ObDereferenceObjectExWithTag
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 */

void __fastcall IopDropIrp(PIRP Irp, ULONG_PTR a2)
{
  ULONG Flags; // eax
  PMDL MdlAddress; // rcx
  ULONG *p_Flags; // rdi
  PKEVENT UserEvent; // rcx
  ULONG v8; // eax
  KIRQL v9; // al
  struct _LIST_ENTRY *Flink; // rdx
  unsigned __int64 v11; // rsi
  LIST_ENTRY *p_ThreadListEntry; // rax
  struct _LIST_ENTRY *Blink; // rcx
  struct _KTHREAD *CurrentThread; // rdx
  unsigned __int64 v15; // r8
  signed __int64 SystemArgument2; // rax
  signed __int64 v17; // rtt
  unsigned __int64 UserApcRoutine; // rax
  unsigned __int64 v19; // r8
  __int64 v20; // r9
  struct _MDL *Next; // rdi
  __int64 retaddr; // [rsp+28h] [rbp+0h]

  Flags = Irp->Flags;
  if ( (Flags & 0x20) != 0 )
  {
    ExFreePoolWithTag(Irp->AssociatedIrp.MasterIrp, 0);
    Flags = Irp->Flags;
  }
  MdlAddress = Irp->MdlAddress;
  p_Flags = &Irp->Flags;
  if ( MdlAddress )
  {
    do
    {
      Next = MdlAddress->Next;
      IoFreeMdl(MdlAddress);
      MdlAddress = Next;
    }
    while ( Next );
    Flags = Irp->Flags;
    p_Flags = &Irp->Flags;
  }
  UserEvent = Irp->UserEvent;
  if ( UserEvent && a2 && (Flags & 4) == 0 )
  {
    ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
  }
  v8 = Irp->Flags;
  if ( (v8 & 0x2000) != 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 184));
    Flink = Irp->ThreadListEntry.Flink;
    v11 = v9;
    p_ThreadListEntry = &Irp->ThreadListEntry;
    if ( Flink->Blink != &Irp->ThreadListEntry
      || (Blink = Irp->ThreadListEntry.Blink, Blink->Flink != p_ThreadListEntry) )
    {
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    Irp->ThreadListEntry.Blink = &Irp->ThreadListEntry;
    p_ThreadListEntry->Flink = p_ThreadListEntry;
    CurrentThread = KeGetCurrentThread();
    v15 = Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL;
    _m_prefetchw(&CurrentThread[1].SchedulerApcFill5[72]);
    SystemArgument2 = (signed __int64)CurrentThread[1].SchedulerApc.SystemArgument2;
    do
    {
      if ( (v15 ^ SystemArgument2) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)v15, 'pCoI');
        goto LABEL_14;
      }
      v17 = SystemArgument2;
      SystemArgument2 = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)&CurrentThread[1].SchedulerApc.SystemArgument2,
                          SystemArgument2 + 1,
                          SystemArgument2);
    }
    while ( v17 != SystemArgument2 );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo((LIST_ENTRY *)(v15 - 48), 0, 1u, 0x70436F49u);
    }
LABEL_14:
    Irp->Flags = Irp->Flags & 0xFFFF5FFF | 0x8000;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 184), 0LL);
    }
    else
    {
      KiReleaseSpinLockInstrumented((volatile signed __int64 *)(a2 + 184), retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v11);
    }
    __writecr8(v11);
    v8 = Irp->Flags;
    p_Flags = &Irp->Flags;
  }
  if ( a2 && (v8 & 0x80u) == 0 )
  {
    ObDereferenceObjectExWithTag(a2, 1);
  }
  if ( (*p_Flags & 0x8000) == 0 )
  {
    goto LABEL_21;
  }
  UserApcRoutine = (unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcRoutine;
  do
  {
    v19 = UserApcRoutine;
    v20 = ((UserApcRoutine >> 1) & 3) - 1;
    UserApcRoutine = _InterlockedCompareExchange64(
                       (volatile signed __int64 *)&Irp->Overlay,
                       UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v20),
                       UserApcRoutine);
  }
  while ( v19 != UserApcRoutine );
  if ( !(_DWORD)v20 )
  {
LABEL_21:
    IoFreeIrp(Irp);
  }
}
