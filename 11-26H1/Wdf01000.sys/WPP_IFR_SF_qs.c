/*
 * XREFs of WPP_IFR_SF_qs
 * Callers:
 *     ?GotoRemoveState@FxUsbPipe@@UEAAXW4_WDF_IO_TARGET_STATE@@PEAU_LIST_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@EPEAE@Z
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_qs(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 _a1,
        unsigned int _a2,
        unsigned __int16 a4,
        const _GUID *level,
        const void *flags,
        const char *id)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  const char *v13; // rax
  bool v14; // zf

  v7 = id;
  v8 = -1LL;
  v10 = 5LL;
  if ( (*(_WORD *)&WPP_GLOBAL_WDF_Control[0].ReserveSpace[52] & 0x2000) != 0
    && WPP_GLOBAL_WDF_Control[0].Control.Level >= 2u )
  {
    if ( id )
    {
      v11 = -1LL;
      do
      {
        ++v11;
      }
      while ( id[v11] );
      v12 = v11 + 1;
    }
    else
    {
      v12 = 5LL;
    }
    v13 = id;
    if ( !id )
    {
      v13 = "NULL";
    }
    FxWmiTraceMessage(
      WPP_GLOBAL_WDF_Control[0].Control.Logger,
      43LL,
      WPP_FxUsbPipe_cpp_Traceguids,
      0x18u,
      &flags,
      8LL,
      v13,
      v12,
      0LL);
  }
  v14 = v7 == 0LL;
  if ( v7 )
  {
    do
    {
      ++v8;
    }
    while ( v7[v8] );
    v10 = v8 + 1;
    v14 = v7 == 0LL;
  }
  if ( v14 )
  {
    v7 = "NULL";
  }
  FxIFR(globals, 2u, 0xEu, WPP_FxUsbPipe_cpp_Traceguids, 0x18u, &flags, 8LL, v7, v10, 0LL);
}
