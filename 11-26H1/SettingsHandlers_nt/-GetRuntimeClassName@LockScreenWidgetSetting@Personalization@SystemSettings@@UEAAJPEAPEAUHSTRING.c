/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160E50
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160E80 (-GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160E90 (-GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTR.c)
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160EA0 (-GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTR.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetSetting", 0x36u, a2);
}
