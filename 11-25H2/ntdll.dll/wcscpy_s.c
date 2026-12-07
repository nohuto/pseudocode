/*
 * XREFs of wcscpy_s
 * Callers:
 *     RtlConvertSidToUnicodeString
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl wcscpy_s(wchar_t *Destination, rsize_t SizeInWords, const wchar_t *Source)
{
  errno_t v4; // ebx
  signed __int64 v5; // rcx
  wchar_t v6; // ax

  if ( Destination && SizeInWords )
  {
    if ( Source )
    {
      v5 = (char *)Destination - (char *)Source;
      while ( 1 )
      {
        v6 = *Source;
        *(const wchar_t *)((char *)Source + v5) = *Source;
        ++Source;
        if ( !v6 )
        {
          return 0;
        }
        if ( !--SizeInWords )
        {
          v4 = 34;
          goto LABEL_9;
        }
      }
    }
    else
    {
      v4 = 22;
LABEL_9:
      *Destination = 0;
      invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
      return v4;
    }
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 22;
  }
}
