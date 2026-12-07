/*
 * XREFs of ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting::GetErrorMessage(
        SystemSettings::Accessibility::CRestartWindowsAfterBrailleFodInstallSetting *this,
        struct IInspectable **a2)
{
  SystemSettings::DataModel *BrailleFodFriendlyErrorResourceId; // rax
  struct IInspectable **v5; // r8
  int ResourceStringValue; // eax
  const char *v7; // r9
  __int64 result; // rax
  const unsigned __int16 *v9; // rcx
  int String; // eax
  int v11; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v12[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v13[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    *a2 = 0LL;
    if ( *((_DWORD *)this + 66) == 1 )
    {
      BrailleFodFriendlyErrorResourceId = (SystemSettings::DataModel *)anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId(*((_DWORD *)this + 65));
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(BrailleFodFriendlyErrorResourceId, a2, v5);
      if ( ResourceStringValue < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4627LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringValue,
          v11);
      }
      result = 0LL;
    }
    else
    {
      std::wstring::wstring(v13, L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(
        v12,
        *((_DWORD *)this + 65),
        (SystemSettings::DataModel *)v13);
      std::wstring::_Tidy_deallocate(v13);
      v9 = (const unsigned __int16 *)v12;
      if ( v12[3] > (unsigned __int16 *)7 )
      {
        v9 = v12[0];
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString(v9, a2);
      if ( String < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4632LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)String,
          v11);
      }
      std::wstring::_Tidy_deallocate((void **)v12);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x121C,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
