/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.DataModel.RadialControllerAvailableAppSetting", 0x3Cu, a2);
}
