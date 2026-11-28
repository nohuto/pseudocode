/*
 * XREFs of ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180048354
 * Callers:
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180046DB0 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PEAUOneSettingsDownloadSession@@AEB_KAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$optional@K@7@AEA_N@Z @ 0x180138F54 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAVSettingsEndpoint@23@PE.c)
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x18013C3A8 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180048458 (-IsCtaRegionPolicyActive@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B8ED0 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
        Microsoft::Diagnostics::SettingsManager *this,
        const struct Microsoft::Diagnostics::SettingsEndpoint *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v6; // edi
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+60h] [rbp+18h] BYREF

  v6 = -1;
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         (__int64)a2,
                         a3,
                         a4);
  if ( !Microsoft::Diagnostics::SystemStateManager::IsCtaRegionPolicyActive(SystemStateManager) )
  {
    v8 = (unsigned int)*((__int16 *)a2 + 4);
    v10[1] = 21LL;
    v12 = dword_1803CD108[v8];
    v10[0] = L"OnCostedNetworkMillis";
    v11 = *(_OWORD *)&(&off_18039BCE0)[2 * v8];
    ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, _QWORD *, int *))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
      this,
      &v11,
      v10,
      &v12);
    v6 = v12;
  }
  return Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(a2, v6);
}
