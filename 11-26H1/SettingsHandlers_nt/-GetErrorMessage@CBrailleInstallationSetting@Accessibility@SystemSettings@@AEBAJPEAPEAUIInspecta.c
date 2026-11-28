/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035738
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037360 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035A1C (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18003FA1C (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ @ 0x180047FC4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NXZ.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2)
{
  char IsEnabled; // al
  int v5; // ecx
  char IsBrailleFodConnectivityError; // al
  struct IInspectable **v7; // r8
  wchar_t *v8; // rcx
  int ResourceStringValue; // eax
  const char *v10; // r9
  __int64 result; // rax
  const WCHAR *v12; // rax
  int String; // eax
  const wchar_t *v14; // rdx
  const WCHAR *v15; // rax
  int v16; // eax
  int v17; // [rsp+20h] [rbp-78h]
  _BYTE v18[32]; // [rsp+28h] [rbp-70h] BYREF
  _BYTE v19[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v20[32]; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *a2 = 0LL;
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    v5 = *((_DWORD *)this + 64);
    if ( IsEnabled )
    {
      if ( v5 == 1 )
      {
        IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(*((unsigned int *)this + 63));
        v8 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
        if ( !IsBrailleFodConnectivityError )
          v8 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
        ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v8, a2, v7);
        if ( ResourceStringValue < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2105LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)ResourceStringValue,
            v17);
        result = 0LL;
      }
      else
      {
        std::wstring::wstring((__int64)v19, (__int64)L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
        anonymous_namespace_::GetErrorMessageWithResourcePrefix(v18, *((unsigned int *)this + 63), v19);
        std::wstring::_Tidy_deallocate((__int64)v19);
        v12 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
        String = SystemSettings::DataModel::PropValueHelper::CreateString(v12, a2);
        if ( String < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            2110LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
            (const char *)(unsigned int)String,
            v17);
        std::wstring::_Tidy_deallocate((__int64)v18);
        result = 0LL;
      }
    }
    else
    {
      v14 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
      if ( v5 != 1 )
        v14 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
      std::wstring::wstring((__int64)v18, (__int64)v14);
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(v20, *((unsigned int *)this + 63), v18);
      std::wstring::_Tidy_deallocate((__int64)v18);
      v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v20);
      v16 = SystemSettings::DataModel::PropValueHelper::CreateString(v15, a2);
      if ( v16 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          2120LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)v16,
          v17);
      std::wstring::_Tidy_deallocate((__int64)v20);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x84C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v10);
  }
  return result;
}
