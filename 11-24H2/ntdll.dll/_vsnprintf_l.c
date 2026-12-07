/*
 * XREFs of _vsnprintf_l
 * Callers:
 *     _vsnprintf
 * Callees:
 *     _flsbuf
 *     _invalid_parameter
 *     _output_l
 */

int __cdecl vsnprintf_l(
        char *const Buffer,
        const size_t BufferCount,
        const char *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  int v6; // edi
  FILE File; // [rsp+30h] [rbp-30h] BYREF

  *(&File._cnt + 1) = 0;
  memset(&File._file, 0, 20);
  if ( !Format )
  {
    goto LABEL_11;
  }
  if ( !BufferCount )
  {
LABEL_5:
    File._cnt = BufferCount;
    goto LABEL_6;
  }
  if ( !Buffer )
  {
LABEL_11:
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return -1;
  }
  File._cnt = 0x7FFFFFFF;
  if ( BufferCount <= 0x7FFFFFFF )
  {
    goto LABEL_5;
  }
LABEL_6:
  File._flag = 66;
  File._base = Buffer;
  File._ptr = Buffer;
  v6 = output_l((__int64)&File, (signed __int8 *)Format, (__int64)Locale, (wchar_t *)ArgList);
  if ( Buffer )
  {
    if ( --File._cnt < 0 )
    {
      flsbuf(0, &File);
    }
    else
    {
      *File._ptr = 0;
    }
  }
  return v6;
}
