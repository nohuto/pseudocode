/*
 * XREFs of fprintf
 * Callers:
 *     EnumerateAndIssueToXInputDevice
 * Callees:
 *     __local_stdio_printf_options
 *     _o___stdio_common_vfprintf_0
 */

int fprintf(FILE *const Stream, const char *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_printf_options();
  return o___stdio_common_vfprintf_0(*v4, Stream, Format, 0LL, va);
}
