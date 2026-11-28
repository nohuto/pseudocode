/*
 * XREFs of ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800828CC
 * Callers:
 *     ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x18002B6C0 (-LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800815BC (--0ETWTriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z @ 0x1800832D8 (-IsSampledIn@LifetimeManager@Diagnostics@Microsoft@@QEAA_NN@Z.c)
 *     ??1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x180083380 (--1ETWTriggerDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800833B0 (--4-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x180083464 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B15B8 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1800B96C4 (-GetTriggerSettings@ScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigge.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 *     ?GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBVITriggerInst@23@VGetTriggerSettingsMode@23@_N@Z @ 0x1802468E4 (-GetTriggerSettings@AgentETWConsumer@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBVITrigg.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(char a1)
{
  __int64 v1; // rdi
  std::_Ref_count_base *v2; // rbx
  double v3; // r10
  const char *v4; // r9
  bool IsSampledIn; // bl
  double v7[3]; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v8; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v9; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v10; // [rsp+78h] [rbp-90h]
  __int64 v11; // [rsp+80h] [rbp-88h]
  _BYTE v12[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v13[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v14[576]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v15[352]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v16[80]; // [rsp+468h] [rbp+360h] BYREF
  __int64 v17; // [rsp+4B8h] [rbp+3B0h]
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488310, 0LL, 0LL) )
    return 0;
  if ( a1 == 1 )
  {
    v1 = 0x200000000000LL;
    goto LABEL_5;
  }
  if ( a1 != 2 )
  {
    if ( a1 == 3 )
    {
      v1 = 0x800000000000LL;
      goto LABEL_5;
    }
    return 0;
  }
  v1 = 0x400000000000LL;
LABEL_5:
  Microsoft::Diagnostics::ETWTriggerInst::ETWTriggerInst((Microsoft::Diagnostics::ETWTriggerInst *)v14);
  v8 = s_microsoftTelemetryGroupId;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v9, L"MicrosoftTelemetry", 18LL);
  std::wstring::wstring(v12);
  std::wstring::wstring(v13);
  v2 = (std::_Ref_count_base *)operator new(0x80uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
    (char *)v2 + 16,
    &v8);
  v7[0] = v3;
  *(_QWORD *)&v7[1] = v2;
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::operator=(v15, v7);
  std::_Ref_count_base::_Decref(v2);
  std::wstring::_Tidy_deallocate(v13);
  std::wstring::_Tidy_deallocate(v12);
  std::wstring::_Tidy_deallocate(&v9);
  v17 = v1;
  if ( (__int16)qword_180488482 == 1 )
  {
    LOBYTE(v4) = 0;
    Microsoft::Diagnostics::ScenarioManager::GetTriggerSettings(xmmword_180488310, v7, v14, v4, 0);
  }
  else
  {
    if ( (__int16)qword_180488482 != 2 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x8EE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v4);
    LOBYTE(v4) = 0;
    Microsoft::Diagnostics::AgentETWConsumer::GetTriggerSettings(*((_QWORD *)&xmmword_1804883F0 + 1), v7, v14, v4, 0);
  }
  IsSampledIn = Microsoft::Diagnostics::LifetimeManager::IsSampledIn(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  v7[0]);
  Microsoft::Diagnostics::ETWTriggerDef::~ETWTriggerDef((Microsoft::Diagnostics::ETWTriggerDef *)v16);
  Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v14);
  return IsSampledIn;
}
