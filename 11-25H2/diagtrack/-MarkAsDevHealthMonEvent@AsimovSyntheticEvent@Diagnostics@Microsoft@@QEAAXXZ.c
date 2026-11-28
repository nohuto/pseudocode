/*
 * XREFs of ?MarkAsDevHealthMonEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801505F4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18001EE10 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z @ 0x1800F814C (-LogSynthetic@HeartBeat@Diagnostics@Microsoft@@AEAAJAEBUHeartBeatCounters@23@AEA_K@Z.c)
 * Callees:
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180043B8C (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA?BV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017AD7C (-GetDhmTenantToken@DevHealthMonTenant@Diagnostics@Microsoft@@SA-BV-$basic_string@_WU-$char_trait.c)
 *     ??$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroupInfo@Diagnostics@Microsoft@@$$QEAU123@@Z @ 0x18017DDE0 (--$_Construct_in_place@UProviderGroupInfo@Diagnostics@Microsoft@@U123@@std@@YAXAEAUProviderGroup.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::MarkAsDevHealthMonEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  std::_Ref_count_base *v2; // rbx
  __int64 v3; // rcx
  _QWORD v4[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v5; // [rsp+30h] [rbp-39h]
  __int128 v6; // [rsp+40h] [rbp-29h] BYREF
  __int128 v7; // [rsp+50h] [rbp-19h] BYREF
  __int64 v8; // [rsp+60h] [rbp-9h]
  __int64 v9; // [rsp+68h] [rbp-1h]
  __int128 v10; // [rsp+70h] [rbp+7h] BYREF
  __int64 v11; // [rsp+80h] [rbp+17h]
  __int64 v12; // [rsp+88h] [rbp+1Fh]
  _BYTE v13[32]; // [rsp+90h] [rbp+27h] BYREF

  *(_OWORD *)((char *)this + 1080) = s_DevHealthMonGroupId;
  v6 = s_DevHealthMonGroupId;
  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v7,
    Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_heartBeatName, 8).m128i_u64[0]);
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(
    (char **)&v10,
    Microsoft::Diagnostics::DevHealthMonTenant::k_shortName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::DevHealthMonTenant::k_shortName, 8).m128i_u64[0]);
  Microsoft::Diagnostics::DevHealthMonTenant::GetDhmTenantToken(v13);
  v2 = (std::_Ref_count_base *)operator new(0x80uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ProviderGroupInfo>::`vftable';
  std::_Construct_in_place<Microsoft::Diagnostics::ProviderGroupInfo,Microsoft::Diagnostics::ProviderGroupInfo>(
    (char *)v2 + 16,
    &v6);
  v4[0] = v3;
  v4[1] = v2;
  v5 = 0LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(this, v4);
  std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v10);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v7);
}
