/*
 * XREFs of DpiFdoInitializeDisplayDiagnostics
 * Callers:
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiQueryMiniportInterface
 */

__int64 __fastcall DpiFdoInitializeDisplayDiagnostics(__int64 a1)
{
  __int64 v1; // rdi
  int MiniportInterface; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-28h]

  v1 = *(_QWORD *)(a1 + 64);
  MiniportInterface = 0;
  if ( !*(_WORD *)(v1 + 5736) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          a1,
                          (__int128 *)&GUID_DXGK_DISPLAY_DIAGNOSTICS_INTERFACE,
                          48,
                          1,
                          v5,
                          v1 + 5736);
    if ( MiniportInterface >= 0 && (*(_WORD *)(v1 + 5736) != 48 || !*(_QWORD *)(v1 + 5768) || !*(_QWORD *)(v1 + 5776)) )
    {
      v3 = -1073741823;
      WdLogSingleEntry1(2LL, -1073741823LL);
      WdLogGlobalForLineNumber = 14113;
LABEL_8:
      DpiFdoCleanupDisplayDiagnostics(v1);
      return v3;
    }
  }
  v3 = MiniportInterface;
  if ( MiniportInterface < 0 )
  {
    goto LABEL_8;
  }
  return v3;
}
