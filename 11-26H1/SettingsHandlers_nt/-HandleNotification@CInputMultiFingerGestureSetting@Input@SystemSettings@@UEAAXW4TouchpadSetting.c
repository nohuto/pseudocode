/*
 * XREFs of ?HandleNotification@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801C3960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const WCHAR *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = (const WCHAR *)&stru_1802E91E0;
  }
  else
  {
    if ( a2 != 6 )
      return;
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_BYTE *)(a1 - 208 + 296) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"PossibleValues");
    v3 = L"Value";
    v4 = v2;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, v3);
}
