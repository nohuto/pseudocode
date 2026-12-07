/*
 * XREFs of VerifierExReleaseFastMutex
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfKeIrqlLogLower
 *     VfKeIrqlTransitionReserveLogEntry
 */

void __fastcall VerifierExReleaseFastMutex(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 v4; // r9

  v3 = 0LL;
  v4 = a1;
  if ( (VfRuleClasses & 2) != 0 )
  {
    v3 = VfKeIrqlTransitionReserveLogEntry(KeGetCurrentIrql(), *(_BYTE *)(a1 + 48), a3, a1);
  }
  guard_dispatch_icall_no_overrides(v4);
  if ( (VfRuleClasses & 2) != 0 )
  {
    VfKeIrqlLogLower((__int64)v3);
  }
}
