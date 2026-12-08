/*
 * XREFs of WPP_IFR_SF_qiid
 * Callers:
 *     ?Complete@FxRequest@@QEAAJJ@Z
 *     ?CompleteWithInformation@FxRequest@@QEAAJJ_K@Z
 *     ?DispatchRequestToDriver@FxIoQueue@@QEAAXPEAVFxRequest@@@Z
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?DmaCompleted@FxDmaTransactionBase@@QEAAE_KPEAJW4FxDmaCompletionType@@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestComplete
 *     imp_WdfRequestCompleteWithInformation
 *     imp_WdfRequestCompleteWithPriorityBoost
 *     imp_WdfRequestRetrieveInputBuffer
 *     imp_WdfRequestRetrieveOutputBuffer
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qiid(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const void *_a1,
        const void *_a2,
        __int64 _a3,
        int _a4)
{
  unsigned int v13; // eax
  unsigned __int64 v14; // rbx

  v13 = WPP_GLOBAL_WDF_Control[(unsigned __int64)flags >> 16].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, (flags - 1) & 0x1F) )
  {
    v14 = (unsigned __int64)flags >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v14) >= level )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v14),
        43LL,
        traceGuid,
        id,
        &_a1,
        8LL,
        &_a2,
        8LL,
        &_a3,
        8LL,
        &_a4,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, level, flags, traceGuid, id, &_a1, 8LL, &_a2, 8LL, &_a3, 8LL, &_a4, 4LL, 0LL);
}
