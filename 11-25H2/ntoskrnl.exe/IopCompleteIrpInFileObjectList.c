/*
 * XREFs of IopCompleteIrpInFileObjectList
 * Callers:
 *     IopfCompleteRequest
 * Callees:
 *     EtwTraceEnqueueWork
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     IoFreeIrp
 *     IoFreeMdl
 *     IopCompleteRequest
 *     IopDoesCompletionNeedsApc
 *     KeAcquireSpinLockRaiseToDpc
 *     KeIsThreadRunning
 *     KeReleaseSpinLock
 *     KeWakeAddressAll
 *     KiAcquireKobjectLockSafe
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KiRemovePrcbWaitEntry
 *     KiWakeOtherQueueWaiters
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObDereferenceObjectExWithTag
 *     ObFastDereferenceObject
 *     ObfDereferenceObjectWithTag
 */

char __fastcall IopCompleteIrpInFileObjectList(PIRP Irp, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // r15
  unsigned __int8 CurrentIrql; // si
  _QWORD *v6; // rdx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *p_ListEntry; // r14
  _QWORD *v8; // r13
  __int64 v9; // rax
  struct _KPRCB *CurrentPrcb; // rsi
  __int64 CurrentThread; // rbx
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  _QWORD *v14; // rax
  char v15; // cl
  int v16; // eax
  __int64 v17; // rdx
  char v18; // al
  __int64 v19; // rcx
  char v20; // r12
  int v21; // edx
  struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 **v22; // rcx
  char v23; // si
  __int64 v24; // rax
  unsigned __int8 v25; // dl
  unsigned int v26; // ebp
  __int64 v27; // rbx
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  ULONG Flags; // eax
  PFILE_OBJECT OriginalFileObject; // rsi
  PMDL MdlAddress; // rcx
  PKEVENT UserEvent; // rcx
  ULONG v34; // eax
  KIRQL v35; // al
  struct _LIST_ENTRY *Flink; // r8
  LIST_ENTRY *p_ThreadListEntry; // rcx
  struct _LIST_ENTRY *Blink; // rdx
  KIRQL v39; // bp
  char IsThreadRunning; // al
  NTSTATUS Status; // ecx
  unsigned __int64 UserApcRoutine; // rax
  unsigned __int64 v44; // r8
  __int64 v45; // r9
  struct _MDL *Next; // rbx
  __int64 v47; // [rsp+30h] [rbp-68h] BYREF
  __int64 v48; // [rsp+38h] [rbp-60h]
  __int64 v49; // [rsp+40h] [rbp-58h] BYREF
  __int128 v50; // [rsp+48h] [rbp-50h] BYREF
  __int64 v51; // [rsp+58h] [rbp-40h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  struct _KPRCB *v53; // [rsp+B8h] [rbp+20h]

  v49 = 0LL;
  v47 = 0LL;
  if ( !Irp->PendingReturned )
  {
    Status = Irp->IoStatus.Status;
    if ( (Status & 0xC0000000) == 0xC0000000 || (*(_DWORD *)(a2 + 80) & 0x2000000) != 0 && Status >= 0 )
    {
      return 0;
    }
  }
  v3 = *(_QWORD *)(a2 + 176);
  if ( v3 )
  {
    v50 = 0LL;
    v51 = 0LL;
    v4 = *(_QWORD *)v3;
    Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = *(struct _LIST_ENTRY **)(v3 + 8);
    Irp->Tail.Overlay.PacketType = 0;
    *(_QWORD *)&v50 = 0LL;
    *((_QWORD *)&v50 + 1) = v4 + 64;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v51) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask) & 0x21) == 0 || PopHibernateInProgress )
    {
      v6 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(v4 + 64), (__int64)&v50);
      if ( v6 )
      {
        KxWaitForLockOwnerShip((__int64)&v50, v6);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v50, (volatile __int64 *)(v4 + 64));
    }
    Irp->Flags |= 0x10000u;
    if ( *(_BYTE *)(v4 + 72) )
    {
      v23 = 1;
    }
    else
    {
      p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
      v8 = (_QWORD *)(v4 + 8);
      v9 = KeGetCurrentIrql();
      v48 = v9;
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v9, 2);
      }
      CurrentPrcb = KeGetCurrentPrcb();
      v53 = CurrentPrcb;
      CurrentThread = (__int64)CurrentPrcb->CurrentThread;
      if ( (DWORD1(PerfGlobalGroupMask) & 0x1000000) != 0 )
      {
        IsThreadRunning = KeIsThreadRunning((__int64)CurrentPrcb->CurrentThread);
        EtwTraceEnqueueWork(CurrentThread, (__int64)&Irp->Tail.Overlay.ListEntry, IsThreadRunning);
      }
      KiAcquireKobjectLockSafe((volatile signed __int32 *)v4);
      if ( (_QWORD *)*v8 != v8
        && *(_DWORD *)(v4 + 40) < *(_DWORD *)(v4 + 44)
        && (*(_QWORD *)(CurrentThread + 232) != v4 || *(_BYTE *)(CurrentThread + 643) != 15) )
      {
        v12 = (_QWORD *)*v8;
        do
        {
          v13 = v12;
          v12 = (_QWORD *)*v12;
          if ( *((_BYTE *)v13 + 16) != 3 )
          {
            break;
          }
          v14 = (_QWORD *)v13[1];
          if ( (_QWORD *)v12[1] != v13 || (_QWORD *)*v14 != v13 )
          {
            goto LABEL_20;
          }
          *v14 = v12;
          v20 = 0;
          v12[1] = v14;
          v26 = 0;
          v27 = v13[3];
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v27 + 64), 0LL) )
          {
            do
            {
              if ( (++v26 & HvlLongSpinCountMask) == 0
                && (HvlEnlightenments & 0x40) != 0
                && KiCheckVpBackingLongSpinWaitHypercall() )
              {
                HvlNotifyLongSpinWait(v26);
              }
              else
              {
                _mm_pause();
              }
            }
            while ( *(_QWORD *)(v27 + 64) );
          }
          if ( *(_BYTE *)(v27 + 388) == 5 )
          {
            v15 = *(_BYTE *)(v27 + 112);
            v16 = v15 & 7;
            if ( v16 == 1 || v16 == 4 )
            {
              v17 = *(_QWORD *)(v27 + 232);
              if ( v17 )
              {
                if ( (*(_BYTE *)v17 & 0x7F) == 0x15 )
                {
                  v28 = (unsigned __int8)*(_DWORD *)(v27 + 540);
                  *(_DWORD *)(v27 + 540) = v28;
                  _InterlockedIncrement((volatile signed __int32 *)(v17 + 4 * v28 + 536));
                }
                else
                {
                  _InterlockedIncrement((volatile signed __int32 *)(v17 + 40));
                }
              }
              KiRemovePrcbWaitEntry((_QWORD *)v27);
              v18 = *(_BYTE *)(v27 + 388);
              if ( v18 == 1 )
              {
                *(_DWORD *)(v27 + 116) |= 2u;
              }
              else if ( v18 == 5 )
              {
                v19 = SharedUserData.TickCount.LowPart - *(_DWORD *)(v27 + 436);
                if ( *(_BYTE *)(v27 + 391) )
                {
                  *(_QWORD *)(v27 + 1000) += v19;
                }
                else
                {
                  *(_QWORD *)(v27 + 992) += v19;
                }
              }
              *(_BYTE *)(v27 + 388) = 7;
              v20 = 1;
              *(_QWORD *)(v27 + 216) = v53->DeferredReadyListHead.Next;
              v53->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v27 + 216);
              *(_QWORD *)(v27 + 200) = &Irp->Tail.Overlay.ListEntry;
              *(_QWORD *)(v27 + 976) = 0LL;
            }
            else if ( (*(_BYTE *)(v27 + 112) & 7) != 0 )
            {
              if ( v16 == 5 )
              {
                *(_BYTE *)(v27 + 112) = v15 & 0xF8 | 6;
              }
              else if ( v16 == 3 )
              {
                *((_BYTE *)v13 + 17) = 2;
              }
            }
            else
            {
              v20 = 1;
              *(_BYTE *)(v27 + 112) = v15 & 0xF8 | 2;
              *(_QWORD *)(v27 + 200) = &Irp->Tail.Overlay.ListEntry;
              *(_QWORD *)(v27 + 976) = 0LL;
              *((_BYTE *)v13 + 17) = 0;
            }
          }
          *(_QWORD *)(v27 + 64) = 0LL;
          ++*((_BYTE *)v13 + 17);
          if ( v20 )
          {
            CurrentPrcb = v53;
            Irp->Tail.Overlay.ListEntry.Flink = 0LL;
            goto LABEL_38;
          }
        }
        while ( v12 != v8 );
        p_ListEntry = (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)&Irp->Tail.Overlay.ListEntry;
        CurrentPrcb = v53;
      }
      v21 = *(_DWORD *)(v4 + 4);
      *(_DWORD *)(v4 + 4) = v21 + 1;
      v22 = *(struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 ***)(v4 + 32);
      if ( *v22 != (struct _IRP::$::$2AD798E65616C4F7304824DBFA27E419::$665C8370128C04AB892B069E6FB086E8 *)(v4 + 24) )
      {
        goto LABEL_20;
      }
      p_ListEntry->ListEntry.Flink = (struct _LIST_ENTRY *)(v4 + 24);
      p_ListEntry->ListEntry.Blink = (struct _LIST_ENTRY *)v22;
      *v22 = p_ListEntry;
      *(_QWORD *)(v4 + 32) = p_ListEntry;
      if ( !v21 && (_QWORD *)*v8 != v8 )
      {
        KiWakeOtherQueueWaiters((__int64)CurrentPrcb, v4);
      }
LABEL_38:
      _InterlockedAnd((volatile signed __int32 *)v4, 0xFFFFFF7F);
      KiExitDispatcher(CurrentPrcb, v48);
      v23 = 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask) & 1) != 0 && !PopHibernateInProgress )
    {
      KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v50, retaddr);
      goto LABEL_61;
    }
    _m_prefetchw(&v50);
    v24 = v50;
    if ( !(_QWORD)v50 )
    {
      if ( (__int128 *)_InterlockedCompareExchange64(*((volatile signed __int64 **)&v50 + 1), 0LL, (signed __int64)&v50) == &v50 )
      {
LABEL_61:
        v29 = (unsigned __int8)v51;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v51);
        }
        __writecr8(v29);
        if ( !v23 )
        {
          return 1;
        }
        Flags = Irp->Flags;
        OriginalFileObject = Irp->Tail.Overlay.OriginalFileObject;
        if ( (Flags & 0x20) != 0 )
        {
          ExFreePoolWithTag(Irp->AssociatedIrp.MasterIrp, 0);
          Flags = Irp->Flags;
        }
        MdlAddress = Irp->MdlAddress;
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
        }
        UserEvent = Irp->UserEvent;
        if ( UserEvent && OriginalFileObject && (Flags & 4) == 0 )
        {
          ObfDereferenceObjectWithTag(UserEvent, 'tlfD');
        }
        v34 = Irp->Flags;
        if ( (v34 & 0x2000) == 0 )
        {
          goto LABEL_72;
        }
        v35 = KeAcquireSpinLockRaiseToDpc(&OriginalFileObject->IrpListLock);
        Flink = Irp->ThreadListEntry.Flink;
        p_ThreadListEntry = &Irp->ThreadListEntry;
        Blink = Irp->ThreadListEntry.Blink;
        v39 = v35;
        if ( Flink->Blink == &Irp->ThreadListEntry && Blink->Flink == p_ThreadListEntry )
        {
          Blink->Flink = Flink;
          Flink->Blink = Blink;
          Irp->ThreadListEntry.Blink = &Irp->ThreadListEntry;
          p_ThreadListEntry->Flink = p_ThreadListEntry;
          ObFastDereferenceObject(
            (signed __int64 *)&KeGetCurrentThread()[1].SchedulerApc.SystemArgument2,
            Irp->Overlay.AllocationSize.QuadPart & 0xFFFFFFFFFFFFFFF9uLL,
            1883467593LL);
          Irp->Flags = Irp->Flags & 0xFFFF5FFF | 0x8000;
          KeReleaseSpinLock(&OriginalFileObject->IrpListLock, v39);
          v34 = Irp->Flags;
LABEL_72:
          if ( OriginalFileObject && (v34 & 0x80u) == 0 )
          {
            ObDereferenceObjectExWithTag((ULONG_PTR)OriginalFileObject, 1);
          }
          if ( (Irp->Flags & 0x8000) == 0 )
          {
            goto LABEL_74;
          }
          UserApcRoutine = (unsigned __int64)Irp->Overlay.AsynchronousParameters.UserApcRoutine;
          do
          {
            v44 = UserApcRoutine;
            v45 = ((UserApcRoutine >> 1) & 3) - 1;
            UserApcRoutine = _InterlockedCompareExchange64(
                               (volatile signed __int64 *)&Irp->Overlay,
                               UserApcRoutine & 0xFFFFFFFFFFFFFFF9uLL | (2 * v45),
                               UserApcRoutine);
          }
          while ( v44 != UserApcRoutine );
          if ( !(_DWORD)v45 )
          {
LABEL_74:
            IoFreeIrp(Irp);
          }
          return 1;
        }
LABEL_20:
        __fastfail(3u);
      }
      v24 = KxWaitForLockChainValid((__int64 *)&v50);
    }
    *(_QWORD *)&v50 = 0LL;
    v25 = BYTE8(v50);
    if ( ((v25 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v24 + 8), *((__int64 *)&v50 + 1))) & 4) != 0 )
    {
      KeWakeAddressAll(v24 + 8);
    }
    goto LABEL_61;
  }
  if ( !IopDoesCompletionNeedsApc((__int64)Irp) )
  {
    IopCompleteRequest(
      (__int64)&Irp->Tail,
      (__int64)&v49,
      &v47,
      (ULONG_PTR *)&Irp->Tail.Overlay.OriginalFileObject,
      &v47);
    return 1;
  }
  return 0;
}
