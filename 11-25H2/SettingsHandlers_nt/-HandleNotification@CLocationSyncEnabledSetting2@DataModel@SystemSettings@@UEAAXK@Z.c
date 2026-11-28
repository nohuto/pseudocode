/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAXK@Z @ 0x18024EDD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting2 *)((char *)this - 240),
    L"Value",
    a3);
}
