/*
 * XREFs of ?get_Description@CLocationSyncEnabledSetting@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::get_Description(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::GetResourceStringById(
           (SystemSettings::DataModel *)L"SystemSettings_FindMyDevice_Actionbox",
           a2,
           a3);
}
