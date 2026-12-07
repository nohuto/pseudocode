/*
 * XREFs of ?get_Id@CDevicesRadialControllerGlobalToolList@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList::get_Id(
        SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolList *this,
        HSTRING *a2)
{
  return WindowsCreateString(L"SystemSettings_Devices_RadialController_GlobalTools", 0x33u, a2);
}
