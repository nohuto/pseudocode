/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160D90
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160DC0 (-GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160DD0 (-GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHS.c)
 *     ?GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160DE0 (-GetRuntimeClassName@LockScreenWidgetPinButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHS.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetPinButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetPinButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetPinButton", 0x38u, a2);
}
