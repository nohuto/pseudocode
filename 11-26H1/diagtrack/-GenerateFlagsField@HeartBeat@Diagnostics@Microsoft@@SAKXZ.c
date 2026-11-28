/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x180082AF4
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x18002C654 (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180243138 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003D804 (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003D8C0 (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DEA8 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003DF74 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003E188 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800832D8 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083380 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180083464 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z @ 0x1800B96B4 (-load@-$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801EF864 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1802468E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  char *v4; // rsi
  const char *v5; // r9
  std::_Ref_count_base *v6; // rcx
  const char *v7; // r9
  const char *v8; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rsi
  unsigned int v10; // eax
  char v11; // al
  int v12; // r8d
  unsigned int v13; // r9d
  unsigned int v14; // ebx
  int v16; // [rsp+28h] [rbp-E0h]
  int v17; // [rsp+28h] [rbp-E0h]
  _QWORD v18[2]; // [rsp+38h] [rbp-D0h] BYREF
  double v19[3]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v21; // [rsp+78h] [rbp-90h] BYREF
  __int64 v22; // [rsp+88h] [rbp-80h]
  __int64 v23; // [rsp+90h] [rbp-78h]
  _BYTE v24[32]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[32]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v26[576]; // [rsp+D8h] [rbp-30h] BYREF
  char *v27; // [rsp+318h] [rbp+210h]
  std::_Ref_count_base *v28; // [rsp+320h] [rbp+218h]
  _BYTE v29[80]; // [rsp+478h] [rbp+370h] BYREF
  __int64 v30; // [rsp+4C8h] [rbp+3C0h]
  wil::details::in1diag3 *retaddr; // [rsp+540h] [rbp+438h]

  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    v20 = s_microsoftTelemetryGroupId;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v21, L"MicrosoftTelemetry", 18LL);
    std::wstring::wstring(v24);
    std::wstring::wstring(v25);
    v4 = (char *)operator new(0x80uLL);
    *(_OWORD *)v4 = 0LL;
    *((_DWORD *)v4 + 2) = 1;
    *((_DWORD *)v4 + 3) = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      v4 + 16,
      &v20);
    v18[0] = v4 + 16;
    v18[1] = v4;
    std::wstring::_Tidy_deallocate(v25);
    std::wstring::_Tidy_deallocate(v24);
    std::wstring::_Tidy_deallocate(&v21);
    if ( (unsigned __int8)std::_Atomic_storage<bool,1>::load((char *)&qword_180488482 + 4, 5LL) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v26);
      _InterlockedAdd((volatile signed __int32 *)v4 + 2, 1u);
      v27 = v4 + 16;
      v6 = v28;
      v28 = (std::_Ref_count_base *)v4;
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
      v30 = 0x800000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
          xmmword_180488310,
          v19,
          v26,
          0LL,
          (_BYTE)qword_180488482 - 1);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v5);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v19,
          v26,
          0LL,
          0);
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v19[0]);
      v30 = 0x400000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        LOBYTE(v16) = qword_180488482 - 1;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v19, v26, 0LL, v16);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v7);
        LOBYTE(v16) = 0;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v19,
          v26,
          0LL,
          v16);
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v19[0]);
      v30 = 0x200000000000LL;
      if ( (__int16)qword_180488482 == 1 )
      {
        LOBYTE(v17) = qword_180488482 - 1;
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v19, v26, 0LL, v17);
      }
      else
      {
        if ( (__int16)qword_180488482 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v8);
        LOBYTE(v17) = 0;
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(
          *((_QWORD *)&xmmword_1804883F0 + 1),
          v19,
          v26,
          0LL,
          v17);
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v19[0]);
      Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v29);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v26);
    }
    std::_Ref_count_base::_Decref((std::_Ref_count_base *)v4);
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(SystemStateManager);
  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
  Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(SystemStateManager);
  v10 = std::_Atomic_storage<long,4>::load((char *)SystemStateManager + 380);
  if ( v10 > 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      (const char *)v10);
  v11 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager);
  v14 = v13 | 0x80;
  if ( !v11 )
    v14 = v13;
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x80400) != 0
    && (qword_1804793D0 & 0x80400) == qword_1804793D0 )
  {
    LODWORD(v18[0]) = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (unsigned int)&dword_1804793B8,
      (unsigned int)&unk_1804231E1,
      v12,
      v13,
      (__int64)v18);
  }
  return v14;
}
