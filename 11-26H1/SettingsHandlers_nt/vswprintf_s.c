/*
 * XREFs of vswprintf_s @ 0x18000DB38
 * Callers:
 *     ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ @ 0x180094510 (--$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x18023BD14 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 * Callees:
 *     __stdio_common_vswprintf_s @ 0x18000D94E (__stdio_common_vswprintf_s.c)
 *     __local_stdio_printf_options @ 0x180116064 (__local_stdio_printf_options.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
