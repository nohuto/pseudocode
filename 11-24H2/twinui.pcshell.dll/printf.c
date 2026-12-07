/*
 * XREFs of printf
 * Callers:
 *     EnumerateAndIssueToXInputDevice
 * Callees:
 *     __local_stdio_printf_options
 *     _o___acrt_iob_func_0
 *     _o___stdio_common_vfprintf_0
 */

int printf(const char *const Format, ...)
{
  FILE *v1; // rbx
  unsigned __int64 *v2; // rax
  va_list va; // [rsp+68h] [rbp+10h] BYREF

  va_start(va, Format);
  v1 = o___acrt_iob_func_0(1u);
  v2 = _local_stdio_printf_options();
  return o___stdio_common_vfprintf_0(*v2, v1, Format, 0LL, va);
}
