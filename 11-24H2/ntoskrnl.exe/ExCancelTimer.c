/*
 * XREFs of ExCancelTimer
 * Callers:
 *     EtwpStopLoggerInstance
 *     EtwpUpdatePeriodicCaptureState
 *     PnpWatchdogTimerPause
 *     WdtpCancelTimer
 * Callees:
 *     ExpCheckForFreedEnhancedTimer
 *     KeCancelTimer2
 */

BOOLEAN ExCancelTimer(PEX_TIMER Timer, PEXT_CANCEL_PARAMETERS Parameters)
{
  ExpCheckForFreedEnhancedTimer((ULONG_PTR)Timer);
  return KeCancelTimer2((__int64)Timer, (__int64)Parameters);
}
