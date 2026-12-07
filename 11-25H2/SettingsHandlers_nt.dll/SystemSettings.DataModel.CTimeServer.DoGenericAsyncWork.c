/*
 * XREFs of ?DoGenericAsyncWork@CTimeServer@DataModel@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$ExecuteFlow@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z
 */

void __fastcall SystemSettings::DataModel::CTimeServer::DoGenericAsyncWork(
        SystemSettings::DataModel::CTimeServer *this)
{
  SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlow<SystemSettings::DataModel::Details::AdminFlowTraits>(
    0LL,
    L"SetTimeServer");
}
