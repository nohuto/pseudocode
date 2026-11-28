/*
 * XREFs of ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180047118
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180046DB0 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B8ED0 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v4; // rbx
  __int128 v6; // xmm1
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  *((_QWORD *)&v8 + 1) = 11LL;
  v4 = 2 * v2;
  v10 = dword_1803CD0F8[v2];
  *(_QWORD *)&v8 = L"OnBatteryMs";
  v9 = *(_OWORD *)&(&off_18039BCE0)[2 * v2];
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v9,
    &v8,
    &v10);
  v6 = *(_OWORD *)&(&off_18039BCE0)[v4];
  *((_QWORD *)&v8 + 1) = 15LL;
  *(_QWORD *)&v8 = L"OnBatteryMillis";
  v9 = v8;
  v8 = v6;
  ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
    this,
    &v8,
    &v9,
    &v10);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v10);
}
