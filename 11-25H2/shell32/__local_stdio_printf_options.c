/*
 * XREFs of __local_stdio_printf_options @ 0x18023290C
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180232920 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180232960 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x180233864 (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180233A28 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180234154 (_vsnwprintf.c)
 *     vswprintf_s @ 0x1802341BC (vswprintf_s.c)
 *     _vscwprintf @ 0x180234220 (_vscwprintf.c)
 *     swprintf_s @ 0x180234270 (swprintf_s.c)
 *     _vsnprintf @ 0x18023431C (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180234384 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
