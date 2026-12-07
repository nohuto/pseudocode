/*
 * XREFs of VerifierKeWaitForSingleObject
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfRlrsKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeWaitForSingleObject(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfRlrsKeInjectStatusAlerted(a4) )
  {
    return 257LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
}
