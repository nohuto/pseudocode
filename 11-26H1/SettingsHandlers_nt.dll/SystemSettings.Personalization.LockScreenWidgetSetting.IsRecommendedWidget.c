/*
 * XREFs of ?IsRecommendedWidget@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAX_N@Z
 * Callers:
 *     ?HandleNotification@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAXULockScreenWidgetsNotification@23@@Z
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N2@Z
 * Callees:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58146768@@@details@wil@@QEAA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::IsRecommendedWidget(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        char a2)
{
  char IsEnabled; // al
  const HSTRING__ *v4; // rdx
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  if ( *((_BYTE *)this + 414) != a2 )
  {
    *((_BYTE *)this + 414) = a2;
    winrt::event<winrt::delegate<bool>>::operator()<bool>((RTL_SRWLOCK *)this + 59, (__int64)&v5);
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_58146768>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58146768>::GetImpl'::`2'::impl);
    v4 = &stru_180316A50;
    if ( !IsEnabled )
    {
      v4 = &stru_180316AB0;
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)v4);
  }
}
