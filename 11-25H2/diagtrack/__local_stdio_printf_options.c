/*
 * XREFs of __local_stdio_printf_options @ 0x18019A004
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180199FE0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18019A030 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18019B098 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18019B388 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x18019B3F8 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18019B460 (vswprintf_s.c)
 *     _vscwprintf @ 0x18019B4C4 (_vscwprintf.c)
 *     swprintf_s @ 0x18019B514 (swprintf_s.c)
 *     _snwprintf_s @ 0x18019B56C (_snwprintf_s.c)
 *     _scwprintf @ 0x18019B5CC (_scwprintf.c)
 *     sprintf_s @ 0x18019B6D0 (sprintf_s.c)
 *     snprintf @ 0x18019B728 (snprintf.c)
 *     _snprintf @ 0x18019B784 (_snprintf.c)
 *     _scprintf @ 0x18019B7E0 (_scprintf.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A29D0 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
