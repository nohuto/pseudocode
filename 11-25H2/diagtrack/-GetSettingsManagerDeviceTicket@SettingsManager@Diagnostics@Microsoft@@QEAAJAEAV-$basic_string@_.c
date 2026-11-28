/*
 * XREFs of ?GetSettingsManagerDeviceTicket@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180208B4C
 * Callers:
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x180206E7C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x1802087FC (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetSettingsManagerDeviceTicket(__int64 a1, char *a2)
{
  struct _GUID v5; // [rsp+20h] [rbp-18h] BYREF

  *(struct _GUID *)(a1 + 424) = *Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdGuid(&v5);
  return Microsoft::Diagnostics::DeviceTicket::GetTicket(a1 + 360, a2);
}
