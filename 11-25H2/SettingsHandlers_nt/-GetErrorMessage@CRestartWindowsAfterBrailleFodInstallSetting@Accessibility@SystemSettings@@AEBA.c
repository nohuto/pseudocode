/*
 * XREFs of ?GetErrorMessage@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18007E458
 * Callers:
 *     ?GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800808A0 (-GetProperty@CRestartWindowsAfterBrailleFodInstallSetting@Accessibility@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180033D60 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId @ 0x18007BF10 (_anonymous_namespace_--GetBrailleFodFriendlyErrorResourceId.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x18007E564 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009276C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BFS@@@details@wil@@QEAA_NW4Report.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x18009E4E8 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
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
  unsigned int v9; // r8d
  unsigned __int16 **v10; // rcx
  int String; // eax
  int v12; // [rsp+20h] [rbp-58h]
  unsigned __int16 *v13[4]; // [rsp+28h] [rbp-50h] BYREF
  void *v14[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BFS>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BFS>::GetImpl'::`2'::impl);
    *a2 = 0LL;
    if ( *((_DWORD *)this + 66) == 1 )
    {
      BrailleFodFriendlyErrorResourceId = (SystemSettings::DataModel *)anonymous_namespace_::GetBrailleFodFriendlyErrorResourceId(*((_DWORD *)this + 65));
      ResourceStringValue = SystemSettings::DataModel::GetResourceStringValue(BrailleFodFriendlyErrorResourceId, a2, v5);
      if ( ResourceStringValue < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4627LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)ResourceStringValue,
          v12);
      result = 0LL;
    }
    else
    {
      std::wstring::wstring(v14, L"SystemSettings_Accessibility_Braille_DriverInstallFailed");
      anonymous_namespace_::GetErrorMessageWithResourcePrefix(v13, *((unsigned int *)this + 65), v14);
      std::wstring::_Tidy_deallocate(v14);
      v10 = v13;
      if ( v13[3] > (unsigned __int16 *)7 )
        v10 = (unsigned __int16 **)v13[0];
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v10, a2, v9);
      if ( String < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          4632LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)String,
          v12);
      std::wstring::_Tidy_deallocate((void **)v13);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x121C,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v7);
  }
  return result;
}
