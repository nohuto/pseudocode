/*
 * XREFs of KdCheckForDebugBreak
 * Callers:
 *     IoWriteCrashDump
 *     MiWalkPageTablesRecursivelyNoSynch
 *     PopHiberCheckForDebugBreak
 * Callees:
 *     DbgBreakPointWithStatus
 *     KdPollBreakIn
 */

void KdCheckForDebugBreak()
{
  if ( !KdPitchDebugger && (_BYTE)KdDebuggerEnabled || KdEventLoggingEnabled )
  {
    if ( KdPollBreakIn() )
    {
      DbgBreakPointWithStatus(1u);
    }
  }
}
