/*
 * XREFs of ?Destroy@AccountActionsUI@@QEAAJXZ @ 0x1802E8A30
 * Callers:
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1802E5E30 (-OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z @ 0x1802E9508 (-_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AccountActionsUI::Destroy(AccountActionsUI *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 296LL))(*((_QWORD *)this + 35));
}
