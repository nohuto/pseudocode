/*
 * XREFs of ?GetClassInfoW@SettingsUI@@UEAAPEAUIClassInfo@DirectUI@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall SettingsUI::GetClassInfoW(SettingsUI *this)
{
  return SettingsUI::s_pClassInfo;
}
