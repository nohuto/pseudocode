/*
 * XREFs of PspDestroyProcessParameterOverrides
 * Callers:
 *     PspDeleteCreateProcessContext
 *     PspGetProcessParameterOverrides
 * Callees:
 *     <none>
 */

__int64 __fastcall PspDestroyProcessParameterOverrides(__int64 a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return PsDestroyProcessParameterOverrides();
  }
  return result;
}
