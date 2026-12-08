/*
 * XREFs of WPP_IFR_SF_qLsqd
 * Callers:
 *     ?DispatchStep1@FxPkgIo@@QEAAJPEAU_IRP@@PEAX@Z
 *     ?DispatchStep2@FxPkgIo@@QEAAJPEAU_IRP@@PEAVFxIoInCallerContext@@PEAVFxIoQueue@@@Z
 *     ?EnqueueRequest@FxPkgIo@@QEAAJPEAVFxDevice@@PEAVFxRequest@@@Z
 *     ?ForwardRequest@FxIoQueue@@QEAAJPEAV1@PEAVFxRequest@@@Z
 *     ?ForwardRequestWorker@FxIoQueue@@QEAAJPEAVFxRequest@@PEAV1@@Z
 *     ?QueueDriverCreatedRequest@FxIoQueue@@QEAAJPEAVFxRequest@@E@Z
 *     ?QueueRequest@FxIoQueue@@QEAAJPEAVFxRequest@@@Z
 *     imp_WdfDeviceWdmDispatchIrpToIoQueue
 *     imp_WdfRequestForwardToIoQueue
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qLsqd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int id,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        unsigned int _a4,
        const char *_a5,
        const void *globals_0,
        int level_0)
{
  const char *v10; // rbx
  __int64 v11; // rdi
  __int64 v15; // rsi
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rcx
  const char *v19; // rax

  v10 = _a5;
  v11 = -1LL;
  v15 = 5LL;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x1000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= level )
  {
    if ( _a5 )
    {
      v17 = -1LL;
      do
      {
        ++v17;
      }
      while ( _a5[v17] );
      v18 = v17 + 1;
    }
    else
    {
      v18 = 5LL;
    }
    v19 = _a5;
    if ( !_a5 )
    {
      v19 = "NULL";
    }
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      WPP_FxIoQueue_cpp_Traceguids,
      _a1,
      &_a3,
      8LL,
      &_a4,
      4LL,
      v19,
      v18,
      &globals_0,
      8LL,
      &level_0,
      4LL,
      0LL);
  }
  v16 = v10 == 0LL;
  if ( v10 )
  {
    do
    {
      ++v11;
    }
    while ( v10[v11] );
    v15 = v11 + 1;
    v16 = v10 == 0LL;
  }
  if ( v16 )
  {
    v10 = "NULL";
  }
  FxIFR(
    globals,
    level,
    0xDu,
    WPP_FxIoQueue_cpp_Traceguids,
    _a1,
    &_a3,
    8LL,
    &_a4,
    4LL,
    v10,
    v15,
    &globals_0,
    8LL,
    &level_0,
    4LL,
    0LL);
}
