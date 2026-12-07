/*
 * XREFs of ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 *     _anonymous_namespace_::IsBrailleFodConnectivityError
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct IInspectable **a2)
{
  bool IsBrailleFodConnectivityError; // al
  struct IInspectable **v5; // r8
  WCHAR *v6; // rcx
  int ResourceStringValue; // eax
  const char *v8; // r9
  __int64 result; // rax
  const unsigned __int16 *v10; // rax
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
      IsBrailleFodConnectivityError = anonymous_namespace_::IsBrailleFodConnectivityError(*((_DWORD *)this + 65));
      v6 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Connectivity";
      if ( !IsBrailleFodConnectivityError )
      {
        v6 = L"SystemSettings_Accessibility_Braille_FodInstallFailed_Compatibility";
      }
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(v6, a2, v5);
      if ( ResourceStringValue < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3983LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringValue,
          v12);
      }
      result = 0LL;
    }
    else
    {
      std::wstring::wstring((__int64)v13, (__int64)L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
      anonymous_namespace_::GetErrorMessageWithResourcePrefix((__int64)v14, *((_DWORD *)this + 65), (__int64)v13);
      std::wstring::_Tidy_deallocate((__int64)v13);
      v10 = (const unsigned __int16 *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v10, a2);
      if ( String < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          3988LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)String,
          v12);
      }
      std::wstring::_Tidy_deallocate((__int64)v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF98,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
