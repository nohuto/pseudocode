/*
 * XREFs of _anonymous_namespace_::GetDashboardPackageFamilyName
 * Callers:
 *     _anonymous_namespace_::FindDashboardAppExtension
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@PEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_49686193@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     _anonymous_namespace_::GetRegistrySettingString
 *     _anonymous_namespace_::IsInternalDevUnlocked
 */

// Hidden C++ exception states: #wind=4
winrt::hstring *__fastcall anonymous_namespace_::GetDashboardPackageFamilyName(winrt::hstring *this)
{
  char **RegistrySettingString; // rax
  DWORD v4; // [rsp+20h] [rbp-59h]
  _OWORD v5[2]; // [rsp+40h] [rbp-39h] BYREF
  void *v6[4]; // [rsp+60h] [rbp-19h] BYREF
  void *v7[4]; // [rsp+80h] [rbp+7h] BYREF
  void *v8[4]; // [rsp+A0h] [rbp+27h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_49686193>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_49686193>::GetImpl'::`2'::impl);
  if ( anonymous_namespace_::IsInternalDevUnlocked() )
  {
    v5[0] = 0LL;
    v5[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v5[0]) = 0;
    std::wstring::wstring((char **)v7, L"Package");
    std::wstring::wstring((char **)v6, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Dsh");
    RegistrySettingString = anonymous_namespace_::GetRegistrySettingString(
                              (char **)v8,
                              (const WCHAR *)v6,
                              (const WCHAR *)v7,
                              (__int64)v5,
                              v4);
    if ( (unsigned __int64)RegistrySettingString[3] > 7 )
    {
      RegistrySettingString = (char **)*RegistrySettingString;
    }
    winrt::hstring::hstring(this, (const unsigned __int16 *)RegistrySettingString);
    std::wstring::_Tidy_deallocate(v8);
    std::wstring::_Tidy_deallocate(v6);
    std::wstring::_Tidy_deallocate(v7);
    std::wstring::_Tidy_deallocate((void **)v5);
  }
  else
  {
    winrt::hstring::hstring(this, &pvData);
  }
  return this;
}
