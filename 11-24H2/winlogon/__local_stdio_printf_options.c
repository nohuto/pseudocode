/*
 * XREFs of __local_stdio_printf_options @ 0x140065994
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x140065970 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1400659C0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x1400664DC (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x14006663C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x140066DCC (_vsnwprintf.c)
 *     vswprintf_s @ 0x140066E34 (vswprintf_s.c)
 *     _vscwprintf @ 0x140066E98 (_vscwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
