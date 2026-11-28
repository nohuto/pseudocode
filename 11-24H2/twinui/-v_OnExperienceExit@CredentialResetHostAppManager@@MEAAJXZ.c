/*
 * XREFs of ?v_OnExperienceExit@CredentialResetHostAppManager@@MEAAJXZ @ 0x18039D8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18010DD44 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

__int64 __fastcall CredentialResetHostAppManager::v_OnExperienceExit(wil::details **this, void *a2)
{
  wil::details::SetEvent(this[4], a2);
  return 0LL;
}
