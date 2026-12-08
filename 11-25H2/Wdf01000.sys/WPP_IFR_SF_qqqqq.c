/*
 * XREFs of WPP_IFR_SF_qqqqq
 * Callers:
 *     ?Init@FxIoTarget@@QEAAJPEAVFxDeviceBase@@@Z
 *     ?Initialize@FxIoQueue@@QEAAJPEAU_WDF_IO_QUEUE_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxDriver@@E@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qqqqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 flags,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        const void *_a2,
        const void *_a3,
        const void *_a4,
        const void *_a5,
        const void *globals_0)
{
  unsigned int v13; // eax
  unsigned __int64 v14; // r11

  v13 = WPP_GLOBAL_WDF_Control[(unsigned __int64)id >> 16].Control.Flags[((id - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, ((_BYTE)id - 1) & 0x1F) )
  {
    v14 = (unsigned __int64)id >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v14) >= 5u )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v14),
        43LL,
        _a1,
        traceGuid,
        &_a2,
        8LL,
        &_a3,
        8LL,
        &_a4,
        8LL,
        &_a5,
        8LL,
        &globals_0,
        8LL,
        0LL);
    }
  }
  FxIFR(globals, 5u, id, _a1, traceGuid, &_a2, 8LL, &_a3, 8LL, &_a4, 8LL, &_a5, 8LL, &globals_0, 8LL, 0LL);
}
