/*
 * XREFs of PopNotifyCallbacksPreSleep
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     ExNotifyCallback
 *     PopCheckpointSystemSleep
 *     PopDiagTraceEventNoPayload
 */

unsigned __int64 PopNotifyCallbacksPreSleep()
{
  PopCheckpointSystemSleep(8);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_PRESLEEP_CALLBACKS_START);
  ExNotifyCallback(ExCbPowerState, (PVOID)3, 0LL);
  PopDiagTraceEventNoPayload(&POP_ETW_EVENT_PRESLEEP_CALLBACKS_STOP);
  return PopCheckpointSystemSleep(9);
}
