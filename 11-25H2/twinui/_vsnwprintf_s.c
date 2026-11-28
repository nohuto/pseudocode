/*
 * XREFs of _vsnwprintf_s @ 0x180111CD4
 * Callers:
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z @ 0x18004FF00 (-InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x1801108B4 (__local_stdio_printf_options.c)
 *     __stdio_common_vsnwprintf_s @ 0x180111AB6 (__stdio_common_vsnwprintf_s.c)
 */

int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
