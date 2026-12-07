/*
 * XREFs of ?get_Id@CShareSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 */

__int64 __fastcall SystemSettings::DataModel::CShareSetting::get_Id(
        SystemSettings::DataModel::CShareSetting *this,
        HSTRING *a2,
        HSTRING *a3)
{
  return SystemSettings::DataModel::WindowsCreateString(
           (SystemSettings::DataModel *)L"SystemSettings_Share_HistoryClear",
           (unsigned __int16 *)a2,
           a3);
}
