/*
 * XREFs of ValidateOptionalString
 * Callers:
 *     RtlCreateProcessParametersInternal
 * Callees:
 *     ValidateStringParameter
 */

__int64 __fastcall ValidateOptionalString(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a1 )
  {
    return ValidateStringParameter(a1, a2, a3);
  }
  else
  {
    return 0LL;
  }
}
