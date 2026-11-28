/*
 * XREFs of ?GetClassInfoW@ShellItemLink@@UEAAPEAUIClassInfo@DirectUI@@XZ @ 0x1800B1640
 * Callers:
 *     ??$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1800B15EC (--$IsSubclassOf@VShellItemLink@@@@YAHPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

struct DirectUI::IClassInfo *__fastcall ShellItemLink::GetClassInfoW(ShellItemLink *this)
{
  return ShellItemLink::s_pClassInfo;
}
