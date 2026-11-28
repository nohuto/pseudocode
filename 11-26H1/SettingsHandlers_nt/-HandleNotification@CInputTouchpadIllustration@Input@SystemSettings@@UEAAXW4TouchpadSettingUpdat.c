/*
 * XREFs of ?HandleNotification@CInputTouchpadIllustration@Input@SystemSettings@@UEAAXW4TouchpadSettingUpdate@23@@Z @ 0x1801C2DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Input::CInputTouchpadIllustration::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rbx
  const HSTRING__ *v3; // rdx
  SystemSettings::DataModel::CSettingBase *v4; // rcx

  if ( (unsigned int)(a2 - 1) <= 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v3 = &stru_1802E91E0;
    goto LABEL_6;
  }
  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == *(_DWORD *)(*(_QWORD *)(a1 - 208 + 88) + 44LL) || a2 == 6 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1803253F0);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180325578);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const WCHAR *)&stru_180325428);
    v3 = &stru_1803255B8;
    v4 = v2;
LABEL_6:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v3);
  }
}
