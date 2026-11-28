/*
 * XREFs of ?HandleNotification@CInputTouchPadHapticSignalsEnabled@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801BF210
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsEnabled::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( ((a2 - 4) & 0xFFFFFFFD) != 0
    || (SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"Value"),
        a2 != 4) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const WCHAR *)&stru_1802E91E0);
  }
}
