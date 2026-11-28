/*
 * XREFs of ?HandleNotification@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x1801206E0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::HandleNotification(
        __int64 a1,
        int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 )
  {
    if ( a2 != 9 )
      return;
    v3 = L"Value";
  }
  else
  {
    v3 = (const WCHAR *)&stru_1802F2230;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
