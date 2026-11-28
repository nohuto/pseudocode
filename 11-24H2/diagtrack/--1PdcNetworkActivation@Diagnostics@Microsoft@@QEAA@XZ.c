/*
 * XREFs of ??1PdcNetworkActivation@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012F2F0
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180207A0C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::Execute_::_1_::dtor$3 @ 0x18035C562 (_Microsoft--Diagnostics--AsimovUploadWorkItem--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SettingsManager::DownloadLatest_::_1_::dtor$1 @ 0x180361003 (_Microsoft--Diagnostics--SettingsManager--DownloadLatest_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::SettingsManager::ApiDownloadSettingsWorkCallback_::_1_::dtor$7 @ 0x18036AEE4 (_Microsoft--Diagnostics--SettingsManager--ApiDownloadSettingsWorkCallback_--_1_--dtor$7.c)
 * Callees:
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18012F328 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::~PdcNetworkActivation(
        Microsoft::Diagnostics::PdcNetworkActivation *this)
{
  Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(this, 0xFFFFFFFFLL);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::PdcNetworkActivation *)((char *)this + 112));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::PdcNetworkActivation *)((char *)this + 56));
}
