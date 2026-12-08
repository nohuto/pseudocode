/*
 * XREFs of WPP_IFR_SF_cd
 * Callers:
 *     ?ConfigureDynamicDispatching@FxPkgIo@@QEAAJEPEAUFxCxDeviceInfo@@P6AJPEAUWDFDEVICE__@@EEKPEAXPEAU_IRP@@2@Z2@Z
 *     imp_WdfDeviceConfigureWdmIrpDispatchCallback
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_cd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 flags,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        char globals_0)
{
  unsigned int v9; // eax
  unsigned __int64 v10; // r11
  int _a2[4]; // [rsp+50h] [rbp-18h] BYREF

  _a2[0] = -1073741811;
  v9 = WPP_GLOBAL_WDF_Control[(unsigned __int64)id >> 16].Control.Flags[((id - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v9, ((_BYTE)id - 1) & 0x1F) )
  {
    v10 = (unsigned __int64)id >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v10) >= 2u )
    {
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v10),
        43LL,
        _a1,
        traceGuid,
        &globals_0,
        1LL,
        _a2,
        4LL,
        0LL);
    }
  }
  FxIFR(globals, 2u, id, _a1, traceGuid, &globals_0, 1LL, _a2, 4LL, 0LL);
}
