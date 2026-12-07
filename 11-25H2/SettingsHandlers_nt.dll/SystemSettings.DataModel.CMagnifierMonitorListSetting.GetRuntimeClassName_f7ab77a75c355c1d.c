/*
 * XREFs of ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@CCustomizeCursorSetting@DataModel@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@CMagnifierMonitorListSetting@DataModel@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::DataModel::CMagnifierMonitorListSetting::GetRuntimeClassName(
        SystemSettings::DataModel::CMagnifierMonitorListSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.ISettingItem", 0x25u, a2);
}
