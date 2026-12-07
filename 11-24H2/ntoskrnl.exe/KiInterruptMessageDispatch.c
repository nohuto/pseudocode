/*
 * XREFs of ?KiInterruptMessageDispatch@@YAEPEAU_KINTERRUPT@@PEAX@Z
 * Callers:
 *     KiCallInterruptServiceRoutine
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall KiInterruptMessageDispatch(struct _KINTERRUPT *a1, void *a2)
{
  return guard_dispatch_icall_no_overrides(a1);
}
