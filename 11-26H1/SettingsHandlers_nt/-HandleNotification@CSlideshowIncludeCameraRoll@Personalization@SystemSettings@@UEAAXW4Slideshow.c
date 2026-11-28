/*
 * XREFs of ?HandleNotification@CSlideshowIncludeCameraRoll@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180145CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowIncludeCameraRoll::HandleNotification(__int64 a1, int a2)
{
  SystemSettings::DataModel::CSettingBase *v2; // rcx
  const WCHAR *v3; // rdx

  v2 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
  if ( a2 == 4 )
  {
    v3 = (const WCHAR *)&stru_1802F2230;
  }
  else
  {
    if ( a2 != 7 )
      return;
    v3 = L"Value";
  }
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, v3);
}
