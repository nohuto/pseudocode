/*
 * XREFs of _wtoi
 * Callers:
 *     <none>
 * Callees:
 *     wcstolX
 */

int __cdecl wtoi(const wchar_t *String)
{
  int result; // eax

  result = 0;
  if ( String )
  {
    return wcstolX((wint_t *)String, 0LL, 0xAu, 1);
  }
  return result;
}
