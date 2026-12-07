/*
 * XREFs of ?get_IsSetByGroupPolicy@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ColorSingleton *this,
        bool *a2)
{
  return SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(this, a2);
}
