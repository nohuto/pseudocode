/*
 * XREFs of vswprintf_s @ 0x18019B5C0
 * Callers:
 *     ??$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ @ 0x1800F1050 (--$swprintf_s@$0BG@@@YAHAEAY0BG@_WPEB_WZZ.c)
 *     ??$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ @ 0x1800F1E98 (--$swprintf_s@$0L@@@YAHAEAY0L@_WPEB_WZZ.c)
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x180141DE4 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18019A164 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x18019B35A (__stdio_common_vswprintf_s.c)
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
