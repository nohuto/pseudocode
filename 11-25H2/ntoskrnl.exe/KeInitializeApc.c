/*
 * XREFs of KeInitializeApc
 * Callers:
 *     DbgkpLkmdLaunchSnapApc
 *     EtwpCovSampCaptureQueueApc
 *     EtwpTraceThreadRundownWithStack
 *     ExSwapinWorkerThreads
 *     IopCancelIrpsInThreadList
 *     IopCopyCompleteReadIrp
 *     IopfCompleteRequest
 *     IoRaiseHardError
 *     KeInitThread
 *     KeSpecialUserApcKernelRoutine
 *     NtNotifyChangeMultipleKeys
 *     NtQueueApcThreadEx2
 *     PerfLogImageUnload
 *     PspEnableProcessOptionalXStateFeatures
 *     PspGetContextThreadInternal
 *     PspRecheckThreadOptionalXStateFeatures
 *     PspRecheckThreadPasidMsrState
 *     PspSetContextThreadInternal
 *     PsUpdateSvmProcessPasidAllThreads
 * Callees:
 *     <none>
 */

__int64 __fastcall KeInitializeApc(
        __int64 a1,
        struct _KTHREAD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7,
        __int64 a8)
{
  __int64 result; // rax

  *(_BYTE *)a1 = 18;
  *(_BYTE *)(a1 + 2) = 88;
  if ( a3 == 2 )
  {
    LOBYTE(a3) = a2->ApcStateIndex;
  }
  *(_BYTE *)(a1 + 80) = a3;
  *(_QWORD *)(a1 + 40) = a5;
  result = a7;
  *(_QWORD *)(a1 + 8) = a2;
  *(_QWORD *)(a1 + 32) = a4;
  *(_QWORD *)(a1 + 48) = a6;
  if ( !a6 )
  {
    result = 0LL;
    a8 = 0LL;
  }
  *(_BYTE *)(a1 + 81) = result;
  *(_QWORD *)(a1 + 56) = a8;
  *(_BYTE *)(a1 + 82) = 0;
  *(_BYTE *)(a1 + 1) = 0;
  return result;
}
