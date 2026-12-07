/*
 * XREFs of vsprintf_s
 * Callers:
 *     sprintf_s
 * Callees:
 *     _invalid_parameter
 *     _soutput_s
 */

int __cdecl vsprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, va_list ArgList)
{
  int result; // eax

  if ( !Buffer || !BufferCount || !Format )
  {
    goto LABEL_6;
  }
  result = soutput_s(Buffer, BufferCount, (signed __int8 *)Format, (WCHAR *)ArgList);
  if ( result >= 0 )
  {
    return result;
  }
  *Buffer = 0;
  if ( result == -2 )
  {
LABEL_6:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  }
  return -1;
}
