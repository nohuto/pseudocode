/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  char IsEnabled; // al
  int v5; // ecx
  bool IsBrailleFodConnectivityError; // al
  struct IInspectable **v7; // r8
  WCHAR *v8; // rcx
  int ResourceStringValue; // eax
  const char *v10; // r9
  __int64 result; // rax
  const unsigned __int16 *v12; // rax
  int String; // eax
  const wchar_t *v14; // rdx
  const unsigned __int16 *v15; // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-78h]
  _BYTE v18[32]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    v5 = *((_DWORD *)this + 64);
    if ( IsEnabled )
    {
      if ( v5 == 1 )
      {
        IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(*((_DWORD *)this + 63));
        v8 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
        if ( !IsBrailleFodConnectivityError )
        {
          v8 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
        }
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v8, a2, v7);
        if ( ResourceStringValue < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2105LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringValue,
            v17);
        }
        result = 0LL;
      }
      else
      {
        std::wstring::wstring((__int64)v19, (__int64)L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
        anonymous_namespace_::GetErrorMessageWithResourcePrefix((__int64)v18, *((_DWORD *)this + 63), (__int64)v19);
        std::wstring::_Tidy_deallocate((__int64)v19);
        v12 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a2);
        if ( String < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2110LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)String,
            v17);
        }
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = 0LL;
      }
    }
    else
    {
      v14 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
      if ( v5 != 1 )
      {
        v14 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
      }
      std::wstring::wstring((__int64)v18, (__int64)v14);
      anonymous_namespace_::GetErrorMessageWithResourcePrefix((__int64)v20, *((_DWORD *)this + 63), (__int64)v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
      v15 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      v16 = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a2);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2120LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v16,
          v17);
      }
      std::wstring::_Tidy_deallocate((__int64)v20);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v10);
  }
  return result;
}
