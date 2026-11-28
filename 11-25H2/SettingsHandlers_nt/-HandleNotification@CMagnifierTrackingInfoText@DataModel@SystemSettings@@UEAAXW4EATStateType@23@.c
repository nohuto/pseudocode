/*
 * XREFs of ?HandleNotification@CMagnifierTrackingInfoText@DataModel@SystemSettings@@UEAAXW4EATStateType@23@@Z @ 0x1800D7A20
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode @ 0x1800D7F80 (SystemSettings--DataModel--_anonymous_namespace_--IsMagnifierInMode.c)
 */

void __fastcall SystemSettings::DataModel::CMagnifierTrackingInfoText::HandleNotification(__int64 a1)
{
  char v2; // al
  unsigned int v3; // r8d

  v2 = SystemSettings::DataModel::_anonymous_namespace_::IsMagnifierInMode(3LL) ^ 1;
  if ( *(_BYTE *)(a1 + 32) != v2 )
  {
    *(_BYTE *)(a1 + 32) = v2;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_18036EDF8,
      v3);
  }
}
