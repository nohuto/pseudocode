/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800CC6D4
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180020668 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180101CE0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18017AEF4 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801C7CC8 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180006480 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180056564 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800569B4 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180057FE0 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180088BC0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1800CB368 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x180196FE0 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x1801AADD4 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ScenarioManager::ConfigureSettingsTimer(
        Microsoft::Diagnostics::ScenarioManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char v4; // bl
  Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // esi
  int v13; // edi
  int UniformDistributionRandomIntIn; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char IsTestHookEnabled; // bl
  struct Microsoft::Diagnostics::SettingsManager *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  struct Microsoft::Diagnostics::SettingsManager *v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // ecx
  __int128 v32; // [rsp+40h] [rbp-38h] BYREF
  int v33; // [rsp+50h] [rbp-28h] BYREF
  int v34; // [rsp+54h] [rbp-24h]
  int v35; // [rsp+58h] [rbp-20h]
  int v36; // [rsp+5Ch] [rbp-1Ch]
  int v37; // [rsp+60h] [rbp-18h]
  int v38; // [rsp+64h] [rbp-14h]
  int v39; // [rsp+68h] [rbp-10h]
  Microsoft::Diagnostics::ScenarioManager *v40; // [rsp+B0h] [rbp+38h] BYREF
  int v41; // [rsp+B8h] [rbp+40h] BYREF
  int v42; // [rsp+C0h] [rbp+48h] BYREF
  int v43; // [rsp+C8h] [rbp+50h] BYREF

  v40 = this;
  v39 = 0;
  v33 = -1;
  v34 = -1;
  v4 = a2;
  v35 = -1;
  v36 = -1;
  v37 = -1;
  v38 = -1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    SettingsManager,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v33);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v41, 0) & 4) == 0 )
  {
    v41 = 259200000;
    v20 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v6,
            v7,
            v8);
    *(_QWORD *)&v32 = L"CoreTelOptedOutSettingsTimerMillis";
    *((_QWORD *)&v32 + 1) = std::_WChar_traits<wchar_t>::length(
                              (__int64)L"CoreTelOptedOutSettingsTimerMillis",
                              v21,
                              v22,
                              v20);
    Microsoft::Diagnostics::SettingsManager::GetSetting(v23, &v32, &v41);
    v33 = v41;
    v34 = v41;
    v35 = v41;
    v36 = v41;
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
      {
        v41 = v26;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v24,
          (unsigned int)&unk_180412EEB,
          v25,
          v26,
          (__int64)&v41);
      }
    }
  }
  *(_QWORD *)&v32 = L"SettingsDownload";
  *((_QWORD *)&v32 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"SettingsDownload");
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v32, (__int64)&v33);
  if ( v4 )
  {
    v41 = 0;
    v32 = *(_OWORD *)&off_180392828;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v32, (__int64)&v41);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v41;
    }
    else
    {
      LODWORD(v40) = 300000;
      v27 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v9,
              v10,
              v11);
      *(_QWORD *)&v32 = L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      *((_QWORD *)&v32 + 1) = std::_WChar_traits<wchar_t>::length(
                                (__int64)L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis",
                                v28,
                                v29,
                                v27);
      Microsoft::Diagnostics::SettingsManager::GetSetting(v30, &v32, &v40);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(0LL);
      v41 = UniformDistributionRandomIntIn;
    }
    if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 512LL) )
    {
      LODWORD(v40) = UniformDistributionRandomIntIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v31,
        (unsigned int)&unk_180412DF5,
        v10,
        (_DWORD)v11,
        (__int64)&v40);
      UniformDistributionRandomIntIn = v41;
    }
    v33 = UniformDistributionRandomIntIn;
    v13 = UniformDistributionRandomIntIn;
    v34 = UniformDistributionRandomIntIn;
    v12 = UniformDistributionRandomIntIn;
    v36 = UniformDistributionRandomIntIn;
  }
  else
  {
    v12 = v36;
    v13 = v34;
    UniformDistributionRandomIntIn = v33;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v9,
                         v10,
                         v11);
  v32 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v32, (__int64)&v33);
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x200) != 0
    && (qword_1804793D0 & 0x200) == qword_1804793D0 )
  {
    LODWORD(v40) = v35;
    v41 = v12;
    v42 = v13;
    v43 = UniformDistributionRandomIntIn;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v16,
      (__int64)&unk_180412E4B,
      v17,
      v18,
      (__int64)&v43,
      (__int64)&v42,
      (__int64)&v40,
      (__int64)&v41);
  }
}
