/*
 * XREFs of swprintf_s @ 0x180237984
 * Callers:
 *     _anonymous_namespace_::GetSubKeyWriteTimeForCompare @ 0x1805D7F0C (_anonymous_namespace_--GetSubKeyWriteTimeForCompare.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18023605C (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x1802376B6 (__stdio_common_vswprintf_s.c)
 */

int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
