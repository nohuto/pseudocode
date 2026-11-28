/*
 * XREFs of __local_stdio_printf_options @ 0x1801FE454
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1801FE430 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801FE480 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x1801FF694 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x1801FF99C (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x1801FFA10 (_vsnwprintf.c)
 *     vswprintf_s @ 0x1801FFA7C (vswprintf_s.c)
 *     _vscwprintf @ 0x1801FFAE4 (_vscwprintf.c)
 *     swprintf_s @ 0x1801FFB34 (swprintf_s.c)
 *     _snwprintf_s @ 0x1801FFB98 (_snwprintf_s.c)
 *     _scwprintf @ 0x1801FFC04 (_scwprintf.c)
 *     sprintf_s @ 0x1801FFD28 (sprintf_s.c)
 *     snprintf @ 0x1801FFD8C (snprintf.c)
 *     _snprintf @ 0x1801FFDF4 (_snprintf.c)
 *     _scprintf @ 0x1801FFE5C (_scprintf.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x180206760 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
