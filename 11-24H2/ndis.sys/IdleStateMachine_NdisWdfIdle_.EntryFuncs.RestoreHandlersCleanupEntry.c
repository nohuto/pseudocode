/*
 * XREFs of ?RestoreHandlersCleanupEntry@EntryFuncs@?$IdleStateMachine@VNdisWdfIdle@@@@SAGPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RestoreHandlers@NdisWdfIdle@@AEAAXXZ
 */

__int64 __fastcall IdleStateMachine<NdisWdfIdle>::EntryFuncs::RestoreHandlersCleanupEntry(NdisWdfIdle *a1)
{
  NdisWdfIdle::RestoreHandlers(a1);
  return 1LL;
}
