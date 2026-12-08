/*
 * XREFs of WPP_IFR_SF_sq
 * Callers:
 *     ?FxObjectGetTypedContext@@YAPEAXPEAVFxObject@@PEBU_WDF_OBJECT_CONTEXT_TYPE_INFO@@@Z
 *     ?GetPdoPackageFromDeviceHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAUWDFDEVICE__@@PEADPEAPEAVFxPkgPdo@@PEAPEAU1@PEAPEAVFxDevice@@@Z
 *     imp_WdfObjectGetTypedContextWorker
 *     imp_WdfPdoGetParent
 *     imp_WdfPdoRetrieveIdentificationDescription
 *     VfWdfObjectGetTypedContext
 * Callees:
 *     FxIFR
 *     FxWmiTraceMessage
 */

void __fastcall WPP_IFR_SF_sq(
        _FX_DRIVER_GLOBALS *globals,
        unsigned __int8 level,
        unsigned int flags,
        unsigned __int16 id,
        const _GUID *traceGuid,
        const char *_a1,
        const void *_a2)
{
  const char *v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v11; // rsi
  __int64 v14; // rbp
  unsigned int v15; // eax
  bool v16; // zf
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  const char *v20; // rax

  v7 = _a1;
  v8 = -1LL;
  v11 = (unsigned __int64)flags >> 16;
  v14 = 5LL;
  v15 = WPP_GLOBAL_WDF_Control[v11].Control.Flags[((flags - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v15, (flags - 1) & 0x1F) )
  {
    v17 = v11 << 6;
    if ( *(&WPP_GLOBAL_WDF_Control[0].Control.Level + v17) >= level )
    {
      if ( _a1 )
      {
        v18 = -1LL;
        do
        {
          ++v18;
        }
        while ( _a1[v18] );
        v19 = v18 + 1;
      }
      else
      {
        v19 = 5LL;
      }
      v20 = _a1;
      if ( !_a1 )
      {
        v20 = "NULL";
      }
      FxWmiTraceMessage(
        *(unsigned __int64 *)((char *)&WPP_GLOBAL_WDF_Control[0].Control.Logger + v17),
        43LL,
        traceGuid,
        id,
        v20,
        v19,
        &_a2,
        8LL,
        0LL);
    }
  }
  v16 = _a1 == 0LL;
  if ( _a1 )
  {
    do
    {
      ++v8;
    }
    while ( _a1[v8] );
    v14 = v8 + 1;
    v16 = _a1 == 0LL;
  }
  if ( v16 )
  {
    v7 = "NULL";
  }
  FxIFR(globals, level, flags, traceGuid, id, v7, v14, &_a2, 8LL, 0LL);
}
