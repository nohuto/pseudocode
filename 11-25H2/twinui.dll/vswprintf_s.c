/*
 * XREFs of vswprintf_s
 * Callers:
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@GPEBGZZ
 * Callees:
 *     __local_stdio_printf_options
 *     __stdio_common_vswprintf_s
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
