/*
 * XREFs of KeReleaseSemaphore
 * Callers:
 *     AlpcpDoPortCleanup
 *     AlpcpSignalAndWait
 *     FsRtlDeregisterUncProvider
 *     FsRtlpRegisterUncProvider
 *     IopAllocateBootResources
 *     IopInsertLegacyBusDeviceNode
 *     IopLegacyResourceAllocation
 *     IopUncacheInterfaceInformation
 *     IoRaiseInformationalHardError
 *     NtReleaseKeyedEvent
 *     NtWaitForKeyedEvent
 *     PnpAllocateResources
 *     PnpDeviceCompletionQueueAddCompletedRequest
 *     PnpProcessRebalance
 *     PnpReallocateResources
 *     PopCompleteDirectedPowerTransitionCallback
 *     PopCompleteNotifyTransitionCommon
 *     PopDispatchQuerySetIrp
 *     PopFxQueueWorkItem
 *     PopFxRequestWorkerInternal
 *     PopIrpWorker
 *     PopPepProcessEvent
 *     PopPepRequestWork
 *     PopSystemIrpCompletion
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileCancelTransitioningDock
 *     PpProfileCommitTransitioningDock
 *     VslpEnterIumSecureMode
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeInsertQueueDpc
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiEnterDeferredReadyState
 *     KiExitDispatcher
 *     KiInsertQueueInternal
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiRemovePrcbWaitEntry
 *     KiTryUnwaitThread
 *     RtlRaiseStatus
 */

LONG __stdcall KeReleaseSemaphore(PRKSEMAPHORE Semaphore, KPRIORITY Increment, LONG Adjustment, BOOLEAN Wait)
{
  BOOLEAN v4; // bp
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v9; // ebx
  LONG SignalState; // ecx
  LONG v11; // eax
  struct _LIST_ENTRY *Flink; // r14
  struct _LIST_ENTRY *v13; // rax
  __int64 v14; // rdi
  struct _LIST_ENTRY *v15; // rcx
  char v16; // cl
  int v17; // eax
  __int64 v18; // rdx
  char v19; // bp
  bool v20; // zf
  char v22; // al
  __int64 v23; // r12
  __int64 v24; // rbx
  unsigned int v25; // esi
  __int64 v26; // rax
  struct _KPRCB *v27; // [rsp+30h] [rbp-58h]
  unsigned __int8 v28; // [rsp+38h] [rbp-50h]
  char v29; // [rsp+98h] [rbp+10h]
  LONG v30; // [rsp+A0h] [rbp+18h]

  v29 = Increment;
  v4 = Wait;
  CurrentIrql = KeGetCurrentIrql();
  v28 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v9 = 0;
  v27 = CurrentPrcb;
  if ( _interlockedbittestandset(&Semaphore->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v9 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v9);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (Semaphore->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Semaphore->Header.Lock, 7u) );
  }
  SignalState = Semaphore->Header.SignalState;
  v30 = SignalState;
  v11 = SignalState + Adjustment;
  if ( SignalState + Adjustment < SignalState || v11 > Semaphore->Limit )
  {
    _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
  }
  Semaphore->Header.SignalState = v11;
  if ( !SignalState )
  {
    Flink = Semaphore->Header.WaitListHead.Flink;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( Flink == &Semaphore->Header.WaitListHead )
        {
LABEL_21:
          v4 = Wait;
          CurrentIrql = v28;
          goto LABEL_22;
        }
        v13 = Flink->Flink;
        v14 = (__int64)Flink;
        Flink = v13;
        v15 = *(struct _LIST_ENTRY **)(v14 + 8);
        if ( v13->Blink != (struct _LIST_ENTRY *)v14 || v15->Flink != (struct _LIST_ENTRY *)v14 )
        {
          __fastfail(3u);
        }
        v15->Flink = v13;
        v13->Blink = v15;
        v22 = *(_BYTE *)(v14 + 16);
        if ( v22 == 1 )
        {
          break;
        }
        if ( v22 == 2 )
        {
          *(_BYTE *)(v14 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v14 + 24), (__int64 *)v14);
          v20 = Semaphore->Header.SignalState-- == 1;
          if ( v20 )
          {
            goto LABEL_21;
          }
        }
        else if ( v22 == 4 )
        {
          *(_BYTE *)(v14 + 17) = 5;
          Semaphore->Header.SignalState = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v14 + 24), Semaphore, (PVOID)v14);
        }
        else
        {
          KiTryUnwaitThread(CurrentPrcb, v14, 256LL, 0LL);
        }
      }
      v23 = *(unsigned __int16 *)(v14 + 18);
      v19 = 0;
      v24 = *(_QWORD *)(v14 + 24);
      v25 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 64), 0LL) )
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
        while ( *(_QWORD *)(v24 + 64) );
      }
      if ( *(_BYTE *)(v24 + 388) == 5 )
      {
        v16 = *(_BYTE *)(v24 + 112);
        v17 = v16 & 7;
        if ( v17 == 1 || v17 == 4 )
        {
          v18 = *(_QWORD *)(v24 + 232);
          if ( v18 )
          {
            if ( (*(_BYTE *)v18 & 0x7F) == 0x15 )
            {
              v26 = (unsigned __int8)*(_DWORD *)(v24 + 540);
              *(_DWORD *)(v24 + 540) = v26;
              _InterlockedIncrement((volatile signed __int32 *)(v18 + 4 * v26 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v18 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v24);
          KiEnterDeferredReadyState(v24);
          *(_QWORD *)(v24 + 216) = v27->DeferredReadyListHead.Next;
          v27->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v24 + 216);
          *(_QWORD *)(v24 + 200) = v23;
          *(_QWORD *)(v24 + 976) = 0LL;
        }
        else
        {
          if ( (*(_BYTE *)(v24 + 112) & 7) != 0 )
          {
            if ( v17 == 5 )
            {
              *(_BYTE *)(v24 + 112) = v16 & 0xF8 | 6;
            }
            else if ( v17 == 3 )
            {
              *(_BYTE *)(v14 + 17) = 2;
            }
            goto LABEL_19;
          }
          *(_BYTE *)(v24 + 112) = v16 & 0xF8 | 2;
          *(_QWORD *)(v24 + 200) = v23;
          *(_QWORD *)(v24 + 976) = 0LL;
          *(_BYTE *)(v14 + 17) = 0;
        }
        v19 = 1;
      }
LABEL_19:
      CurrentPrcb = v27;
      *(_QWORD *)(v24 + 64) = 0LL;
      ++*(_BYTE *)(v14 + 17);
      if ( v19 )
      {
        v20 = Semaphore->Header.SignalState-- == 1;
        if ( v20 )
        {
          goto LABEL_21;
        }
      }
    }
  }
LABEL_22:
  _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, v4 != 0 ? 3 : 0, 1, v29, CurrentIrql);
  return v30;
}
