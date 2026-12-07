/*
 * XREFs of _ltow
 * Callers:
 *     <none>
 * Callees:
 *     xtow
 */

wchar_t *__cdecl ltow(int Value, wchar_t *Buffer, int Radix)
{
  BOOL v3; // r9d

  v3 = 0;
  if ( Radix == 10 )
  {
    v3 = Value < 0;
  }
  xtow(Value, (__int16 *)Buffer, Radix, v3);
  return Buffer;
}
