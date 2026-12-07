/*
 * XREFs of ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z
 * Callees:
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
        WindowManagementEventsTelemetryAggregator *this,
        int a2)
{
  *((_BYTE *)this + 57) = 1;
  IncrementInputCount((WindowManagementEventsTelemetryAggregator *)((char *)this + 16), a2);
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
  {
    WindowManagementEventsTelemetryAggregator::SendPendingEvents((LARGE_INTEGER *)this);
  }
}
