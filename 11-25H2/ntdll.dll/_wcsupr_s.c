/*
 * XREFs of _wcsupr_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     wcsnlen
 */

errno_t __cdecl wcsupr_s(wchar_t *String, size_t Size)
{
  wchar_t *v2; // rbx
  wchar_t v4; // cx

  v2 = String;
  if ( !String )
  {
    goto LABEL_2;
  }
  if ( wcsnlen(String, Size) >= Size )
  {
    *v2 = 0;
LABEL_2:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
  while ( 1 )
  {
    v4 = *v2;
    if ( !*v2 )
    {
      break;
    }
    if ( (unsigned __int16)(v4 - 97) <= 0x19u )
    {
      *v2 = v4 - 32;
    }
    ++v2;
  }
  return 0;
}
