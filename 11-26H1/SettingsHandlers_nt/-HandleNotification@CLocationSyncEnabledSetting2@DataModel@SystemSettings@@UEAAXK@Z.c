/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAXK@Z @ 0x1801F7010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting2 *)((char *)this - 240),
    L"Value");
}
