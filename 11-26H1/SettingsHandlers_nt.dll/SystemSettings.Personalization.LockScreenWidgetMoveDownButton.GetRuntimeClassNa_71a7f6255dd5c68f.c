/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetMoveDownButton@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetMoveDownButton::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetMoveDownButton *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.LockScreenWidgetMoveDownButton", 0x3Du, a2);
}
