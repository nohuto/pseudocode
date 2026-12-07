/*
 * XREFs of KeWaitForAlertByThreadId
 * Callers:
 *     NtWaitForAlertByThreadId
 *     PsDispatchIumService
 *     RtlpRunOnceWaitForInit
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiAbUmPostWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiCheckWaitNext
 *     KiCommitThreadWait
 *     KiDeliverApc
 *     KiFastExitThreadWait
 *     KiLowerIrqlProcessIrqlFlags
 *     KiPerformWaitDeferredWork
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseThreadLockLowerIrql
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KeWaitForAlertByThreadId(char a1, _QWORD *a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // rdi
  _QWORD *SchedulerSharedSystemSlot; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int32 *SchedulerAssist; // r8
  unsigned int v9; // ebx
  unsigned __int64 WaitIrql; // rsi
  unsigned int v11; // r14d
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  int v14; // edx
  unsigned int v15; // esi
  unsigned __int8 v17; // si
  __int64 ThreadTimerDelay; // rdx
  unsigned int i; // ecx
  unsigned __int32 v20; // eax
  __int64 v21; // rdx
  unsigned __int32 v22; // ett
  int v23; // edx
  unsigned __int8 CurrentIrql; // cl
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // r8
  int v28; // [rsp+30h] [rbp-20h]
  __int64 v29; // [rsp+30h] [rbp-20h]
  unsigned __int64 v30; // [rsp+38h] [rbp-18h] BYREF
  __int64 v31[2]; // [rsp+40h] [rbp-10h] BYREF
  int v33; // [rsp+A8h] [rbp+58h] BYREF

  CurrentThread = KeGetCurrentThread();
  v30 = 0LL;
  v33 = 0;
  v28 = 0;
  if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
  {
    return 257;
  }
  if ( a2 && !*a2 )
  {
    return 258;
  }
  if ( a3 && a1 == 1 )
  {
    _disable();
    SchedulerSharedSystemSlot = CurrentThread->SchedulerSharedSystemSlot;
    if ( SchedulerSharedSystemSlot )
    {
      for ( i = 0; i < 8; ++i )
      {
        v29 = SchedulerSharedSystemSlot[i];
        if ( (v29 & 0x7FFFFFFFFFFFFFFCLL) == a3 )
        {
          LOBYTE(v29) = v29 | 1;
          SchedulerSharedSystemSlot[i] = v29;
          break;
        }
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (unsigned __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v20 = *SchedulerAssist;
      do
      {
        v21 = v20;
        LODWORD(v21) = v20 & 0xFFDFFFFF;
        v22 = v20;
        v20 = _InterlockedCompareExchange((volatile signed __int32 *)SchedulerAssist, v20 & 0xFFDFFFFF, v20);
      }
      while ( v22 != v20 );
      if ( (v20 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb, v21, SchedulerAssist);
      }
    }
    _enable();
    v28 = 1;
  }
  v9 = KiCheckWaitNext((__int64)CurrentThread, (__int64)a2, 0, &v30, &v33);
  while ( 1 )
  {
    WaitIrql = CurrentThread->WaitIrql;
    v31[0] = 0LL;
    while ( 1 )
    {
      CurrentThread->MiscFlags &= ~0x10u;
      v11 = 0;
      CurrentThread->WaitRegister.Flags = 0;
      CurrentThread->WaitMode = a1;
      while ( _interlockedbittestandset64((volatile signed __int32 *)&CurrentThread->ThreadLock, 0LL) )
      {
        do
        {
          if ( (++v11 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v11);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( CurrentThread->ThreadLock );
      }
      if ( !CurrentThread->ApcState.KernelApcPending || CurrentThread->SpecialApcDisable || (_BYTE)WaitIrql )
      {
        break;
      }
      KiReleaseThreadLockLowerIrql((__int64)CurrentThread, 1u);
      KiDeliverApc(0LL, 0LL, 0LL);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v23) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v23);
      }
      CurrentThread->WaitIrql = 0;
    }
    if ( (CurrentThread->ApcState.UserApcPendingAll & 2) != 0 && a1 )
    {
      break;
    }
    CurrentThread->WaitBlockFill6[68] = 5;
    CurrentThread->WaitReason = 37;
    CurrentThread->WaitBlock[2].SpareLong = SharedUserData.TickCount.LowPart;
    CurrentThread->ThreadLock = 0LL;
    if ( _interlockedbittestandreset((volatile signed __int32 *)&CurrentThread->116 + 1, 4u) )
    {
      v15 = 257;
LABEL_45:
      CurrentThread->WaitReason = 0;
      KiFastExitThreadWait(KeGetCurrentPrcb(), (__int64)CurrentThread, v9);
      goto LABEL_25;
    }
    v12 = v30;
    if ( v33 == 2 )
    {
      ThreadTimerDelay = CurrentThread->ThreadTimerDelay;
      v13 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
          - CurrentThread->RelativeTimerBias
          - SharedUserData.InterruptTimeBias;
      v12 = v30;
      if ( CurrentThread->WaitMode
        && !CurrentThread->WaitBlock[3].SpareLong
        && !CurrentThread->WaitIrql
        && !CurrentThread->ApcState.InProgressFlags
        && (_DWORD)ThreadTimerDelay )
      {
        v12 = v30 + ThreadTimerDelay;
      }
    }
    else
    {
      if ( !v33 )
      {
        goto LABEL_24;
      }
      if ( !v30 )
      {
        goto LABEL_66;
      }
      v13 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    }
    if ( v13 > v12 )
    {
LABEL_66:
      v15 = 258;
      goto LABEL_45;
    }
LABEL_24:
    CurrentThread->WaitBlock[0].Object = (PVOID)a3;
    CurrentThread->WaitBlockFill4[17] = 5;
    CurrentThread->WaitBlockCount = 1;
    v15 = KiCommitThreadWait((ULONG_PTR)CurrentThread, v9, 0LL);
    CurrentThread->WaitReason = 0;
    v9 = 0;
    if ( v15 != 256 )
    {
      goto LABEL_25;
    }
    v17 = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v14) = 2;
      KiRaiseIrqlProcessIrqlFlags(v17, v14);
    }
    CurrentThread->WaitIrql = v17;
  }
  v31[0] = 0LL;
  v25 = KiPerformWaitDeferredWork((__int64)CurrentThread, v9, 1, v31);
  CurrentThread->ThreadLock = 0LL;
  if ( v25 )
  {
    LOBYTE(v27) = WaitIrql;
    KiProcessDeferredReadyList(KeGetCurrentPrcb(), v31, v27);
  }
  else
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v26) = WaitIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
    }
    __writecr8(WaitIrql);
  }
  v15 = 192;
LABEL_25:
  if ( v28 )
  {
    KiAbUmPostWait((__int64)CurrentThread, a3);
  }
  return v15;
}
