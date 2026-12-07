/*
 * XREFs of ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ
 * Callers:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall ShellItemLink::GetClassInfoW(ShellItemLink *this)
{
  return ShellItemLink::s_pClassInfo;
}
