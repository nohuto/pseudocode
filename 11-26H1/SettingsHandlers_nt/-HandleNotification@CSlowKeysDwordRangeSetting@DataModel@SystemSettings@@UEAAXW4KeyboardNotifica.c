/*
 * XREFs of ?HandleNotification@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@UEAAXW4KeyboardNotificationType@23@@Z @ 0x180074EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z @ 0x180074FDC (-SetEnabledValues@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@AEAAX_N@Z.c)
 */

void __fastcall SystemSettings::DataModel::CSlowKeysDwordRangeSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSlowKeysDwordRangeSetting *v2; // rbx
  __int64 v3; // rdi
  char v4; // dl

  v2 = (SystemSettings::DataModel::CSlowKeysDwordRangeSetting *)(a1 - 208);
  v3 = *(_QWORD *)(a1 - 208 + 88);
  if ( a2 )
  {
    if ( a2 != *(_DWORD *)(v3 + 24) )
      return;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802F2230);
    switch ( *(_DWORD *)(v3 + 24) )
    {
      case 1:
        v4 = byte_1803A3D19;
        break;
      case 2:
        v4 = byte_1803A3D1A;
        break;
      case 3:
        v4 = byte_1803A3D1B;
        break;
      default:
        goto LABEL_11;
    }
    SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SetEnabledValues(v2, v4);
    goto LABEL_11;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
    (const WCHAR *)&stru_1802F2230);
LABEL_11:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
}
