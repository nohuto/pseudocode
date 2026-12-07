/*
 * XREFs of _wtol
 * Callers:
 *     _wtoi
 *     PfSnParsePrefetchParam
 * Callees:
 *     wcstolX
 */

int __cdecl wtol(const wchar_t *Str)
{
  if ( Str )
  {
    return wcstolX((wint_t *)Str, 0LL, 0xAu, 1);
  }
  else
  {
    return 0;
  }
}
