/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x1800E280C
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x1800E22D0 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800E2660 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180034B20 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B6F4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005C8BC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x18006F7D8 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18006F7D8.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180091F50 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180091F6C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800BFFB8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-DestroyPrivateObjectSecurity@details@wi.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x1800E2F7C (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 */

// Hidden C++ exception states: #wind=8
LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  void *CurrentUserSid; // r8
  _QWORD *v5; // rax
  const WCHAR *v6; // rcx
  const char *v7; // r9
  HKEY *v8; // rax
  unsigned __int32 v9; // eax
  LSTATUS result; // eax
  const char *v11; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-D8h]
  DWORD dwDisposition; // [rsp+50h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v15; // [rsp+60h] [rbp-98h] BYREF
  HKEY v16; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-88h] BYREF
  LPCWSTR StringSecurityDescriptor[4]; // [rsp+88h] [rbp-70h] BYREF
  void *v19[4]; // [rsp+A8h] [rbp-50h] BYREF
  void *v20[4]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v16 = 0LL;
  v2 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v16);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, v2);
  try
  {
    if ( v3 )
    {
      CurrentUserSid = (void *)SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v20);
      v5 = (_QWORD *)std::operator+<unsigned short>(
                       (__int64)v19,
                       (__int64)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806"
                                 "600-2575725278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;",
                       CurrentUserSid);
      std::operator+<unsigned short>((__int64)StringSecurityDescriptor, v5, L")");
      std::wstring::_Tidy_deallocate(v19);
      std::wstring::_Tidy_deallocate(v20);
      SecurityDescriptor = 0LL;
      v6 = (const WCHAR *)StringSecurityDescriptor;
      if ( StringSecurityDescriptor[3] > (LPCWSTR)7 )
        v6 = StringSecurityDescriptor[0];
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v6, 1u, &SecurityDescriptor, 0LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x66E,
          (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v7);
      *(&SecurityAttributes.nLength + 1) = 0;
      *(&SecurityAttributes.bInheritHandle + 1) = 0;
      SecurityAttributes.nLength = 24;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      SecurityAttributes.bInheritHandle = 0;
      dwDisposition = 0;
      v15 = 0LL;
      v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&v15);
      v9 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, &SecurityAttributes, v8, &dwDisposition);
      if ( v9 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          1655LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)v9,
          phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v15);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
      std::wstring::_Tidy_deallocate((void **)StringSecurityDescriptor);
    }
    result = wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x67A,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             v11);
  }
  return result;
}
