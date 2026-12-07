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
  __int64 v4; // rcx
  bool v5; // r10
  char v6; // cl
  __int64 v7; // r13
  __int64 v8; // rbx
  char v9; // dl
  struct _KTHREAD *CurrentThread; // r8
  bool v11; // zf
  char v12; // bp
  unsigned __int8 CurrentIrql; // r14
  struct _KPRCB *CurrentPrcb; // r15
  unsigned int v15; // esi
  __int64 v16; // rsi
  unsigned __int8 v17; // di
  __int64 v19; // rcx
  __int64 v20; // [rsp+40h] [rbp-48h]
  bool v21; // [rsp+90h] [rbp+8h]

  v5 = 0;
  if ( EtwThreatIntProvRegHandle )
  {
    if ( (v4 = *(_QWORD *)(EtwThreatIntProvRegHandle + 32), *(_DWORD *)(v4 + 96))
      && (*(_DWORD *)(v4 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v4 + 120) & 0x3000LL) == *(_QWORD *)(v4 + 120)
      || *(_WORD *)(EtwThreatIntProvRegHandle + 102)
      && (v19 = *(_QWORD *)(EtwThreatIntProvRegHandle + 40), *(_DWORD *)(v19 + 96))
      && (*(_DWORD *)(v19 + 112) & 0x3000LL) != 0
      && (*(_QWORD *)(v19 + 120) & 0x3000LL) == *(_QWORD *)(v19 + 120) )
    {
      v5 = 1;
    }
  }
  v6 = *(_BYTE *)(a1 + 81);
  v7 = *(_QWORD *)(a1 + 56);
  v20 = *(_QWORD *)(a1 + 48);
  v21 = v6 != 0;
  if ( *(__int64 (__fastcall **)(int, int, int, int, __int64))(a1 + 32) != KeSpecialUserApcKernelRoutine || v6 )
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = 0;
    CurrentThread = KeGetCurrentThread();
    if ( v6 )
    {
      v11 = CurrentThread->Process == *(_KPROCESS **)(v8 + 544);
      goto LABEL_11;
    }
  }
  else
  {
    v8 = *(_QWORD *)(a1 + 8);
    v9 = 1;
    CurrentThread = KeGetCurrentThread();
  }
  v11 = CurrentThread->ApcState.Process == *(_KPROCESS **)(v8 + 544);
LABEL_11:
  if ( v5 && !v11 && (v6 || v9) )
  {
    v12 = 1;
    ObfReferenceObjectWithTag((PVOID)v8, 'QIeK');
  }
  else
  {
    v12 = 0;
  }
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  v15 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v8 + 64), 0LL) )
  {
    do
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v15);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(_QWORD *)(v8 + 64) );
  }
  if ( (*(_DWORD *)(v8 + 116) & 0x4000) == 0 || *(_BYTE *)(a1 + 82) )
  {
    v16 = a3;
    v17 = 0;
  }
  else
  {
    v16 = a3;
    *(_QWORD *)(a1 + 64) = a2;
    *(_QWORD *)(a1 + 72) = a3;
    *(_BYTE *)(a1 + 82) = 1;
    KiInsertQueueApc(a1);
    KiSignalThreadForApc((__int64)CurrentPrcb, a1, CurrentIrql, 0);
    v17 = 1;
  }
  *(_QWORD *)(v8 + 64) = 0LL;
  KiExitDispatcher(CurrentPrcb, CurrentIrql);
  if ( v12 )
  {
    if ( v17 )
    {
      EtwTiLogInsertQueueUserApc(KeGetCurrentThread()->PreviousMode, v8, v20, v7, a2, v16, v21);
    }
    ObfDereferenceObjectWithTag((PVOID)v8, 'QIeK');
  }
  return v17;
}
