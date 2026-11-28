/*
 * XREFs of ?HandleNotification@CKeyboardSetting@DataModel@SystemSettings@@UEAAXW4KeyboardSpecificOptionsNotification@@@Z @ 0x1800CA7B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CKeyboardSetting::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx

  if ( !a2 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    if ( *(const wchar_t **)(*(_QWORD *)(a1 - 208 + 88) + 32LL) == L"EnableHwkbAutocorrection2" )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_1802E91E0);
    *(_BYTE *)(a1 + 34) = 0;
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, L"Value");
  }
}
