/*
 * XREFs of _itoa
 * Callers:
 *     <none>
 * Callees:
 *     xtoa
 */

char *__cdecl itoa(int Value, char *Dest, int Radix)
{
  BOOL v3; // r9d

  v3 = 0;
  if ( Radix == 10 )
  {
    v3 = Value < 0;
  }
  xtoa(Value, Dest, Radix, v3);
  return Dest;
}
