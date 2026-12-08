/*
 * XREFs of KeInsertQueueApc
 * Callers:
 *     CmpPostNotify
 *     DbgkpLkmdLaunchSnapApc
 *     EtwpCovSampCaptureQueueApc
 *     EtwpQueueApc
 *     EtwpTraceThreadRundownWithStack
 *     ExpTimerDpcRoutine
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadList
 *     IopCompleteRequest
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IoRaiseHardError
 *     IoRaiseInformationalHardError
 *     KeSpecialUserApcKernelRoutine
 *     MiAttemptPageFileReduction
 *     MiQueueSyncModifiedWriterApc
 *     MiStoreAttemptContractPageFile
 *     MiStoreModifiedWriteDereference
 *     MiTrimUnusedPageFileRegionsWorker
 *     NtQueueApcThreadEx2
 *     PerfLogImageUnload
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetContextThreadInternal
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     PspSetContextThreadInternal
 *     PsUpdateSvmProcessPasidAllThreads
 *     UcOnUnexpectedCodePath
 * Callees:
 *     EtwTiLogInsertQueueUserApc
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSignalThreadForApc
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 */

__int64 __fastcall KeInsertQueueApc(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r9
  char v4; // r12
  __int64 v6; // rcx
  bool v7; // r10
  char v8; // cl
  __int64 v9; // r13
  __int64 v10; // rbx
  char v11; // dl
  struct _KTHREAD *CurrentThread; // r8
  bool v13; // zf
  char v14; // bp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v17; // esi
  __int64 v18; // rsi
  unsigned __int8 v19; // di
  __int64 v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-48h]
  bool v23; // [rsp+90h] [rbp+8h]

  v4 = v3;
  v7 = 0;
  if ( EtwThreatIntProvRegHandle )
  {
    if ( (v6 = *(_QWORD *)(EtwThreatIntProvRegHandle + 32), *(_DWORD *)(v6 + 96))
      && (*(_DWORD *)(v6 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v6 + 120) & 0x3000LL) == *(_QWORD *)(v6 + 120)
      || *(_WORD *)(EtwThreatIntProvRegHandle + 102)
      && (v21 = *(_QWORD *)(EtwThreatIntProvRegHandle + 40), *(_DWORD *)(v21 + 96))
      && (*(_DWORD *)(v21 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v21 + 120) & 0x3000LL) == *(_QWORD *)(v21 + 120) )
    {
      v7 = 1;
    }
  }
  v8 = *(_BYTE *)(a1 + 81);
  v9 = *(_QWORD *)(a1 + 56);
  v22 = *(_QWORD *)(a1 + 48);
  v23 = v8 != 0;
  if ( *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 32) != KeSpecialUserApcKernelRoutine
    || v8 )
  {
    v10 = *(_QWORD *)(a1 + 8);
    v11 = 0;
    CurrentThread = KeGetCurrentThread();
    if ( v8 )
    {
      v13 = CurrentThread->Process == *(_KPROCESS **)(v10 + 544);
      goto LABEL_11;
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 8);
    v11 = 1;
    CurrentThread = KeGetCurrentThread();
  }
  v13 = CurrentThread->ApcState.Process == *(_KPROCESS **)(v10 + 544);
LABEL_11:
  if ( v7 && !v13 && (v8 || v11) )
  {
    v14 = 1;
    ObfReferenceObjectWithTag((PVOID)v10, 'QIeK');
  }
  else
  {
    v14 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v17 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v10 + 64), 0LL) )
  {
    do
    {
      if ( (++v17 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v17);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v10 + 64) );
  }
  if ( (*(_DWORD *)(v10 + 116) & 0x4000) == 0 || *(_BYTE *)(a1 + 82) )
  {
    v18 = a3;
    v19 = 0;
  }
  else
  {
    v18 = a3;
    *(_QWORD *)(a1 + 64) = a2;
    *(_QWORD *)(a1 + 72) = a3;
    *(_BYTE *)(a1 + 82) = 1;
    KiInsertQueueApc(a1);
    KiSignalThreadForApc(CurrentPrcb, a1, CurrentIrql, 0);
    v19 = 1;
  }
  *(_QWORD *)(v10 + 64) = 0LL;
  KiExitDispatcher(CurrentPrcb, 0, 1, v4, CurrentIrql);
  if ( v14 )
  {
    if ( v19 )
    {
      EtwTiLogInsertQueueUserApc(KeGetCurrentThread()->PreviousMode, v10, v22, v9, a2, v18, v23);
    }
    ObfDereferenceObjectWithTag((PVOID)v10, 'QIeK');
  }
  return v19;
}
