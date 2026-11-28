/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180056564
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180055260 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180056784 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056938 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056DD0 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180056E98 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180057D9C (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // rbx
  __int64 **i; // rdi
  unsigned int MillisToNextDownload; // eax
  unsigned int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v13; // ecx
  unsigned int MillisToNextDownloadInConnectedStandby; // eax
  unsigned int v15; // ecx
  __int16 *v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // rdx
  unsigned int v19; // eax
  unsigned int v20; // ecx
  unsigned int MillisToNextDownloadNoInternetAvaiable; // eax
  unsigned int v22; // ecx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  _QWORD v29[2]; // [rsp+20h] [rbp-40h] BYREF
  _Mtx_t v30; // [rsp+30h] [rbp-30h] BYREF
  char v31; // [rsp+38h] [rbp-28h]
  _Mtx_t v32; // [rsp+40h] [rbp-20h] BYREF
  char v33; // [rsp+48h] [rbp-18h]
  __int128 v34; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v35; // [rsp+90h] [rbp+30h] BYREF

  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v32, (__int64)this + 152);
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)&v30, (__int64)this + 632);
  v4 = (__int64 ***)*((_QWORD *)this + 100);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    MillisToNextDownload = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
                             (Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                             0);
    v7 = *(_DWORD *)a2;
    if ( MillisToNextDownload < *(_DWORD *)a2 )
      v7 = MillisToNextDownload;
    *(_DWORD *)a2 = v7;
    MillisToNextDownloadOnBattery = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnBattery(
                                      this,
                                      (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v11 )
      v11 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v11;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6],
                                            v9,
                                            v10);
    v13 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v13 )
      v13 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v13;
    MillisToNextDownloadInConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v15 = *((_DWORD *)a2 + 3);
    if ( MillisToNextDownloadInConnectedStandby < v15 )
      v15 = MillisToNextDownloadInConnectedStandby;
    *((_DWORD *)a2 + 3) = v15;
    v16 = (__int16 *)i[6];
    v17 = (unsigned int)v16[4];
    v35 = dword_1803DCAD0[v17];
    v29[0] = L"InGeneralQuietMillis";
    v29[1] = std::_WChar_traits<wchar_t>::length(L"InGeneralQuietMillis", v17);
    v34 = *(_OWORD *)&(&off_1803AA440)[2 * v18];
    Microsoft::Diagnostics::SettingsManager::GetTimerParameter(this, &v34, v29, &v35);
    v19 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v16,
            v35);
    v20 = *((_DWORD *)a2 + 4);
    if ( v19 < v20 )
      v20 = v19;
    *((_DWORD *)a2 + 4) = v20;
    MillisToNextDownloadNoInternetAvaiable = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v22 = *((_DWORD *)a2 + 5);
    if ( MillisToNextDownloadNoInternetAvaiable < v22 )
      v22 = MillisToNextDownloadNoInternetAvaiable;
    *((_DWORD *)a2 + 5) = v22;
  }
  if ( v31 )
    _Mtx_unlock(v30);
  if ( v33 )
    _Mtx_unlock(v32);
  v23 = 60000 * std::_Atomic_storage<unsigned long,4>::load((char *)this + 1116, 5LL);
  v24 = v23;
  if ( *(_DWORD *)a2 >= v23 )
    v24 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v24;
  v25 = v23;
  if ( *((_DWORD *)a2 + 1) >= v23 )
    v25 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v25;
  v26 = v23;
  if ( *((_DWORD *)a2 + 2) >= v23 )
    v26 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v26;
  v27 = v23;
  if ( *((_DWORD *)a2 + 3) >= v23 )
    v27 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v27;
  v28 = v23;
  if ( *((_DWORD *)a2 + 4) >= v23 )
    v28 = *((_DWORD *)a2 + 4);
  *((_DWORD *)a2 + 4) = v28;
  if ( *((_DWORD *)a2 + 5) >= v23 )
    v23 = *((_DWORD *)a2 + 5);
  *((_DWORD *)a2 + 5) = v23;
  *((_DWORD *)a2 + 6) = 1800000;
}
