/*
 * XREFs of ?HandleNotification@CInputTouchPadKeyRecorderHandler@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchPadKeyRecorderHandler::HandleNotification(__int64 a1, int a2)
{
  __int64 v2; // rax
  SystemSettings::DataModel::CSettingBase *v3; // rcx

  v2 = *(_QWORD *)(a1 - 120);
  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == *(_DWORD *)(v2 + 48) )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, (const unsigned __int16 *)&stru_1802F2230);
  }
}
