/*
 * XREFs of _vswprintf_s_l @ 0x180200960
 * Callers:
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ @ 0x1801FECEC (--$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ.c)
 *     ??$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ @ 0x1801FED24 (--$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ.c)
 *     vswprintf_s @ 0x1802009D0 (vswprintf_s.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180014D48 (__local_stdio_printf_options.c)
 */

int __cdecl vswprintf_s_l(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const wchar_t *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _o___stdio_common_vswprintf_s(*v9, Buffer, BufferCount, Format, Locale, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
