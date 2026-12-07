/*
 * XREFs of _ltoa
 * Callers:
 *     <none>
 * Callees:
 *     xtoa
 */

char *__cdecl ltoa(int Value, char *Buffer, int Radix)
{
  BOOL v3; // r9d

  v3 = 0;
  if ( Radix == 10 )
  {
    v3 = Value < 0;
  }
  xtoa(Value, Buffer, Radix, v3);
  return Buffer;
}
