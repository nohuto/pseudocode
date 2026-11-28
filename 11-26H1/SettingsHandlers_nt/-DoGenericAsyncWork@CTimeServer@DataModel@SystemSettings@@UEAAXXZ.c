/*
 * XREFs of ?DoGenericAsyncWork@CTimeServer@DataModel@SystemSettings@@UEAAXXZ @ 0x1800EBBF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CTimeServer::DoGenericAsyncWork(
        SystemSettings::DataModel::CTimeServer *this)
{
  SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
    0LL,
    (const WCHAR *)L"SetTimeServer");
}
