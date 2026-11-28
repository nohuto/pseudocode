/*
 * XREFs of ?HandleNotification@CSlideshowAutoLock@Personalization@SystemSettings@@UEAAXW4SlideshowNotification@23@@Z @ 0x180145B90
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180022160 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::CSlideshowAutoLock::HandleNotification(__int64 a1, int a2)
{
  if ( a2 == 9 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value");
}
