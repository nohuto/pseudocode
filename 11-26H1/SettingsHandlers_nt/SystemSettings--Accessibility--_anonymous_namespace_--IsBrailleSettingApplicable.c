/*
 * XREFs of SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable @ 0x18003FA7C
 * Callers:
 *     ?get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z @ 0x180048D50 (-get_IsApplicable@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResult@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800362D4 (-GetInitResult@-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSetting.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ @ 0x180047F6C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_BAV@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::Accessibility::_anonymous_namespace_::IsBrailleSettingApplicable(_BYTE *a1)
{
  _RTL_CRITICAL_SECTION *v2; // rcx
  int InitResult; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_BAV>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_BAV>::GetImpl'::`2'::impl) )
  {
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
          (void *)0x8F5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
          (const char *)(unsigned int)InitResult);
    }
    else
    {
      *a1 = byte_1803A23E9;
    }
  }
  return 0LL;
}
