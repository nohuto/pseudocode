/*
 * XREFs of _GetLocaleName
 * Callers:
 *     _Getcoll
 *     _Getctype
 *     _Getcvt
 * Callees:
 *     <none>
 */

wchar_t *__fastcall GetLocaleName(int a1)
{
  wchar_t *result; // rax

  result = _wsetlocale(a1, 0LL);
  if ( result )
  {
    if ( *result != 67 || result[1] )
    {
      return _wcsdup(result);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
