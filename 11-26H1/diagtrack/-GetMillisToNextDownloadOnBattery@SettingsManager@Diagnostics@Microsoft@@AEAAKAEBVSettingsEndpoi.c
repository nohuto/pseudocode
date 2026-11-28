/*
 * XREFs of ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056E98
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180056564 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180057D9C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v5; // rbx
  __int64 v6; // rax
  __int128 v7; // xmm0
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  const wchar_t *v11; // [rsp+20h] [rbp-20h] BYREF
  __int64 v12; // [rsp+28h] [rbp-18h]
  __int128 v13; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+28h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v11 = L"OnBatteryMs";
  v14 = dword_1803DCAA0[v2];
  v5 = 2 * v2;
  v12 = std::_WChar_traits<wchar_t>::length(L"OnBatteryMs");
  v13 = *(_OWORD *)&(&off_1803AA440)[v5];
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(this, &v13, &v11, &v14);
  v11 = L"OnBatteryMillis";
  v6 = std::_WChar_traits<wchar_t>::length(L"OnBatteryMillis");
  v7 = *(_OWORD *)&(&off_1803AA440)[v5];
  v12 = v6;
  v13 = v7;
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(this, &v13, &v11, &v14);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload((unsigned __int64)a2, v14, v8, v9);
}
