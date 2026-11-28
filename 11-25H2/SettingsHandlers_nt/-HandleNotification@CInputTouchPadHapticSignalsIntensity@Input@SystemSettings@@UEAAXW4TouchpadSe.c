/*
 * XREFs of ?HandleNotification@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x18021A960
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchPadHapticSignalsIntensity::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rbx

  v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( ((a2 - 6) & 0xFFFFFFEF) != 0
    || (SystemSettings::DataModel::CSettingBase::OnValueChanged(
          (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
          L"Value",
          a3),
        a2 != 22) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)&stru_180364C70, a3);
  }
}
