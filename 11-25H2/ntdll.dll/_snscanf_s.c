/*
 * XREFs of _snscanf_s
 * Callers:
 *     <none>
 * Callees:
 *     _invalid_parameter
 *     _sinput_s
 */

int snscanf_s(const char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, Format);
  if ( Format )
  {
    return sinput_s((char *)Buffer, BufferCount, (unsigned __int8 *)Format, (_BYTE **)va);
  }
  invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
  return -1;
}
