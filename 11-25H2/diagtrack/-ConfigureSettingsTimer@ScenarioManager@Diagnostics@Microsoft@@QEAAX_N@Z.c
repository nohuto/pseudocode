/*
 * XREFs of ?ConfigureSettingsTimer@ScenarioManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800468E8
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18013B498 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18018A888 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180199810 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x1802717D0 (-NotifySettingUpdate@ScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z @ 0x180005F14 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPE.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180043BE0 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x180045454 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180045720 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x180046DB0 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800B90D8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800B90D8.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18015F434 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ?GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ @ 0x1801976C0 (-GetLastDownloadAttemptTime@SettingsManager@Diagnostics@Microsoft@@SA_KXZ.c)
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
  unsigned int v12; // esi
  int v13; // edi
  unsigned int UniformDistributionRandomIntIn; // ebx
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  char IsTestHookEnabled; // bl
  struct Microsoft::Diagnostics::SettingsManager *v20; // rax
  int v21; // ecx
  struct Microsoft::Diagnostics::SettingsManager *v22; // rax
  int v23; // ecx
  __int128 v24; // [rsp+40h] [rbp-38h] BYREF
  int v25; // [rsp+50h] [rbp-28h] BYREF
  int v26; // [rsp+54h] [rbp-24h]
  int v27; // [rsp+58h] [rbp-20h]
  int v28; // [rsp+5Ch] [rbp-1Ch]
  int v29; // [rsp+60h] [rbp-18h]
  int v30; // [rsp+64h] [rbp-14h]
  int v31; // [rsp+68h] [rbp-10h]
  Microsoft::Diagnostics::ScenarioManager *v32; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int v33; // [rsp+B8h] [rbp+40h] BYREF
  int v34; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v35; // [rsp+C8h] [rbp+50h] BYREF

  v32 = this;
  v31 = 0;
  v4 = a2;
  v25 = -1;
  v26 = -1;
  v27 = -1;
  v28 = -1;
  v29 = -1;
  v30 = -1;
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      a2,
                      a3,
                      a4);
  Microsoft::Diagnostics::SettingsManager::UpdateNextDownloadTimerConfig(
    SettingsManager,
    (struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v25);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo(&gs_lifetimeManager, &v33, 0LL) & 4) == 0 )
  {
    v33 = 259200000;
    v20 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v6,
            v7,
            v8);
    *((_QWORD *)&v24 + 1) = 34LL;
    *(_QWORD *)&v24 = L"CoreTelOptedOutSettingsTimerMillis";
    Microsoft::Diagnostics::SettingsManager::GetSetting(v20, &v24, &v33);
    v8 = (const char *)v33;
    v25 = v33;
    v26 = v33;
    v27 = v33;
    v28 = v33;
    if ( (unsigned int)dword_1804643B0 > 4 )
    {
      if ( (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 512LL) )
      {
        v33 = (unsigned int)v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v21,
          (unsigned int)&unk_180400D63,
          v7,
          (_DWORD)v8,
          (__int64)&v33);
      }
    }
  }
  *((_QWORD *)&v24 + 1) = 16LL;
  *(_QWORD *)&v24 = L"SettingsDownload";
  Microsoft::Diagnostics::ConditionalTimer::UpdateConfigFromSettings(&v24, (__int64)&v25, v7, v8);
  if ( v4 )
  {
    v33 = 0;
    v24 = *(_OWORD *)&off_180380FC0;
    IsTestHookEnabled = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v24, (__int64)&v33);
    if ( !Microsoft::Diagnostics::SettingsManager::GetLastDownloadAttemptTime() || IsTestHookEnabled )
    {
      UniformDistributionRandomIntIn = v33;
    }
    else
    {
      LODWORD(v32) = 300000;
      v22 = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v9,
              v10,
              v11);
      *((_QWORD *)&v24 + 1) = 48LL;
      *(_QWORD *)&v24 = L"SettingsDownloadTimer_RandomDelayAtBootMaxMillis";
      Microsoft::Diagnostics::SettingsManager::GetSetting(v22, &v24, &v32);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0LL,
                                         (unsigned int)v32);
      v33 = UniformDistributionRandomIntIn;
    }
    if ( (unsigned int)dword_1804643B0 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804643B0, 512LL) )
    {
      LODWORD(v32) = UniformDistributionRandomIntIn;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v23,
        (unsigned int)&unk_180400C6D,
        v10,
        (_DWORD)v11,
        (__int64)&v32);
      UniformDistributionRandomIntIn = v33;
    }
    v25 = UniformDistributionRandomIntIn;
    v13 = UniformDistributionRandomIntIn;
    v26 = UniformDistributionRandomIntIn;
    v12 = UniformDistributionRandomIntIn;
    v28 = UniformDistributionRandomIntIn;
  }
  else
  {
    v12 = v28;
    v13 = v26;
    UniformDistributionRandomIntIn = v25;
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         v9,
                         v10,
                         v11);
  v24 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioManager::k_settingsTimerName;
  Microsoft::Diagnostics::SystemStateManager::ConfigureTimer(SystemStateManager, &v24, (__int64)&v25);
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x200) != 0
    && (qword_1804643C8 & 0x200) == qword_1804643C8 )
  {
    LODWORD(v32) = v27;
    v33 = v12;
    v34 = v13;
    v35 = UniformDistributionRandomIntIn;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v16,
      (__int64)&unk_180400CC3,
      v17,
      v18,
      (__int64)&v35,
      (__int64)&v34,
      (__int64)&v32,
      (__int64)&v33);
  }
}
