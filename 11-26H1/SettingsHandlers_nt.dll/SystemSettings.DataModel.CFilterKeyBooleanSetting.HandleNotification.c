/*
 * XREFs of ?HandleNotification@CFilterKeyBooleanSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CFilterKeyBooleanSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( (a2 & 0xFFFFFFFB) == 0 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 304);
    if ( *(_DWORD *)(*(_QWORD *)(a1 - 304 + 88) + 44LL) != 1 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 304),
        (const unsigned __int16 *)&stru_1802F2230);
    }
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
