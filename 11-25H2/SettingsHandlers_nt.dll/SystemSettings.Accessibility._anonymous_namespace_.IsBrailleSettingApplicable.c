/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(_BYTE *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl);
    *a1 = 1;
  }
  else
  {
    InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(v2);
    if ( InitResult < 0 )
    {
      if ( InitResult != -2147483638 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2790LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)InitResult);
      }
    }
    else
    {
      *a1 = BYTE1(dword_18042DF08);
    }
  }
  return 0LL;
}
