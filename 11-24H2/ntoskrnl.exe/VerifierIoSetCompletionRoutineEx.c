/*
 * XREFs of VerifierIoSetCompletionRoutineEx
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfFaultsInjectResourceFailure
 */

__int64 __fastcall VerifierIoSetCompletionRoutineEx(__int64 a1)
{
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfFaultsInjectResourceFailure(0) )
  {
    return 3221225626LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
}
