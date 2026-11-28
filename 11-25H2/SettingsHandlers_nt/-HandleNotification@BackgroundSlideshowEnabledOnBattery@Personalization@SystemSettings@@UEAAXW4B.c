/*
 * XREFs of ?HandleNotification@BackgroundSlideshowEnabledOnBattery@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180177A90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::BackgroundSlideshowEnabledOnBattery::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 )
  {
    if ( a2 != 9 )
      return;
    v4 = L"Value";
  }
  else
  {
    v4 = (const WCHAR *)&stru_18036EDF8;
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
