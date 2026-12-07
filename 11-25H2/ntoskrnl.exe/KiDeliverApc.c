/*
 * XREFs of KiDeliverApc
 * Callers:
 *     KeDelayExecutionThread
 *     KeRemoveQueueEx
 *     KeWaitForAlertByThreadId
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiApcInterrupt
 *     KiBeginThreadWait
 *     KiCheckForKernelApcDelivery
 *     KiCheckForThreadDispatch
 *     KiContinueEx
 *     KiExitDispatcher
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiHandleDeferredPreemption
 *     KiInitiateUserApc
 *     KiSatisfyThreadWait
 *     KiSwapThread
 *     KiWaitForAllObjects
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     EtwpApcPoolThunk
 *     EtwpCovSampCaptureApc
 *     EtwpTraceImageUnloadApc
 *     HvlNotifyLongSpinWait
 *     IopCompletePageWrite
 *     IopCompleteRequest
 *     KeBugCheckEx
 *     KeTestAlertThread
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiInitializeUserApc
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSchedulerApc
 *     KiSchedulerApcTerminate
 *     KiUpdateTebApc
 *     MiStoreWriteModifiedCompleteApc
 *     PspUserApcReserveKernelRoutine
 */

void __fastcall KiDeliverApc(char a1, struct _LIST_ENTRY *Flink, __int64 a3)
{
  __int64 v3; // r12
  __int16 v6; // ax
  unsigned __int64 v7; // r8
  struct _KTHREAD *CurrentThread; // rbx
  _KTRAP_FRAME *TrapFrame; // r10
  ULONG_PTR Process; // r15
  $782CF2A81CAEA01CE164638178FA3227 *v11; // r14
  unsigned __int8 CurrentIrql; // cl
  unsigned int v13; // esi
  __int64 v14; // rsi
  struct _LIST_ENTRY *v15; // r12
  struct _LIST_ENTRY *v16; // rcx
  struct _LIST_ENTRY *v17; // rax
  unsigned __int8 v18; // cl
  ULONG_PTR v19; // r8
  struct _LIST_ENTRY *v20; // rcx
  struct _LIST_ENTRY *v21; // rax
  _LIST_ENTRY *v22; // r14
  void (__noreturn *v23)(__int64, __int64, __int64, __int64, __int64); // r13
  unsigned __int8 v24; // cl
  unsigned int v25; // esi
  unsigned __int8 UserApcPendingAll; // si
  _LIST_ENTRY *v27; // rcx
  _LIST_ENTRY *v28; // rdx
  __int64 (__fastcall *v29)(int, int, int, int, __int64); // r8
  bool v30; // zf
  int v31; // r10d
  int v32; // r9d
  _LIST_ENTRY *v33; // r10
  struct _LIST_ENTRY *v34; // rax
  unsigned int v35; // eax
  unsigned __int8 v36; // al
  unsigned __int8 v37; // al
  _LIST_ENTRY *i; // rcx
  __int64 v39; // rdx
  signed __int32 v40[8]; // [rsp+0h] [rbp-68h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-48h]
  struct _LIST_ENTRY *v42; // [rsp+40h] [rbp-28h] BYREF
  PVOID P; // [rsp+48h] [rbp-20h] BYREF
  unsigned __int64 (__fastcall *v44)(__int64); // [rsp+50h] [rbp-18h] BYREF
  _KTRAP_FRAME *v45; // [rsp+58h] [rbp-10h]
  __int64 v46; // [rsp+A8h] [rbp+40h]
  unsigned int v47; // [rsp+B0h] [rbp+48h]
  struct _LIST_ENTRY *Blink; // [rsp+B8h] [rbp+50h] BYREF

  v46 = (__int64)Flink;
  v3 = 0LL;
  P = 0LL;
  v44 = 0LL;
  v42 = 0LL;
  Blink = 0LL;
  if ( a3 )
  {
    v6 = *(_WORD *)(a3 + 368);
    v7 = *(_QWORD *)(a3 + 360);
    if ( v6 == 51 )
    {
      if ( v7 > qword_140FC84C8 && v7 <= qword_140FC84B8 )
      {
        *(_QWORD *)(a3 + 360) = qword_140FC84C8;
      }
    }
    else if ( v6 == 16
           && v7 > (unsigned __int64)&ExpInterlockedPopEntrySListResume
           && v7 <= (unsigned __int64)&ExpInterlockedPopEntrySListEnd )
    {
      *(_QWORD *)(a3 + 48) |= 0x10000uLL;
    }
  }
  CurrentThread = KeGetCurrentThread();
  TrapFrame = CurrentThread->TrapFrame;
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  v45 = TrapFrame;
  CurrentThread->TrapFrame = (_KTRAP_FRAME *)a3;
  CurrentThread->ApcState.KernelApcPending = 0;
  if ( CurrentThread->SpecialApcDisable )
  {
    goto LABEL_37;
  }
  _InterlockedOr(v40, 0);
  v11 = &CurrentThread->152;
  while ( ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink != v11 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(Flink) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)Flink);
    }
    v13 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
    {
      do
      {
        if ( (++v13 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v13);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( CurrentThread->ThreadLock );
    }
    Flink = v11->ApcState.ApcListHead[0].Flink;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)v11->ApcState.ApcListHead[0].Flink == v11 )
    {
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      break;
    }
    CurrentThread->ApcState.KernelApcPending = 0;
    v14 = (__int64)&Flink[-1];
    _m_prefetchw(&Flink[-1]);
    v15 = Flink[1].Flink;
    v44 = (unsigned __int64 (__fastcall *)(__int64))Flink[2].Flink;
    P = Flink[2].Blink;
    v42 = Flink[3].Flink;
    Blink = Flink[3].Blink;
    if ( v44 )
    {
      if ( CurrentThread->ApcState.InProgressFlags || CurrentThread->KernelApcDisable )
      {
        CurrentThread->ThreadLock = 0LL;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
        }
        __writecr8(1uLL);
        goto LABEL_36;
      }
      v16 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink )
      {
        goto LABEL_41;
      }
      v17 = Flink->Blink;
      if ( v17->Flink != Flink )
      {
        goto LABEL_41;
      }
      v17->Flink = v16;
      v16->Blink = v17;
      *(_BYTE *)(v14 + 82) = 0;
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      CurrentThread->ApcState.InProgressFlags = 1;
      if ( v15 == (struct _LIST_ENTRY *)EtwpApcPoolThunk )
      {
        EtwpApcPoolThunk(v14, &v44, (char *)&P, &v42, &Blink);
      }
      else
      {
        BugCheckParameter4 = (ULONG_PTR)&Blink;
        if ( v15 == (struct _LIST_ENTRY *)EtwpCovSampCaptureApc )
        {
          EtwpCovSampCaptureApc(v14, &v44, (__int64 *)&P, (unsigned __int64 *)&v42);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v14, &v44, &P, &v42, BugCheckParameter4);
        }
      }
      if ( !v44 )
      {
        v3 = 0LL;
        goto LABEL_31;
      }
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 0);
      }
      v3 = 0LL;
      __writecr8(0LL);
      if ( (char *)v44 == (char *)KiSchedulerApc )
      {
        KiSchedulerApc((__int64)P, (__int64)v42, (__int64)Blink);
      }
      else if ( (char *)v44 == (char *)EtwpTraceImageUnloadApc )
      {
        EtwpTraceImageUnloadApc(P);
      }
      else if ( v44 == KiUpdateTebApc )
      {
        KiUpdateTebApc((__int64)P);
      }
      else
      {
        guard_dispatch_icall_no_overrides((__int64)P, v42, Blink);
      }
      v18 = KeGetCurrentIrql();
      __writecr8(1uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(v18, 1);
        CurrentThread->ApcState.InProgressFlags = 0;
      }
      else
      {
LABEL_31:
        CurrentThread->ApcState.InProgressFlags = 0;
      }
    }
    else
    {
      v20 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink )
      {
        goto LABEL_41;
      }
      v21 = Flink->Blink;
      if ( v21->Flink != Flink )
      {
        goto LABEL_41;
      }
      v21->Flink = v20;
      v20->Blink = v21;
      *(_BYTE *)(v14 + 82) = 0;
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      CurrentThread->ApcState.InProgressFlags |= 2u;
      if ( v15 == (struct _LIST_ENTRY *)IopCompleteRequest )
      {
        IopCompleteRequest(v14, (__int64)&v44, &P, (ULONG_PTR *)&v42, &Blink);
        goto LABEL_78;
      }
      if ( v15 == (struct _LIST_ENTRY *)IopCompletePageWrite )
      {
        BugCheckParameter4 = (ULONG_PTR)&Blink;
        IopCompletePageWrite(v14);
        CurrentThread->ApcState.InProgressFlags &= ~2u;
        v3 = 0LL;
      }
      else
      {
        BugCheckParameter4 = (ULONG_PTR)&Blink;
        if ( v15 == (struct _LIST_ENTRY *)MiStoreWriteModifiedCompleteApc )
        {
          MiStoreWriteModifiedCompleteApc(v14, (__int64)&v44, (__int64)&P, (_QWORD **)&v42);
          CurrentThread->ApcState.InProgressFlags &= ~2u;
          v3 = 0LL;
        }
        else
        {
          guard_dispatch_icall_no_overrides(v14, &v44, &P, &v42, BugCheckParameter4);
LABEL_78:
          CurrentThread->ApcState.InProgressFlags &= ~2u;
          v3 = 0LL;
        }
      }
    }
  }
  if ( a1 == 1 )
  {
    v22 = &CurrentThread->ApcState.ApcListHead[1];
    if ( v22->Flink != v22 )
    {
      v23 = 0LL;
      v44 = 0LL;
      P = 0LL;
      v42 = 0LL;
      Blink = 0LL;
      v47 = 0;
      v24 = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(Flink) = 2;
        KiRaiseIrqlProcessIrqlFlags(v24, (int)Flink);
      }
      v25 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v25 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v25);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      UserApcPendingAll = CurrentThread->ApcState.UserApcPendingAll;
      CurrentThread->ApcState.UserApcPendingAll = UserApcPendingAll & 0xFD;
      v27 = v22->Flink;
      while ( 1 )
      {
        if ( v27 == v22 )
        {
          goto LABEL_65;
        }
        v28 = v27 - 1;
        _m_prefetchw(&v27[-1]);
        v29 = (__int64 (__fastcall *)(int, int, int, int, __int64))v27[1].Flink;
        v30 = v29 == KeSpecialUserApcKernelRoutine;
        if ( v29 == KeSpecialUserApcKernelRoutine )
        {
          goto LABEL_58;
        }
        if ( (UserApcPendingAll & 2) != 0 )
        {
          break;
        }
        v27 = v27->Flink;
        v3 = 0LL;
      }
      v30 = v29 == KeSpecialUserApcKernelRoutine;
LABEL_58:
      v31 = 2;
      if ( !v30 )
      {
        v31 = 0;
      }
      v32 = v31 | 4;
      v30 = (BYTE1(v28->Flink) & 1) == 0;
      v44 = (unsigned __int64 (__fastcall *)(__int64))v28[3].Flink;
      if ( v30 )
      {
        v32 = v31;
      }
      P = v28[3].Blink;
      v42 = v28[4].Flink;
      Blink = v28[4].Blink;
      v33 = v27->Flink;
      if ( v27->Flink->Blink != v27 || (v34 = v27->Blink, v34->Flink != v27) )
      {
LABEL_41:
        __fastfail(3u);
      }
      v34->Flink = v33;
      v3 = (__int64)&v27[-1];
      v33->Blink = v34;
      v23 = (void (__noreturn *)(__int64, __int64, __int64, __int64, __int64))v29;
      BYTE2(v28[5].Flink) = 0;
      v47 = v32;
      if ( v27 != (_LIST_ENTRY *)16 )
      {
        v36 = CurrentThread->ApcState.UserApcPendingAll;
        v47 = v32;
        if ( (v36 & 1) != 0 )
        {
          v37 = v36 & 0xFE;
          v47 = v32;
          CurrentThread->ApcState.UserApcPendingAll = v37;
          for ( i = v22->Flink; i != v22; i = i->Flink )
          {
            if ( (__int64 (__fastcall *)(int, int, int, int, __int64))i[1].Flink == KeSpecialUserApcKernelRoutine )
            {
              CurrentThread->ApcState.UserApcPendingAll = v37 | 1;
              break;
            }
          }
        }
      }
LABEL_65:
      CurrentThread->ThreadLock = 0LL;
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), 1u);
      }
      __writecr8(1uLL);
      if ( v3 )
      {
        if ( v23 == KiSchedulerApcTerminate )
        {
          KiSchedulerApcTerminate(v3, (__int64)&v44, (__int64)&P, (__int64)&v42, (__int64)&Blink);
        }
        BugCheckParameter4 = (ULONG_PTR)&Blink;
        if ( (char *)v23 == (char *)PspUserApcReserveKernelRoutine )
        {
          PspUserApcReserveKernelRoutine(v3);
        }
        else
        {
          guard_dispatch_icall_no_overrides(v3, &v44, &P, &v42, BugCheckParameter4);
        }
        if ( !v44 && (UserApcPendingAll & 2) != 0 )
        {
          KeTestAlertThread(1, v39);
        }
        else
        {
          v35 = v47 | 1;
          if ( (UserApcPendingAll & 2) == 0 )
          {
            v35 = v47;
          }
          KiInitializeUserApc(v46, a3, (__int64)v44, (__int64)P, (__int64)v42, (__int64)Blink, v35);
        }
      }
    }
  }
LABEL_36:
  TrapFrame = v45;
LABEL_37:
  v19 = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( v19 != Process )
  {
    KeBugCheckEx(5u, Process, v19, CurrentThread->ApcStateIndex, KeGetPcr()->Prcb.DpcRequestSummary & 0x10001);
  }
  CurrentThread->TrapFrame = TrapFrame;
}
