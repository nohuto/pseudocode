/*
 * XREFs of ?IsInCTARegion@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ??0LockScreenWidgetsEnabled@Personalization@SystemSettings@@QEAA@XZ
 *     ?GetNamedValue@LockScreenWidgetsEnabled@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsLockScreenWidgetsCTAMeteredConnectionUsageAllowedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 *     ?IsLockScreenWidgetsCTAPrivacyConsentAcceptedOrNotApplicable@Personalization@SystemSettings@@YA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::IsInCTARegion(SystemSettings::Personalization *this)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  const WCHAR *v3; // rax
  void *v5; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( !byte_1803B5DA0 )
  {
    v5 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v5,
      0LL);
    if ( (int)SHRegAllocData(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\DeviceAccess",
                L"ActivePolicyCode",
                v1,
                &v5) < 0 )
    {
      if ( byte_1803B5DA0 )
      {
        std::wstring::assign((__int64)SystemSettings::Personalization::g_activePolicyCodeCache, (__int64)&LocaleName);
      }
      else
      {
        std::wstring::wstring((__int64)SystemSettings::Personalization::g_activePolicyCodeCache, (__int64)&LocaleName);
        byte_1803B5DA0 = 1;
      }
    }
    else
    {
      v2 = std::wstring::wstring((__int64)v6, (__int64)v5);
      if ( byte_1803B5DA0 )
      {
        std::wstring::operator=(SystemSettings::Personalization::g_activePolicyCodeCache, v2);
      }
      else
      {
        std::wstring::wstring((__int64)SystemSettings::Personalization::g_activePolicyCodeCache, v2);
        byte_1803B5DA0 = 1;
      }
      std::wstring::_Tidy_deallocate((__int64)v6);
    }
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v5);
  }
  v3 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)SystemSettings::Personalization::g_activePolicyCodeCache);
  return CompareStringOrdinal(v3, -1, L"zh", -1, 1) == 2;
}
