/*
 * XREFs of ?HandleNotification@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x18019C2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rcx
  const WCHAR *v4; // rdx

  v3 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 4 )
  {
    v4 = (const WCHAR *)&stru_18036EDF8;
  }
  else
  {
    if ( a2 != 7 )
      return;
    v4 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, v4, a3);
}
