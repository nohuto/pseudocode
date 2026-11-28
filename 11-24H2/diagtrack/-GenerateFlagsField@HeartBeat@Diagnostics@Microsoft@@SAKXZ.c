/*
 * XREFs of ?GenerateFlagsField@HeartBeat@Diagnostics@Microsoft@@SAKXZ @ 0x1800B2120
 * Callers:
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F816C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801ED81C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ??4?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180025BAC (--4-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B7CC (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003B844 (-NetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18003C23C (-DeviceOnAcPower@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ @ 0x18003C25C (-GetSystemStateManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSystemStateManager@23@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x180043DAC (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x180044C84 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B27EC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B2D3C (--1ETWTriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1801561A8 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175D40 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@?$shared_ptr@$$CBUCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAAXQEAUCacheTraceInfo@Diagnostics@Microsoft@@QEAV_Ref_count_base@1@@Z @ 0x18017DEC8 (--$_Set_ptr_rep_and_enable_shared@UCacheTraceInfo@Diagnostics@Microsoft@@@-$shared_ptr@$$CBUCach.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18017DF40 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     ?load@?$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z @ 0x1801D7368 (-load@-$_Atomic_storage@J$03@std@@QEBAJW4memory_order@2@@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1801F14E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GenerateFlagsField(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _DWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // r9
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  const char *v13; // r9
  __int64 v14; // r8
  const char *v15; // r9
  Microsoft::Diagnostics::SystemStateManager *SystemStateManager; // rsi
  const char *v17; // r9
  char v18; // al
  unsigned int v19; // edx
  int v20; // r8d
  int v21; // r9d
  unsigned int v22; // ebx
  __int128 v24; // [rsp+38h] [rbp-D0h] BYREF
  double v25[4]; // [rsp+48h] [rbp-C0h] BYREF
  double v26[4]; // [rsp+68h] [rbp-A0h] BYREF
  double v27[4]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v29; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  __int128 v32; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v33; // [rsp+E8h] [rbp-20h]
  __int64 v34; // [rsp+F0h] [rbp-18h]
  __int128 v35; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v36; // [rsp+108h] [rbp+0h]
  __int64 v37; // [rsp+110h] [rbp+8h]
  _BYTE v38[576]; // [rsp+118h] [rbp+10h] BYREF
  _QWORD v39[54]; // [rsp+358h] [rbp+250h] BYREF
  __int64 v40; // [rsp+508h] [rbp+400h]
  wil::details::in1diag3 *retaddr; // [rsp+580h] [rbp+478h]

  if ( (unsigned __int16)(qword_180475172 - 3) > 1u )
  {
    v28 = s_microsoftTelemetryGroupId;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    std::wstring::_Construct<1,wchar_t *>((char **)&v29, L"MicrosoftTelemetry", 0x12uLL);
    v32 = 0LL;
    v33 = 0LL;
    v34 = 7LL;
    LOWORD(v32) = 0;
    v35 = 0LL;
    v36 = 0LL;
    v37 = 7LL;
    LOWORD(v35) = 0;
    v4 = operator new(0x80uLL);
    *(_OWORD *)v4 = 0LL;
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
    std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
      v4 + 4,
      &v28);
    v24 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo const>::_Set_ptr_rep_and_enable_shared<Microsoft::Diagnostics::CacheTraceInfo>(
      &v24,
      v5,
      v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v35);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v32);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v29);
    if ( BYTE4(qword_180475172) )
    {
      Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v38);
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::operator=(v39, &v24);
      v40 = 0x800000000000LL;
      if ( (__int16)qword_180475172 == 1 )
      {
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
          (RTL_SRWLOCK *)xmmword_180475000,
          (__int64)v25,
          (__int64)v38,
          0,
          0);
      }
      else
      {
        if ( (__int16)qword_180475172 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8DC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v7);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*((_QWORD *)&xmmword_1804750E0 + 1));
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v25[0],
        v8,
        v9);
      v40 = 0x400000000000LL;
      if ( (__int16)qword_180475172 == 1 )
      {
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
          (RTL_SRWLOCK *)xmmword_180475000,
          (__int64)v26,
          (__int64)v38,
          0,
          0);
      }
      else
      {
        if ( (__int16)qword_180475172 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8DC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v10);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*((_QWORD *)&xmmword_1804750E0 + 1));
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v26[0],
        v11,
        v12);
      v40 = 0x200000000000LL;
      if ( (__int16)qword_180475172 == 1 )
      {
        Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(
          (RTL_SRWLOCK *)xmmword_180475000,
          (__int64)v27,
          (__int64)v38,
          0,
          0);
      }
      else
      {
        if ( (__int16)qword_180475172 != 2 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x8DC,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
            v13);
        Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*((_QWORD *)&xmmword_1804750E0 + 1));
      }
      Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
        v27[0],
        v14,
        v15);
      Microsoft::Diagnostics::ETWTriggerInst::~ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v38);
    }
    if ( *((_QWORD *)&v24 + 1) )
      std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v24 + 1));
  }
  SystemStateManager = Microsoft::Diagnostics::LifetimeManager::GetSystemStateManager(
                         (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                         a2,
                         a3,
                         a4);
  Microsoft::Diagnostics::SystemStateManager::NetworkAvailable(SystemStateManager);
  Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(SystemStateManager);
  if ( (unsigned int)std::_Atomic_storage<long,4>::load((char *)SystemStateManager + 236) > 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x2EA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\heartbeat.cpp",
      v17);
  v18 = Microsoft::Diagnostics::SystemStateManager::DeviceOnAcPower(SystemStateManager);
  v22 = v19 | 0x80;
  if ( !v18 )
    v22 = v19;
  if ( (unsigned int)dword_180466348 > 4
    && (qword_180466358 & 0x80400) != 0
    && (qword_180466360 & 0x80400) == qword_180466360 )
  {
    LODWORD(v24) = v22;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (unsigned int)&dword_180466348,
      (unsigned int)&unk_18040FBCA,
      v20,
      v21,
      (__int64)&v24);
  }
  return v22;
}
