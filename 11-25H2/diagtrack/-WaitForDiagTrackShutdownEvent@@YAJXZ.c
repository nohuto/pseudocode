/*
 * XREFs of ?WaitForDiagTrackShutdownEvent@@YAJXZ @ 0x1801CE524
 * Callers:
 *     ?StandaloneAgentMain@@YAXXZ @ 0x1801CDB2C (-StandaloneAgentMain@@YAXXZ.c)
 *     ?StandaloneMain@@YAXXZ @ 0x1801CDCDC (-StandaloneMain@@YAXXZ.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 */

__int64 WaitForDiagTrackShutdownEvent(void)
{
  if ( g_stopEvent )
    Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(g_stopEvent, 0xFFFFFFFF);
  return 0LL;
}
