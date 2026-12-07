/*
 * XREFs of ?GetRuntimeClassName@CCustomizeCursorSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall SystemSettings::DataModel::CCustomizeCursorSetting::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::DataModel::CMagnifierMonitorListSetting::GetRuntimeClassName(
           (SystemSettings::DataModel::CMagnifierMonitorListSetting *)(a1 - 24),
           a2);
}
