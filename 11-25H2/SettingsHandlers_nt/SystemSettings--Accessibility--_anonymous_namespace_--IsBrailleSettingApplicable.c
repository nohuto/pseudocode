/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x18008A874
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093740 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093810 (-get_IsApplicable@CBrailleLiveCaptionsSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180093970 (-get_IsApplicable@CBrailleTextFormattingSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DA6C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18007EE64 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800926A4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NW4Report.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x180092708 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(_BYTE *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl);
    *a1 = 1;
  }
  else
  {
    InitResult = SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::GetInitResult(v2);
    if ( InitResult < 0 )
    {
      if ( InitResult != -2147483638 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          2790LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)InitResult);
    }
    else
    {
      *a1 = BYTE1(dword_18042DF08);
    }
  }
  return 0LL;
}
