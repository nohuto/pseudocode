/*
 * XREFs of VerifierKeWaitForSingleObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfRlrsKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeWaitForSingleObject(__int64 a1, unsigned int a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // bl
  char v6; // di

  v5 = a4;
  v6 = a3;
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfRlrsKeInjectStatusAlerted(a4) )
  {
    return 257LL;
  }
  LOBYTE(a4) = v5;
  LOBYTE(a3) = v6;
  return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
}
