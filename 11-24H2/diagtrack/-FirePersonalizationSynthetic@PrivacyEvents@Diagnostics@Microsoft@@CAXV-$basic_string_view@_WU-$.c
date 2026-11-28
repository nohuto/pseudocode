/*
 * XREFs of ?FirePersonalizationSynthetic@PrivacyEvents@Diagnostics@Microsoft@@CAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18030F9AC
 * Callers:
 *     ?OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180173EE0 (-OnUserLogon@PrivacyEvents@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_2_::_lambda_1_::operator() @ 0x18030F59C (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_2_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::PrivacyEvents::CreateUserListeners_::_11_::_lambda_1_::operator() @ 0x18030F6F0 (_Microsoft--Diagnostics--PrivacyEvents--CreateUserListeners_--_11_--_lambda_1_--operator().c)
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180310158 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 * Callees:
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800493E8 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180058FA4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18007684C (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017BA84 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802BC320 (-SetUserSid@ITriggerInst@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::PrivacyEvents::FirePersonalizationSynthetic(__int128 *a1)
{
  __int64 v2; // rdx
  unsigned int *v3; // rax
  const char *v4; // r9
  int v5[4]; // [rsp+40h] [rbp-4F8h] BYREF
  __int128 v6; // [rsp+50h] [rbp-4E8h] BYREF
  _BYTE v7[32]; // [rsp+60h] [rbp-4D8h] BYREF
  _BYTE v8[1080]; // [rsp+80h] [rbp-4B8h] BYREF
  __int128 v9; // [rsp+4B8h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+538h] [rbp+0h]

  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v5, 0) & 4) != 0
    && (*Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, v5, 0) & 0x1000) != 0 )
  {
    *(_QWORD *)&v6 = L"TailoredExperiencesWithDiagnosticDataUpdate";
    *((_QWORD *)&v6 + 1) = 43LL;
    try
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v8,
        &v6,
        2048LL,
        0x800000000000LL,
        1,
        2,
        0);
      v9 = s_microsoftPartnerGroupId;
      v8[289] = 1;
      v8[290] = ((unsigned __int16)(qword_180475172 - 3) <= 1u) + 1;
      v6 = *a1;
      v2 = std::wstring::wstring((__int64)v7, &v6);
      Microsoft::Diagnostics::ITriggerInst::SetUserSid((__int64)v8, v2);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v7);
      v6 = 0LL;
      v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
             v5,
             (unsigned __int64)&v6);
      Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v8,
        *v3);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v8);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x190,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\privacyevents.cpp",
        v4);
    }
  }
}
