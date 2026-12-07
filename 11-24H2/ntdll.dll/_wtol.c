/*
 * XREFs of _wtol
 * Callers:
 *     <none>
 * Callees:
 *     wcstolX
 */

int __cdecl wtol(const wchar_t *String)
{
  if ( String )
  {
    return wcstolX((wint_t *)String, 0LL, 0xAu, 1);
  }
  else
  {
    return 0;
  }
}
