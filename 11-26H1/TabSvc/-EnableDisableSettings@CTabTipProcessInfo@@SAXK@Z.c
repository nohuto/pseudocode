/*
 * XREFs of ?EnableDisableSettings@CTabTipProcessInfo@@SAXK@Z @ 0x180014840
 * Callers:
 *     ?_CheckLicense@CServiceModule@@IEAAXH@Z @ 0x18002733C (-_CheckLicense@CServiceModule@@IEAAXH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTabTipProcessInfo::EnableDisableSettings(int a1)
{
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(a1 != 0);
}
