/*
 * XREFs of ?GetUserIds@ScenarioManager@Diagnostics@Microsoft@@SAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x1802AF020
 * Callers:
 *     ?RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180022128 (-RegisterForTelemetryOptInRegKeyListenersImpl@ScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x18027C97C (-GetUserRegionCountryCode@RegionMetadata@Diagnostics@Microsoft@@AEAAJAEAV-$vector@V-$basic_strin.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180078F74 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180078F74.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$_Emplace_one_at_back@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEAV21@@Z @ 0x1800B43AC (--$_Emplace_one_at_back@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vect.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x1801213D0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18013F950 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAW4_LSA_USER_ACCOUNT_TYPE@@PEBU_tlgProvider_t@@@Z @ 0x18017854C (-IsUserAccount@Os@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioManager::GetUserIds(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // eax
  unsigned int v6; // ebx
  LSTATUS v7; // eax
  unsigned int v8; // ebx
  DWORD i; // edi
  WCHAR *v10; // r8
  LSTATUS v11; // eax
  signed int v12; // ebx
  DWORD cchName; // [rsp+60h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-90h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+70h] [rbp-88h] BYREF
  DWORD cSubKeys[3]; // [rsp+74h] [rbp-84h] BYREF
  __int128 v17; // [rsp+80h] [rbp-78h] BYREF
  _QWORD v18[2]; // [rsp+90h] [rbp-68h] BYREF
  __m128i v19[2]; // [rsp+A0h] [rbp-58h] BYREF
  LPWSTR lpName[4]; // [rsp+C0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v19[0] = 0LL;
  v19[1] = _mm_load_si128((const __m128i *)&_xmm);
  v19[0].m128i_i16[0] = 0;
  hKey = 0LL;
  v17 = *(_OWORD *)&off_180390C48;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v17, (__int64)v19) )
  {
    v17 = *(_OWORD *)std::wstring::operator std::wstring_view(v19, v18);
    v2 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_LOCAL_MACHINE, &v17, &hKey, 0xF003Fu);
    v3 = v2;
    if ( v2 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x123C,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v2);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      std::wstring::_Tidy_deallocate((__int64)v19);
      return v3;
    }
  }
  else
  {
    *(_QWORD *)&v17 = &Src;
    *((_QWORD *)&v17 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Registry::OpenKey(HKEY_USERS, &v17, &hKey, 0xF003Fu);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1241,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
        (const char *)(unsigned int)v5);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      std::wstring::_Tidy_deallocate((__int64)v19);
      return v6;
    }
  }
  cSubKeys[0] = 0;
  cbMaxSubKeyLen = 0;
  v7 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, cSubKeys, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
  v8 = v7;
  if ( v7 > 0 )
    v8 = (unsigned __int16)v7 | 0x80070000;
  if ( (v8 & 0x80000000) == 0 )
  {
    for ( i = 0; i < cSubKeys[0]; ++i )
    {
      std::wstring::wstring((__int64)lpName, cbMaxSubKeyLen + 1, 0);
      cchName = cbMaxSubKeyLen + 1;
      v10 = (WCHAR *)lpName;
      if ( lpName[3] > (LPWSTR)7 )
        v10 = lpName[0];
      v11 = RegEnumKeyExW(hKey, i, v10, &cchName, 0LL, 0LL, 0LL, 0LL);
      v12 = v11;
      if ( v11 > 0 )
        v12 = (unsigned __int16)v11 | 0x80070000;
      if ( v12 < 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)lpName);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
        std::wstring::_Tidy_deallocate((__int64)v19);
        return (unsigned int)v12;
      }
      std::wstring::resize(lpName, cchName);
      v17 = *(_OWORD *)std::wstring::operator std::wstring_view(lpName, v18);
      if ( Microsoft::Diagnostics::Utils::Os::IsUserAccount((__int64)&v17) )
        std::vector<std::wstring>::_Emplace_one_at_back<std::wstring>(a1, (__int64)lpName);
      std::wstring::_Tidy_deallocate((__int64)lpName);
    }
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    std::wstring::_Tidy_deallocate((__int64)v19);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1253,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariomanager.cpp",
      (const char *)v8);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    std::wstring::_Tidy_deallocate((__int64)v19);
    return v8;
  }
}
