/*
 * XREFs of vswprintf_s @ 0x18011208C
 * Callers:
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x1802208D8 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@GPEBGZZ @ 0x18031A8F8 (--$swprintf_s@$0L@@@YAHAEAY0L@GPEBGZZ.c)
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ @ 0x180320108 (--$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180110B94 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x180111DC6 (__stdio_common_vswprintf_s.c)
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
