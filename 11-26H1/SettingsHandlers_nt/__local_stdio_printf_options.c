/*
 * XREFs of __local_stdio_printf_options @ 0x180116064
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000C610 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000C650 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000D31C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18000DAC4 (_vsnwprintf_s.c)
 *     vswprintf_s @ 0x18000DB38 (vswprintf_s.c)
 *     _vsnprintf_s @ 0x18000DC5C (_vsnprintf_s.c)
 *     _vsnwprintf_l @ 0x180116074 (_vsnwprintf_l.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
