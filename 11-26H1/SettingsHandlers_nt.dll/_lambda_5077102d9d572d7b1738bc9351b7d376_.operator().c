/*
 * XREFs of ??R_lambda_5077102d9d572d7b1738bc9351b7d376_@@QEBA@PEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEB_WAEAK@Z
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z
 *     ?GetRegistryPathFromMethodId@TextInputSettings@WindowsInternal@@YAXKAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@QEAAXPEAD@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXK@Z
 *     ?SetValue@SettingValue@SettingsManager@TextInputSettings@WindowsInternal@@QEAAXPEB_W@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
char __fastcall _lambda_5077102d9d572d7b1738bc9351b7d376_::operator()(
        __int64 *a1,
        WindowsInternal::TextInputSettings *a2,
        unsigned int *a3,
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue *a4)
{
  unsigned int *v5; // rax
  __int64 v9; // rbx
  unsigned int v10; // r9d
  __int64 v11; // rax
  wchar_t v12[4]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t v13[4]; // [rsp+38h] [rbp-40h] BYREF
  _QWORD v14[4]; // [rsp+40h] [rbp-38h] BYREF

  v5 = a3;
  *(_DWORD *)v13 = 0;
  LOBYTE(a3) = 1;
  if ( (int)InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag((const WCHAR *)v5, v13, a3) >= 0 )
  {
    if ( *(_DWORD *)a4 == 1 || *(_DWORD *)a4 == 3 )
    {
      *(_DWORD *)v12 = 0;
      if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
             a2,
             (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)*(unsigned int *)v13,
             *a1,
             v12) )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, *(int *)v12);
        return 1;
      }
    }
    if ( *(_DWORD *)a4 == 2 || *(_DWORD *)a4 == 3 )
    {
      *(_QWORD *)v12 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>::reset(
        (void **)v12,
        0LL);
      v9 = *a1;
      std::wstring::wstring(v14);
      WindowsInternal::TextInputSettings::GetRegistryPathFromMethodId(v10, (__int64)v14);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
      LODWORD(v9) = (*(__int64 (__fastcall **)(WindowsInternal::TextInputSettings *, __int64, __int64, wchar_t *))(*(_QWORD *)a2 + 24LL))(
                      a2,
                      v11,
                      v9,
                      v12);
      std::wstring::_Tidy_deallocate((__int64)v14);
      if ( (int)v9 >= 0 )
      {
        WindowsInternal::TextInputSettings::SettingsManager::SettingValue::SetValue(a4, *(const wchar_t **)v12);
        wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v12);
        return 1;
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v12);
    }
  }
  return 0;
}
