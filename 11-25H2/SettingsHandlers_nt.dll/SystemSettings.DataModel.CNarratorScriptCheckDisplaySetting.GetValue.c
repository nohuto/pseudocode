/*
 * XREFs of ?GetValue@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureInitialized@CNarratorScriptCheckDisplaySetting@DataModel@SystemSettings@@IEAAXXZ
 *     ?GetValue@?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::GetValue(
        SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::DataModel::CNarratorScriptCheckDisplaySetting::EnsureInitialized(this);
  return SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetValue(
           (__int64 *)this,
           a2,
           (const unsigned __int16 *)a3);
}
