/*
 * XREFs of ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 * Callers:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?get_IsSetByGroupPolicy@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NODISPLAYAPPEARANCEPAGE) != 0;
  return 0LL;
}
