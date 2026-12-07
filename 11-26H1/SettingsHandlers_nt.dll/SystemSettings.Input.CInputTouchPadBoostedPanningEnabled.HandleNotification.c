/*
 * XREFs of ?HandleNotification@CInputTouchPadBoostedPanningEnabled@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadBoostedPanningEnabled::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx

  if ( a2 == 27 || a2 == 6 )
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
    if ( a2 == 27 )
    {
      return;
    }
  }
  else
  {
    v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802E91E0);
}
