/*
 * XREFs of VerifierKeWaitForMultipleObjects
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     VfRlrsKeInjectStatusAlerted
 */

__int64 __fastcall VerifierKeWaitForMultipleObjects(
        unsigned int a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        char a5,
        char a6,
        __int64 a7,
        __int64 a8)
{
  if ( (VfRuleClasses & 4) != 0 && (unsigned int)VfRlrsKeInjectStatusAlerted(a6) )
  {
    return 257LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5, a6, a7, a8);
  }
}
