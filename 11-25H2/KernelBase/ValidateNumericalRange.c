/*
 * XREFs of ValidateNumericalRange @ 0x1800EA3A0
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ValidateNumericalRange(unsigned __int16 a1, unsigned __int16 a2, unsigned __int16 a3)
{
  __int64 result; // rax

  if ( a1 > a3 )
    return 0xFFFFLL;
  result = a1;
  if ( a1 < a2 )
    return 0xFFFFLL;
  return result;
}
