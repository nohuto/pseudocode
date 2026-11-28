/*
 * XREFs of vswprintf_s @ 0x1802009D0
 * Callers:
 *     ??$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ @ 0x1800F201C (--$swprintf_s@$0IA@@@YAHAEAY0IA@GPEBGZZ.c)
 *     ??$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ @ 0x180291D40 (--$swprintf_s@$0BAE@@@YAHAEAY0BAE@GPEBGZZ.c)
 * Callees:
 *     _vswprintf_s_l @ 0x180200960 (_vswprintf_s_l.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  return vswprintf_s_l(Buffer, BufferCount, Format, 0LL, ArgList);
}
