/*
 * XREFs of ?bPrepareBitmapsForClient@UMPDOBJ@@QEAAHPEAPEAU_SURFOBJ@@0@Z
 * Callers:
 *     ?UMPDDrvAlphaBlend@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3PEAU_BLENDOBJ@@@Z
 *     ?UMPDDrvBitBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?UMPDDrvCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?UMPDDrvPlgBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_POINTFIX@@PEAU_RECTL@@4K@Z
 *     ?UMPDDrvRealizeBrush@@YAHPEAU_BRUSHOBJ@@PEAU_SURFOBJ@@11PEAU_XLATEOBJ@@K@Z
 *     ?UMPDDrvStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     ?UMPDDrvStretchBltROP@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54KPEAU_BRUSHOBJ@@K@Z
 *     ?UMPDDrvTransparentBlt@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@3KI@Z
 * Callees:
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?TraceLoggingWriteUnsupportedGdiUsage@@YAXW4UnsupportedReason@@_K111@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall UMPDOBJ::bPrepareBitmapsForClient(UMPDOBJ *this, struct _SURFOBJ **a2, struct _SURFOBJ **a3)
{
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  struct _GRETHREAD *CurrentThread; // rax
  struct _SURFOBJ *v11; // rcx

  if ( a3 )
  {
    v4 = (__int64)*a3;
    if ( *a3 )
    {
      if ( *(_WORD *)(v4 + 76) || *(_DWORD *)(v4 + 72) != 1 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((__int64)this);
      }
    }
  }
  v5 = (__int64)*a2;
  if ( !*a2 )
  {
    return 1LL;
  }
  if ( !*(_WORD *)(v5 + 76) )
  {
    return 1LL;
  }
  v7 = *(unsigned int *)(v5 + 88);
  if ( (v7 & 0x40000) != 0 )
  {
    return 1LL;
  }
  TraceLoggingWriteUnsupportedGdiUsage(15, v7, *(unsigned __int16 *)(v5 + 76), 0LL, 0LL);
  CurrentThread = GreGetCurrentThread(v9, v8);
  if ( CurrentThread )
  {
    v11 = (struct _SURFOBJ *)*((_QWORD *)CurrentThread + 41);
    if ( v11 )
    {
      *a2 = v11;
      return 1LL;
    }
  }
  return 0LL;
}
