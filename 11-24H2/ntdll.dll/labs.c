/*
 * XREFs of labs
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __cdecl labs(int Number)
{
  int result; // eax

  result = -Number;
  if ( Number > 0 )
  {
    return Number;
  }
  return result;
}
