/*
 * XREFs of ?HandleNotification@CSlideshowOptimizePhotoSelection@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::CSlideshowOptimizePhotoSelection::HandleNotification(
        __int64 a1,
        int a2)
{
  if ( a2 == 10 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
  }
}
