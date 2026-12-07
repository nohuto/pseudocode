/*
 * XREFs of atol
 * Callers:
 *     <none>
 * Callees:
 *     strtolX
 */

int __cdecl atol(const char *String)
{
  if ( String )
  {
    return strtolX((unsigned __int8 *)String, 0LL, 0xAu, 1);
  }
  else
  {
    return 0;
  }
}
