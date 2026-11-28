/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1802545A0
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802545D0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1802545D0.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802545E0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1802545E0.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1802545F0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1802545F0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting::GetRuntimeClassName(
        SystemSettings::RadialControllerSettings::RadialControllerAvailableAppsCollectionSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"SystemSettings.DataModel.RadialControllerAvailableAppsCollectionSetting",
           0x47u,
           a2);
}
