/*
 * XREFs of ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056938
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180056564 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18017B248 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180057D9C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2)
{
  __int64 v2; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r10
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (unsigned int)*((__int16 *)a2 + 4);
  v10[0] = L"NoInternetAvailableMillis";
  v12 = dword_1803DCAC0[v2];
  v10[1] = std::_WChar_traits<wchar_t>::length(L"NoInternetAvailableMillis", &_ImageBase, v2);
  v11 = *(_OWORD *)(v4 + 16 * v5 + 3843136);
  Microsoft::Diagnostics::SettingsManager::GetTimerParameter(v6, &v11, v10, &v12);
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload((unsigned __int64)a2, v12, v7, v8);
}
