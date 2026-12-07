/*
 * XREFs of ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBA@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 *     ?GetRuntimeClassName@LockScreenWidgetSetting@Personalization@SystemSettings@@WCA@EAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::GetRuntimeClassName(
        SystemSettings::Personalization::LockScreenWidgetSetting *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"SystemSettings.Personalization.LockScreenWidgetSetting", 0x36u, a2);
}
