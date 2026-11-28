/*
 * XREFs of ?DisableProvider@AgentETWConsumer@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x1802F5730
 * Callers:
 *     <none>
 * Callees:
 *     ?StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z @ 0x180115FA0 (-StopConsumingGuid@EtwSession@Diagnostics@Microsoft@@QEBAXAEBU_GUID@@_N@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AgentETWConsumer::DisableProvider(TRACEHANDLE *this, const struct _GUID *a2)
{
  Microsoft::Diagnostics::EtwSession::StopConsumingGuid(this + 35, a2, 0);
}
