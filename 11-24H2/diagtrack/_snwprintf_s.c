/*
 * XREFs of _snwprintf_s @ 0x18019B6CC
 * Callers:
 *     CreateIndexedFileForWrite @ 0x1802EEF38 (CreateIndexedFileForWrite.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18019A164 (__local_stdio_printf_options.c)
 *     __stdio_common_vsnwprintf_s @ 0x18019B32A (__stdio_common_vsnwprintf_s.c)
 */

int snwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        ...)
{
  unsigned __int64 *v8; // rax
  int result; // eax
  va_list va; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va, Format);
  v8 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v8, Buffer, BufferCount, MaxCount, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
