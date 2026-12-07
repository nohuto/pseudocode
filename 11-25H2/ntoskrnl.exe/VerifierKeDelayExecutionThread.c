/*
 * XREFs of VerifierKeDelayExecutionThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfRlrsKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeDelayExecutionThread(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // bl
  char v5; // si

  v4 = a2;
  v5 = a1;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfRlrsKeInjectStatusAlerted(a2) )
  {
    return 257LL;
  }
  LOBYTE(a2) = v4;
  LOBYTE(a1) = v5;
  return guard_dispatch_icall_no_overrides(a1, a2, a3);
}
