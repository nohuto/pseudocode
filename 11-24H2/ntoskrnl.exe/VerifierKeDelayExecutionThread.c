/*
 * XREFs of VerifierKeDelayExecutionThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfRlrsKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeDelayExecutionThread(__int64 a1, char a2)
{
  char v2; // si

  v2 = a1;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfRlrsKeInjectStatusAlerted(a2) )
  {
    return 257LL;
  }
  LOBYTE(a1) = v2;
  return guard_dispatch_icall_no_overrides(a1);
}
