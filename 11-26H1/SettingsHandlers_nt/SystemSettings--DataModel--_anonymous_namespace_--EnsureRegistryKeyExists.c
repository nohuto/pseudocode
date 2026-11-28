/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180084F9C
 * Callers:
 *     ?DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z @ 0x180084A60 (-DoGetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAXPEA_N@Z.c)
 *     ?DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180084DF0 (-DoSetValue@CNarratorHomeRegBoolSetting@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025784 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025784.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x1800258C0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_1800258C0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18002EFD4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180047670 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004768C (-_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18006205C (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?DestroyPrivateObjectSecurity@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE84 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-DestroyPrivateObjectSecurity@details@wi.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid @ 0x1800855A0 (SystemSettings--DataModel--_anonymous_namespace_--GetCurrentUserSid.c)
 */

// Hidden C++ exception states: #wind=8
LSTATUS __fastcall SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists(LPCWSTR lpSubKey)
{
  HKEY *v2; // rax
  LSTATUS v3; // eax
  __int64 v4; // rax
  const WCHAR *v5; // rax
  const char *v6; // r9
  HKEY *v7; // rax
  unsigned __int32 v8; // eax
  LSTATUS result; // eax
  const char *v10; // r9
  unsigned int phkResult; // [rsp+20h] [rbp-D8h]
  DWORD dwDisposition; // [rsp+50h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v14; // [rsp+60h] [rbp-98h] BYREF
  HKEY v15; // [rsp+68h] [rbp-90h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-70h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-50h] BYREF
  _BYTE v19[32]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v15 = 0LL;
  v2 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&v15);
  v3 = RegOpenKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0x20006u, v2);
  try
  {
    if ( v3 )
    {
      SystemSettings::DataModel::_anonymous_namespace_::GetCurrentUserSid(v19);
      v4 = std::operator+<unsigned short>(
             (__int64)v18,
             (__int64)L"D:(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;RC)(A;OICI;KA;;;S-1-15-2-577703620-721806600-257572"
                       "5278-1938300505-2177978512-2240326487-1220425747)(A;OICI;KA;;;");
      std::operator+<unsigned short>((__int64)v17, v4, (__int64)L")");
      std::wstring::_Tidy_deallocate((__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v19);
      SecurityDescriptor = 0LL;
      v5 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
      if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, 0LL) )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x66E,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          v6);
      *(_QWORD *)&SecurityAttributes.nLength = 24LL;
      *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
      SecurityAttributes.lpSecurityDescriptor = SecurityDescriptor;
      dwDisposition = 0;
      v14 = 0LL;
      v7 = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((__int64)&v14);
      v8 = RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, &SecurityAttributes, v7, &dwDisposition);
      if ( v8 )
        wil::details::in1diag3::_Throw_Win32(
          retaddr,
          1655LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
          (const char *)v8,
          phkResult);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v14);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_DestroyPrivateObjectSecurity_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&SecurityDescriptor);
      std::wstring::_Tidy_deallocate((__int64)v17);
    }
    result = wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v15);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x67A,
             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
             v10);
  }
  return result;
}
