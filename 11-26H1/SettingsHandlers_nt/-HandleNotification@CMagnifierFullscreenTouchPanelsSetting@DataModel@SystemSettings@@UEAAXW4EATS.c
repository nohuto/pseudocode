/*
 * XREFs of ?HandleNotification@CMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C710
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18007CD04 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char IsMagnifierInMode; // al

  IsMagnifierInMode = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(2LL);
  if ( *(_BYTE *)(a1 - 208 + 248) != IsMagnifierInMode )
  {
    *(_BYTE *)(a1 + 40) = IsMagnifierInMode;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F2230);
  }
  return SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
