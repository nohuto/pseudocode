/*
 * XREFs of ?HandleNotification@CInputTouchPadPressureAutoPanningEnabled@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BF440
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadPressureAutoPanningEnabled::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( a2 == 26 || a2 == 6 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
    if ( a2 == 26 )
      return;
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802E91E0);
}
