/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9CB0
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9CE0 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBA@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9CF0 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WBI@EAAJPEA.c)
 *     ?GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1801B9D00 (-GetRuntimeClassName@LockScreenWidgetCustomizeButton@Personalization@SystemSettings@@WCA@EAAJPEA.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetCustomizeButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetCustomizeButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"SystemSettings.Personalization.LockScreenWidgetCustomizeButton", 0x3Eu, a2);
}
