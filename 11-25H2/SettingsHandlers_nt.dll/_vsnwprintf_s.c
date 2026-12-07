/*
 * XREFs of _vsnwprintf_s
 * Callers:
 *     ?InfoV_@InputDialTraceProvider@InputDial@@QEAAXPEBD0I0PEAD@Z
 * Callees:
 *     __local_stdio_printf_options
 *     __stdio_common_vsnwprintf_s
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
  {
    return -1;
  }
  return result;
}
