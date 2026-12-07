/*
 * XREFs of PopPowerAggregatorDiagTraceEvent
 * Callers:
 *     PopNotifyCsStateExited
 *     PopPowerAggregatorDozeTimerArm
 *     PopPowerAggregatorDozeTimerWorker
 *     PopPowerAggregatorWorker
 * Callees:
 *     EtwEventEnabled
 *     EtwWrite
 */

void __fastcall PopPowerAggregatorDiagTraceEvent(
        PCEVENT_DESCRIPTOR EventDescriptor,
        ULONG UserDataCount,
        PEVENT_DATA_DESCRIPTOR UserData)
{
  if ( PopDiagHandleRegistered )
  {
    if ( EtwEventEnabled(PopDiagHandle, EventDescriptor) )
    {
      EtwWrite(PopDiagHandle, EventDescriptor, 0LL, UserDataCount, UserData);
    }
  }
}
