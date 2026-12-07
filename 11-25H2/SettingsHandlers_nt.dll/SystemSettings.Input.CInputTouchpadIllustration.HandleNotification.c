/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = &stru_180364C70;
    goto LABEL_6;
  }
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 120) + 44LL) || a2 == 6 )
  {
    v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const unsigned __int16 *)&stru_1803A27D0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803A2958);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1803A2808);
    v3 = &stru_1803A2998;
    v4 = v2;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const unsigned __int16 *)v3);
  }
}
