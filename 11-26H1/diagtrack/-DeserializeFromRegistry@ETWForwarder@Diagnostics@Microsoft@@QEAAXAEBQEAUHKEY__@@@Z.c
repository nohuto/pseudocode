/*
 * XREFs of ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x1802E9F4C
 * Callers:
 *     _Microsoft::Diagnostics::RemoteAggregatorManager::InitializeControlGroupFromRegistry_::_2_::_lambda_1_::operator() @ 0x18019A274 (_Microsoft--Diagnostics--RemoteAggregatorManager--InitializeControlGroupFromRegistry_--_2_--_lam.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18002BD30 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18002BD30.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA9EC (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802EA090 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1802EA090.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1802EA10C (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_1802EA10C.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  char **ForwarderIdForGuid; // rax
  __int128 v15[2]; // [rsp+30h] [rbp-30h] BYREF

  *(_QWORD *)&v15[0] = L"EnableLevel";
  v4 = std::_WChar_traits<wchar_t>::length((__int64)L"EnableLevel");
  v5 = (__int64)*a2;
  *((_QWORD *)&v15[0] + 1) = v4;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v5, v15);
  *((_BYTE *)this + 80) = -1;
  *(_QWORD *)&v15[0] = L"EnableProperty";
  v6 = std::_WChar_traits<wchar_t>::length((__int64)L"EnableProperty");
  v7 = (__int64)*a2;
  *((_QWORD *)&v15[0] + 1) = v6;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v7, v15);
  *(_QWORD *)&v15[0] = L"MatchAnyKeyword";
  *((_BYTE *)this + 81) = 0;
  v8 = std::_WChar_traits<wchar_t>::length((__int64)L"MatchAnyKeyword");
  v9 = (__int64)*a2;
  *((_QWORD *)&v15[0] + 1) = v8;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v9, v15, (char *)this + 64);
  *(_QWORD *)&v15[0] = L"MatchAllKeyword";
  v10 = std::_WChar_traits<wchar_t>::length((__int64)L"MatchAllKeyword");
  v11 = (__int64)*a2;
  *((_QWORD *)&v15[0] + 1) = v10;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v11, v15, (char *)this + 72);
  *(_QWORD *)&v15[0] = L"TlgProviderName";
  v12 = std::_WChar_traits<wchar_t>::length((__int64)L"TlgProviderName");
  v13 = (__int64)*a2;
  *((_QWORD *)&v15[0] + 1) = v12;
  Microsoft::Diagnostics::Utils::Registry::GetString(v13, v15, (char *)this + 88);
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid(
                         (char **)v15,
                         (unsigned __int8 *)this + 48,
                         *((_BYTE *)this + 81));
  std::wstring::operator=((__int64)this + 16, (__int64)ForwarderIdForGuid);
  std::wstring::_Tidy_deallocate((__int64)v15);
}
