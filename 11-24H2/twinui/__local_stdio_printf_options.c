/*
 * XREFs of __local_stdio_printf_options @ 0x180110B94
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180110B70 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180110BC0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18011157C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x180111FB4 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x180112024 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18011208C (vswprintf_s.c)
 *     _vscwprintf @ 0x1801120F0 (_vscwprintf.c)
 *     swprintf_s @ 0x180112140 (swprintf_s.c)
 *     _vsnprintf @ 0x1801121EC (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180112254 (_vsnprintf_s.c)
 *     sprintf_s @ 0x1801122C4 (sprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
