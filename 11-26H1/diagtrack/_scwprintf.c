/*
 * XREFs of _scwprintf @ 0x1801FFC04
 * Callers:
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@N@Z @ 0x1802D964C (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@N@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801FE454 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x1801FF7DE (_o___stdio_common_vswprintf_0.c)
 */

int scwprintf(const wchar_t *const Format, ...)
{
  unsigned __int64 *v2; // rax
  int result; // eax
  va_list va; // [rsp+68h] [rbp+10h] BYREF

  va_start(va, Format);
  v2 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v2 | 2, 0LL, 0LL, Format, 0LL, va);
  if ( result < 0 )
    return -1;
  return result;
}
