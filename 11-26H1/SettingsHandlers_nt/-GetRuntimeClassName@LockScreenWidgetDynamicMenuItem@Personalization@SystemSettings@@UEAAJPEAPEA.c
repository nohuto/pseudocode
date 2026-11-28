/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180160C70
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160CA0 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160CB0 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180160CC0 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetDynamicMenuItem", 0x3Eu, a2);
}
