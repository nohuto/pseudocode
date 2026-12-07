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
  unsigned __int8 CurrentIrql; // r12
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned int v8; // ebx
  LONG SignalState; // ecx
  LONG v10; // eax
  struct _LIST_ENTRY *Flink; // r14
  struct _LIST_ENTRY *v12; // rax
  __int64 v13; // rdi
  struct _LIST_ENTRY *v14; // rcx
  char v15; // cl
  int v16; // eax
  __int64 v17; // rdx
  char v18; // bp
  bool v19; // zf
  char v21; // al
  __int64 v22; // r12
  __int64 v23; // rbx
  unsigned int v24; // esi
  __int64 v25; // rax
  struct _KPRCB *v26; // [rsp+30h] [rbp-58h]
  unsigned __int8 v27; // [rsp+38h] [rbp-50h]
  LONG v28; // [rsp+A0h] [rbp+18h]

  CurrentIrql = KeGetCurrentIrql();
  v27 = CurrentIrql;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v8 = 0;
  v26 = CurrentPrcb;
  if ( _interlockedbittestandset(&Semaphore->Header.Lock, 7u) )
  {
    do
    {
      if ( (++v8 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v8);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( (Semaphore->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&Semaphore->Header.Lock, 7u) );
  }
  SignalState = Semaphore->Header.SignalState;
  v28 = SignalState;
  v10 = SignalState + Adjustment;
  if ( SignalState + Adjustment < SignalState || v10 > Semaphore->Limit )
  {
    _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SEMAPHORE_LIMIT_EXCEEDED);
  }
  Semaphore->Header.SignalState = v10;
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
          CurrentIrql = v27;
          goto LABEL_22;
        }
        v12 = Flink->Flink;
        v13 = (__int64)Flink;
        Flink = v12;
        v14 = *(struct _LIST_ENTRY **)(v13 + 8);
        if ( v12->Blink != (struct _LIST_ENTRY *)v13 || v14->Flink != (struct _LIST_ENTRY *)v13 )
        {
          __fastfail(3u);
        }
        v14->Flink = v12;
        v12->Blink = v14;
        v21 = *(_BYTE *)(v13 + 16);
        if ( v21 == 1 )
        {
          break;
        }
        if ( v21 == 2 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          KiInsertQueueInternal(*(_QWORD *)(v13 + 24), (__int64 *)v13);
          v19 = Semaphore->Header.SignalState-- == 1;
          if ( v19 )
          {
            goto LABEL_21;
          }
        }
        else if ( v21 == 4 )
        {
          *(_BYTE *)(v13 + 17) = 5;
          Semaphore->Header.SignalState = 0;
          KeInsertQueueDpc(*(PRKDPC *)(v13 + 24), Semaphore, (PVOID)v13);
        }
        else
        {
          KiTryUnwaitThread((__int64)CurrentPrcb, v13, 256LL, 0LL);
        }
      }
      v22 = *(unsigned __int16 *)(v13 + 18);
      v18 = 0;
      v23 = *(_QWORD *)(v13 + 24);
      v24 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 64), 0LL) )
      {
        do
        {
          if ( (++v24 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v24);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(_QWORD *)(v23 + 64) );
      }
      if ( *(_BYTE *)(v23 + 388) == 5 )
      {
        v15 = *(_BYTE *)(v23 + 112);
        v16 = v15 & 7;
        if ( v16 == 1 || v16 == 4 )
        {
          v17 = *(_QWORD *)(v23 + 232);
          if ( v17 )
          {
            if ( (*(_BYTE *)v17 & 0x7F) == 0x15 )
            {
              v25 = (unsigned __int8)*(_DWORD *)(v23 + 540);
              *(_DWORD *)(v23 + 540) = v25;
              _InterlockedIncrement((volatile signed __int32 *)(v17 + 4 * v25 + 536));
            }
            else
            {
              _InterlockedIncrement((volatile signed __int32 *)(v17 + 40));
            }
          }
          KiRemovePrcbWaitEntry((_QWORD *)v23);
          KiEnterDeferredReadyState(v23);
          *(_QWORD *)(v23 + 216) = v26->DeferredReadyListHead.Next;
          v26->DeferredReadyListHead.Next = (struct _SINGLE_LIST_ENTRY *)(v23 + 216);
          *(_QWORD *)(v23 + 200) = v22;
          *(_QWORD *)(v23 + 976) = 0LL;
        }
        else
        {
          if ( (*(_BYTE *)(v23 + 112) & 7) != 0 )
          {
            if ( v16 == 5 )
            {
              *(_BYTE *)(v23 + 112) = v15 & 0xF8 | 6;
            }
            else if ( v16 == 3 )
            {
              *(_BYTE *)(v13 + 17) = 2;
            }
            goto LABEL_19;
          }
          *(_BYTE *)(v23 + 112) = v15 & 0xF8 | 2;
          *(_QWORD *)(v23 + 200) = v22;
          *(_QWORD *)(v23 + 976) = 0LL;
          *(_BYTE *)(v13 + 17) = 0;
        }
        v18 = 1;
      }
LABEL_19:
      CurrentPrcb = v26;
      *(_QWORD *)(v23 + 64) = 0LL;
      ++*(_BYTE *)(v13 + 17);
      if ( v18 )
      {
        v19 = Semaphore->Header.SignalState-- == 1;
        if ( v19 )
        {
          goto LABEL_21;
        }
      }
    }
  }
LABEL_22:
  _InterlockedAnd(&Semaphore->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  return v28;
}
