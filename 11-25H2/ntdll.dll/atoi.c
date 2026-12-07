/*
 * XREFs of atoi
 * Callers:
 *     <none>
 * Callees:
 *     strtolX
 */

int __cdecl atoi(const char *String)
{
  int result; // eax

  result = 0;
  if ( String )
  {
    return strtolX((unsigned __int8 *)String, 0LL, 0xAu, 1);
  }
  return result;
}
