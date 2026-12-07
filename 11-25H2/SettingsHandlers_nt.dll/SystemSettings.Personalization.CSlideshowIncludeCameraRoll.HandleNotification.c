/*
 * XREFs of ?HandleNotification@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const unsigned __int16 *v3; // rdx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 4 )
  {
    v3 = (const unsigned __int16 *)&stru_18036EDF8;
  }
  else
  {
    if ( a2 != 7 )
    {
      return;
    }
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
