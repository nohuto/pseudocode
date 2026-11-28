/*
 * XREFs of ?IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801105EC
 * Callers:
 *     ?get_IsSetByGroupPolicy@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194E30 (-get_IsSetByGroupPolicy@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180194E70 (-get_IsSetByGroupPolicy@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@ThemeAction@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180196900 (-get_IsSetByGroupPolicy@ThemeAction@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::IsDisabledByPolicy(
        SystemSettings::Personalization::ThemeHelper *this,
        bool *a2)
{
  *a2 = SHRestricted(REST_NOTHEMESTAB) != 0;
  return 0LL;
}
