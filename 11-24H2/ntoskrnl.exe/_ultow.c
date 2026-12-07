/*
 * XREFs of _ultow
 * Callers:
 *     AdtpBuildUlongString
 * Callees:
 *     xtow
 */

wchar_t *__cdecl ultow(unsigned int Value, wchar_t *Dest, int Radix)
{
  xtow(Value, (__int16 *)Dest, Radix, 0);
  return Dest;
}
