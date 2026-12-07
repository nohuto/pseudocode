/*
 * XREFs of ?HandleNotification@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( ((a2 - 6) & 0xFFFFFFF7) != 0
    || (SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"Value"),
        a2 != 14) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_180364C70);
  }
}
