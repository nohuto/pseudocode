/*
 * XREFs of ?UpdateSnapEvents@WindowManagementEventsTelemetryAggregator@@QEAAXI@Z @ 0x1800A6388
 * Callers:
 *     ?OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_INFO@@@Z @ 0x180049134 (-OnShellWindowManagementNotify@WindowManagementEvents@@AEAAXQEBU_SHELL_WINDOWMANAGEMENT_NOTIFY_I.c)
 * Callees:
 *     ?ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ @ 0x1800A6454 (-ShouldSendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAA_NXZ.c)
 *     ?SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ @ 0x1800A64C8 (-SendPendingEvents@WindowManagementEventsTelemetryAggregator@@AEAAXXZ.c)
 *     ?IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z @ 0x18010C994 (-IncrementInputCount@@YAXAEAUInputCount@WindowManagementEventsTelemetry@@I@Z.c)
 */

void __fastcall WindowManagementEventsTelemetryAggregator::UpdateSnapEvents(
        WindowManagementEventsTelemetryAggregator *this,
        unsigned int a2)
{
  *((_BYTE *)this + 57) = 1;
  IncrementInputCount((WindowManagementEventsTelemetryAggregator *)((char *)this + 16), a2);
  if ( WindowManagementEventsTelemetryAggregator::ShouldSendPendingEvents(this) )
    WindowManagementEventsTelemetryAggregator::SendPendingEvents(this);
}
