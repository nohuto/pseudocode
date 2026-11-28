/*
 * XREFs of ?StopAcceptingApiCalls@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180254D60
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ @ 0x180231080 (-StopAcceptingApiCalls@UtcApiManagerBase@Diagnostics@Microsoft@@UEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AgentUtcApiManager::StopAcceptingApiCalls(
        Microsoft::Diagnostics::AgentUtcApiManager *this)
{
  Microsoft::Diagnostics::UtcApiManagerBase::StopAcceptingApiCalls(this);
  Microsoft::Diagnostics::AgentUtcApiManager::CancelInProgressHostApiCalls(this);
}
