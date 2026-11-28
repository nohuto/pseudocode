/*
 * XREFs of ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x180035904
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B30 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180020CB4 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x180024130 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024318 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180024374 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180035A1C (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     _anonymous_namespace_::IsBrailleFodConnectivityError @ 0x18003FA1C (_anonymous_namespace_--IsBrailleFodConnectivityError.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18004EAF4 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct IInspectable **a2)
{
  char IsBrailleFodConnectivityError; // al
  struct IInspectable **v5; // r8
  wchar_t *v6; // rcx
  int ResourceStringValue; // eax
  const char *v8; // r9
  __int64 result; // rax
  const WCHAR *v10; // rax
  int String; // eax
  int v12; // [rsp+20h] [rbp-58h]
  _BYTE v13[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    *a2 = 0LL;
    if ( *((_DWORD *)this + 66) == 1 )
    {
      IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(*((unsigned int *)this + 65));
      v6 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
      if ( !IsBrailleFodConnectivityError )
        v6 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)v6, a2, v5);
      if ( ResourceStringValue < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3983LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringValue,
          v12);
      result = 0LL;
    }
    else
    {
      std::wstring::wstring((__int64)v13, (__int64)L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(v14, *((unsigned int *)this + 65), v13);
      std::wstring::_Tidy_deallocate((__int64)v13);
      v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a2);
      if ( String < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3988LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)String,
          v12);
      std::wstring::_Tidy_deallocate((__int64)v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF98,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
