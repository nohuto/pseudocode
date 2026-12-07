/*
 * XREFs of _ui64tow
 * Callers:
 *     <none>
 * Callees:
 *     x64tow
 */

wchar_t *__cdecl ui64tow(unsigned __int64 Value, wchar_t *Buffer, int Radix)
{
  x64tow(Value, (__int16 *)Buffer, Radix, 0);
  return Buffer;
}
