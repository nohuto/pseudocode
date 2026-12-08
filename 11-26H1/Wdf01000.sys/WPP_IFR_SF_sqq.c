/*
 * XREFs of WPP_IFR_SF_sqq
 * Callers:
 *     ??1FxNonPagedObject@@UEAA@XZ
 *     ??1FxObject@@UEAA@XZ
 *     ??1FxRequestBase@@MEAA@XZ
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_sqq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 _a3,
        const _GUID *globals_0,
        const char *level,
        const void *flags,
        const void *id)
{
  const char *v8; // rbx
  __int64 v9; // rdi
  __int64 v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  const char *v14; // rax
  bool v15; // zf

  v8 = level;
  v9 = -1LL;
  v11 = 5LL;
  if ( (WPP_GLOBAL_WDF_Control[0].Control.Flags[0] & 0x80000) != 0 && WPP_GLOBAL_WDF_Control[0].Control.Level )
  {
    if ( level )
    {
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( level[v12] );
      v13 = v12 + 1;
    }
    else
    {
      v13 = 5LL;
    }
    v14 = level;
    if ( !level )
    {
      v14 = "NULL";
    }
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      WPP_FxObject_cpp_Traceguids,
      0xAu,
      v14,
      v13,
      &flags,
      8LL,
      &id,
      8LL,
      0LL);
  }
  v15 = level == 0LL;
  if ( level )
  {
    do
    {
      ++v9;
    }
    while ( level[v9] );
    v11 = v9 + 1;
    v15 = level == 0LL;
  }
  if ( v15 )
  {
    v8 = "NULL";
  }
  FxIFR(globals, 1u, 0x14u, WPP_FxObject_cpp_Traceguids, 0xAu, v8, v11, &flags, 8LL, &id, 8LL, 0LL);
}
