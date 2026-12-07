/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.LockScreenWidgetDynamicMenuItem", 0x3Eu, a2);
}
