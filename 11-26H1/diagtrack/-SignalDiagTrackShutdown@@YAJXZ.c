/*
 * XREFs of ?SignalDiagTrackShutdown@@YAJXZ @ 0x1802311B0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18013B4E0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?StopAllRunnersMain@@YAXXZ @ 0x180231514 (-StopAllRunnersMain@@YAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 SignalDiagTrackShutdown(void)
{
  const char *v0; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_stopEvent || SetEvent(g_stopEvent) )
    return 0LL;
  else
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x14C,
             (int)"onecore\\base\\telemetry\\utc\\service\\main\\servicemain.cpp",
             v0);
}
