/*
 * XREFs of __local_stdio_printf_options @ 0x140065C14
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x140065BF0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x140065C40 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x14006675C (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1400668BC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x14006704C (_vsnwprintf.c)
 *     vswprintf_s @ 0x1400670B4 (vswprintf_s.c)
 *     _vscwprintf @ 0x140067118 (_vscwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
