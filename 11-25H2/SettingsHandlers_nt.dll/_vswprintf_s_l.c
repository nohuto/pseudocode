/*
 * XREFs of _vswprintf_s_l
 * Callers:
 *     ??$swprintf_s@$0CI@@@YAHAEAY0CI@GPEBGZZ
 *     ??$swprintf_s@$0EI@@@YAHAEAY0EI@GPEBGZZ
 *     vswprintf_s
 * Callees:
 *     __local_stdio_printf_options
 */

int __cdecl vswprintf_s_l(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const wchar_t *const Format,
        const _locale_t Locale,
        va_list ArgList)
{
  __int64 *v9; // rax
  int result; // eax

  v9 = (__int64 *)_local_stdio_printf_options();
  result = _o___stdio_common_vswprintf_s(
             *v9,
             (__int64)Buffer,
             BufferCount,
             (__int64)Format,
             (__int64)Locale,
             (__int64)ArgList);
  if ( result < 0 )
  {
    return -1;
  }
  return result;
}
