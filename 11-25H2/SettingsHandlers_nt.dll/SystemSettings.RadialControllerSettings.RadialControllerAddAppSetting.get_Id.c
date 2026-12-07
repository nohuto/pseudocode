/*
 * XREFs of ?get_Id@RadialControllerAddAppSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting::get_Id(
        SystemSettings::RadialControllerSettings::RadialControllerAddAppSetting *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Devices_RadialController_Add_AppSetting", 0x36u, a2);
}
