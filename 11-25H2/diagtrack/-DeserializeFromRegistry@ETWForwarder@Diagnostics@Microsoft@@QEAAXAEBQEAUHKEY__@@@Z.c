/*
 * XREFs of ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802BE950
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18022C898 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EA58 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007BF14 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802BEAB0 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1802BEAB0.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802BEB30 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1802BEB30.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 ForwarderIdForGuid; // rax
  int v9; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v10[3]; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v11[2]; // [rsp+30h] [rbp-30h] BYREF

  *((_QWORD *)&v11[0] + 1) = 11LL;
  v9 = 255;
  *(_QWORD *)&v11[0] = L"EnableLevel";
  Microsoft::Diagnostics::Utils::Registry::GetDword((__int64)*a2, v11, (__int64)&v9);
  v10[0] = 0;
  *((_BYTE *)this + 80) = v9;
  v4 = (__int64)*a2;
  *(_QWORD *)&v11[0] = L"EnableProperty";
  *((_QWORD *)&v11[0] + 1) = 14LL;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v4, v11, (__int64)v10);
  *((_BYTE *)this + 81) = (v10[0] & 0x20) != 0;
  v5 = (__int64)*a2;
  *(_QWORD *)&v11[0] = L"MatchAnyKeyword";
  *((_QWORD *)&v11[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v5, v11, (char *)this + 64);
  v6 = (__int64)*a2;
  *(_QWORD *)&v11[0] = L"MatchAllKeyword";
  *((_QWORD *)&v11[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v6, v11, (char *)this + 72);
  v7 = (__int64)*a2;
  *(_QWORD *)&v11[0] = L"TlgProviderName";
  *((_QWORD *)&v11[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetString(v7, v11, (char *)this + 88);
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(
                         (__int64)v11,
                         (__int64)this + 48,
                         *((_BYTE *)this + 81));
  std::wstring::operator=((__int64)this + 16, ForwarderIdForGuid);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
}
