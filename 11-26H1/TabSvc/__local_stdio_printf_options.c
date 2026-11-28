/*
 * XREFs of __local_stdio_printf_options @ 0x180015634
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180015610 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180015660 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180016180 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18001684C (_vsnwprintf.c)
 *     _vscwprintf @ 0x1800168B8 (_vscwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
