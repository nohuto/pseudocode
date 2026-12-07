/*
 * XREFs of DpiFdoInitializeMipiDsi
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupMipiDsi
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeMipiDsi(__int64 a1)
{
  __int64 v1; // rsi
  int MiniportInterface; // edi
  _OWORD *v3; // rbx
  int v5; // [rsp+20h] [rbp-18h]

  v1 = *(_QWORD *)(a1 + 64);
  MiniportInterface = 0;
  v3 = (_OWORD *)(v1 + 5608);
  if ( !*(_WORD *)(v1 + 5608) )
  {
    MiniportInterface = DpiQueryMiniportInterface(a1, (__int128 *)&GUID_DXGK_MIPI_DSI_INTERFACE, 56, 1, v5, v1 + 5608);
    if ( MiniportInterface < 0 )
    {
      *v3 = 0LL;
      *(_OWORD *)(v1 + 5624) = 0LL;
      *(_OWORD *)(v1 + 5640) = 0LL;
      *(_QWORD *)(v1 + 5656) = 0LL;
      goto LABEL_9;
    }
    if ( *(_WORD *)v3 != 56 || !*(_QWORD *)(v1 + 5640) || !*(_QWORD *)(v1 + 5648) || !*(_QWORD *)(v1 + 5656) )
    {
      MiniportInterface = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 13943;
LABEL_9:
      DpiFdoCleanupMipiDsi(v1);
    }
  }
  return (unsigned int)MiniportInterface;
}
