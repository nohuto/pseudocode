/*
 * XREFs of strcpy_s
 * Callers:
 *     RtlIncrementCorrelationVector
 * Callees:
 *     _invalid_parameter
 */

errno_t __cdecl strcpy_s(char *Destination, rsize_t SizeInBytes, const char *Source)
{
  errno_t v4; // ebx
  signed __int64 v5; // rcx
  char v6; // al

  if ( Destination && SizeInBytes )
  {
    if ( Source )
    {
      v5 = Destination - Source;
      while ( 1 )
      {
        v6 = *Source;
        Source[v5] = *Source;
        ++Source;
        if ( !v6 )
        {
          return 0;
        }
        if ( !--SizeInBytes )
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
