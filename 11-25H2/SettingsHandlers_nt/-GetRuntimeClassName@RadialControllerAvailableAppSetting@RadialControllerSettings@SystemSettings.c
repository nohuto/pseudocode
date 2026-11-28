/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180254540
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180254570 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_180254570.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180254580 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_180254580.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180254590 (-GetRuntimeClassName@RadialControllerAvailableAppSetting@RadialControllerSettings@S_ea_180254590.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppSetting", 0x3Cu, a2);
}
