/*
 * XREFs of _o___stdio_common_vswprintf_0 @ 0x18019B34E
 * Callers:
 *     _vsnwprintf @ 0x18019B558 (_vsnwprintf.c)
 *     _vscwprintf @ 0x18019B624 (_vscwprintf.c)
 *     _scwprintf @ 0x18019B72C (_scwprintf.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}
