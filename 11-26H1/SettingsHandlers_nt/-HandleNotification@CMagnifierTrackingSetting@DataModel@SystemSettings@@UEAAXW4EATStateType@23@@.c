/*
 * XREFs of ?HandleNotification@CMagnifierTrackingSetting@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x18007C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x18007CD04 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierTrackingSetting::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  char v4; // al

  v4 = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3LL) ^ 1;
  if ( *(_BYTE *)(a1 - 208 + 248) != v4 )
  {
    *(_BYTE *)(a1 + 40) = v4;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F2230);
  }
  return SystemSettings::DataModel::CInBoxATBoolStateSetting::HandleNotification(a1, a2);
}
