/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9D10
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9D40 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9D50 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9D60 (-GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WCA@EAAJPEA.c)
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
