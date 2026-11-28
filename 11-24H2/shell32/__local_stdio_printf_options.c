/*
 * XREFs of __local_stdio_printf_options @ 0x18023605C
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180236070 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1802360B0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x180236FB4 (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180237178 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180237868 (_vsnwprintf.c)
 *     vswprintf_s @ 0x1802378D0 (vswprintf_s.c)
 *     _vscwprintf @ 0x180237934 (_vscwprintf.c)
 *     swprintf_s @ 0x180237984 (swprintf_s.c)
 *     _vsnprintf @ 0x180237A30 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180237A98 (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
