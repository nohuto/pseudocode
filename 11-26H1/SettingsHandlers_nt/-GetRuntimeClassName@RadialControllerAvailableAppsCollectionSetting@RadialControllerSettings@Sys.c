/*
 * XREFs of ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801FCA50
 * Callers:
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801FCA80 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1801FCA80.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801FCA90 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1801FCA90.c)
 *     ?GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControllerSettings@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801FCAA0 (-GetRuntimeClassName@RadialControllerAvailableAppsCollectionSetting@RadialControlle_ea_1801FCAA0.c)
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
