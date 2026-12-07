/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rdi
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting *v3; // rbx
  char v4; // dl

  v2 = *(_QWORD *)(a1 - 120);
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v2 + 24) )
    {
      return;
    }
    v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_18036EDF8);
    switch ( *(_DWORD *)(v2 + 24) )
    {
      case 1:
        v4 = BYTE1(dword_18041B828);
        break;
      case 2:
        v4 = BYTE2(dword_18041B828);
        break;
      case 3:
        v4 = HIBYTE(dword_18041B828);
        break;
      default:
        goto LABEL_11;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(v3, v4);
    goto LABEL_11;
  }
  v3 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const unsigned __int16 *)&stru_18036EDF8);
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value");
}
