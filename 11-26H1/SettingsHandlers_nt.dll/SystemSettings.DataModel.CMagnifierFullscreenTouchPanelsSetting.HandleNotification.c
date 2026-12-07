/*
 * XREFs of ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleNotification@CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode
 */

void __fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::HandleNotification(
        __int64 a1,
        int a2)
{
  char IsMagnifierInMode; // al

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2);
  if ( *(_BYTE *)(a1 - 208 + 248) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 40) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1802F2230);
  }
  SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
