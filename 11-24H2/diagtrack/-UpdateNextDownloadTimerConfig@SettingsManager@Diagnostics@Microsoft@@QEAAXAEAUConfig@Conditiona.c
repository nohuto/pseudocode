/*
 * XREFs of ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180046DB0
 * Callers:
 *     ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800468E8 (-ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 * Callees:
 *     ?GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z @ 0x180023CA8 (-GetMillisToNextDownload@SettingsEndpoint@Diagnostics@Microsoft@@QEBAKK@Z.c)
 *     ?GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180046FC4 (-GetMillisToNextDownloadNoInternetAvaiable@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180047044 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180047118 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x180048354 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800B8ED0 (-GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_t.c)
 */

void __fastcall Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
        Microsoft::Diagnostics::SettingsManager *this,
        struct Microsoft::Diagnostics::ConditionalTimer::Config *a2)
{
  __int64 ***v4; // rbx
  __int64 **i; // rdi
  unsigned int MillisToNextDownload; // eax
  int v7; // ecx
  unsigned int MillisToNextDownloadOnBattery; // eax
  unsigned int v9; // ecx
  unsigned int MillisToNextDownloadOnCostedNetwork; // eax
  unsigned int v11; // ecx
  unsigned int MillisToNextDownloadInConnectedStandby; // eax
  unsigned int v13; // ecx
  __int16 *v14; // rsi
  __int64 v15; // rdx
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int MillisToNextDownloadNoInternetAvaiable; // eax
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int128 v27; // [rsp+20h] [rbp-58h]
  __int128 v28; // [rsp+30h] [rbp-48h] BYREF
  __int128 v29; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v30; // [rsp+80h] [rbp+8h] BYREF

  *(_DWORD *)a2 = -1;
  *((_DWORD *)a2 + 1) = -1;
  *((_DWORD *)a2 + 2) = -1;
  *((_DWORD *)a2 + 3) = -1;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 104));
  std::_Mutex_base::lock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 440));
  v4 = (__int64 ***)*((_QWORD *)this + 64);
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
    v9 = *((_DWORD *)a2 + 1);
    if ( MillisToNextDownloadOnBattery < v9 )
      v9 = MillisToNextDownloadOnBattery;
    *((_DWORD *)a2 + 1) = v9;
    MillisToNextDownloadOnCostedNetwork = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadOnCostedNetwork(
                                            this,
                                            (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v11 = *((_DWORD *)a2 + 2);
    if ( MillisToNextDownloadOnCostedNetwork < v11 )
      v11 = MillisToNextDownloadOnCostedNetwork;
    *((_DWORD *)a2 + 2) = v11;
    MillisToNextDownloadInConnectedStandby = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadInConnectedStandby(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v13 = *((_DWORD *)a2 + 3);
    if ( MillisToNextDownloadInConnectedStandby < v13 )
      v13 = MillisToNextDownloadInConnectedStandby;
    *((_DWORD *)a2 + 3) = v13;
    v14 = (__int16 *)i[6];
    v15 = (unsigned int)v14[4];
    v30 = dword_1803CD078[v15];
    *(_QWORD *)&v27 = L"InGeneralQuietMillis";
    *((_QWORD *)&v27 + 1) = 20LL;
    v28 = v27;
    v29 = *(_OWORD *)&(&off_18039BCE0)[2 * v15];
    ((void (__fastcall *)(Microsoft::Diagnostics::SettingsManager *, __int128 *, __int128 *, unsigned int *, const wchar_t *, __int64))Microsoft::Diagnostics::SettingsManager::GetTimerParameter)(
      this,
      &v29,
      &v28,
      &v30,
      L"InGeneralQuietMillis",
      20LL);
    v16 = Microsoft::Diagnostics::SettingsEndpoint::GetMillisToNextDownload(
            (Microsoft::Diagnostics::SettingsEndpoint *)v14,
            v30);
    v17 = *((_DWORD *)a2 + 4);
    if ( v16 < v17 )
      v17 = v16;
    *((_DWORD *)a2 + 4) = v17;
    MillisToNextDownloadNoInternetAvaiable = Microsoft::Diagnostics::SettingsManager::GetMillisToNextDownloadNoInternetAvaiable(
                                               this,
                                               (const struct Microsoft::Diagnostics::SettingsEndpoint *)i[6]);
    v19 = *((_DWORD *)a2 + 5);
    if ( MillisToNextDownloadNoInternetAvaiable < v19 )
      v19 = MillisToNextDownloadNoInternetAvaiable;
    *((_DWORD *)a2 + 5) = v19;
  }
  _Mtx_unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 440));
  _Mtx_unlock((Microsoft::Diagnostics::SettingsManager *)((char *)this + 104));
  v20 = 60000 * *((_DWORD *)this + 195);
  v21 = v20;
  if ( *(_DWORD *)a2 >= v20 )
    v21 = *(_DWORD *)a2;
  *(_DWORD *)a2 = v21;
  v22 = v20;
  if ( *((_DWORD *)a2 + 1) >= v20 )
    v22 = *((_DWORD *)a2 + 1);
  *((_DWORD *)a2 + 1) = v22;
  v23 = v20;
  if ( *((_DWORD *)a2 + 2) >= v20 )
    v23 = *((_DWORD *)a2 + 2);
  *((_DWORD *)a2 + 2) = v23;
  v24 = v20;
  if ( *((_DWORD *)a2 + 3) >= v20 )
    v24 = *((_DWORD *)a2 + 3);
  *((_DWORD *)a2 + 3) = v24;
  v25 = *((_DWORD *)a2 + 4);
  if ( v25 < v20 )
    v25 = v20;
  *((_DWORD *)a2 + 4) = v25;
  v26 = *((_DWORD *)a2 + 5);
  if ( v26 < v20 )
    v26 = v20;
  *((_DWORD *)a2 + 5) = v26;
  *((_DWORD *)a2 + 6) = 1800000;
}
