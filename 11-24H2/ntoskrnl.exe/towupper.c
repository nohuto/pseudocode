/*
 * XREFs of towupper
 * Callers:
 *     PfSnParametersVerify
 * Callees:
 *     RtlUpcaseUnicodeChar
 */

wint_t __cdecl towupper(wint_t C)
{
  return RtlUpcaseUnicodeChar(C);
}
