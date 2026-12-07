/*
 * XREFs of Command_ProcessCrbCompletion
 * Callers:
 *     Command_ControllerResetPostReset
 *     Command_FailAllCommands
 *     Command_HandleCommandRingStoppedEvent
 *     Command_InternalSendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Command_ProcessCrbCompletion(__int64 a1)
{
  return (*(__int64 (**)(void))(a1 + 40))();
}
