/*
 * XREFs of __local_stdio_printf_options @ 0x1801108B4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180110890 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801108E0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18011129C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x180111CD4 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x180111D44 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180111DAC (vswprintf_s.c)
 *     _vscwprintf @ 0x180111E10 (_vscwprintf.c)
 *     swprintf_s @ 0x180111E60 (swprintf_s.c)
 *     _vsnprintf @ 0x180111F0C (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180111F74 (_vsnprintf_s.c)
 *     sprintf_s @ 0x180111FE4 (sprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
