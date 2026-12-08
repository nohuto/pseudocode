/*
 * XREFs of WPP_IFR_SF_sd
 * Callers:
 *     ?FxIFRReplay@@YAX_K@Z
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_sd(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 flags,
        unsigned int id,
        unsigned __int16 traceGuid,
        const _GUID *_a1,
        const char *_a2,
        int globals_0)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v12; // rsi
  unsigned int v13; // eax
  unsigned __int64 v14; // r11
  __int64 v15; // rax
  __int64 v16; // rcx
  const char *v17; // rax
  bool v18; // zf

  v7 = _a2;
  v8 = -1LL;
  v12 = 5LL;
  v13 = WPP_GLOBAL_WDF_Control[(unsigned __int64)id >> 16].Control.Flags[((id - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v13, (id - 1) & 0x1F) )
  {
    v14 = (unsigned __int64)id >> 16 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v14) >= 2u )
    {
      if ( _a2 )
      {
        v15 = -1LL;
        do
        {
          ++v15;
        }
        while ( _a2[v15] );
        v16 = v15 + 1;
      }
      else
      {
        v16 = 5LL;
      }
      v17 = _a2;
      if ( !_a2 )
      {
        v17 = "NULL";
      }
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v14),
        43LL,
        _a1,
        traceGuid,
        v17,
        v16,
        &globals_0,
        4LL,
        0LL);
    }
  }
  v18 = _a2 == 0LL;
  if ( _a2 )
  {
    do
    {
      ++v8;
    }
    while ( _a2[v8] );
    v12 = v8 + 1;
    v18 = _a2 == 0LL;
  }
  if ( v18 )
  {
    v7 = "NULL";
  }
  FxIFR(globals, 2u, id, _a1, traceGuid, v7, v12, &globals_0, 4LL, 0LL);
}
