/*
 * XREFs of ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MFTPT@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::HandleNotification(
        __int64 a1,
        int a2)
{
  char IsMagnifierInMode; // al

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MFTPT>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_MFTPT>::GetImpl'::`2'::impl);
  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2);
  if ( *(_BYTE *)(a1 + 40) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 40) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_18036EDF8);
  }
  SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
