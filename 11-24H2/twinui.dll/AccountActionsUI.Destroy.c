/*
 * XREFs of ?Destroy@AccountActionsUI@@QEAAJXZ
 * Callers:
 *     ?_PerformAction@AccountActionsUI@@AEAAXW4ACCOUNT_ACTION@@@Z
 *     ?OnEvent@AccountsSettingsButton@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall AccountActionsUI::Destroy(AccountActionsUI *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 296LL))(*((_QWORD *)this + 35));
}
