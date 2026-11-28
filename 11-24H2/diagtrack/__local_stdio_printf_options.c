/*
 * XREFs of __local_stdio_printf_options @ 0x18019A164
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18019A140 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18019A190 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18019B1F8 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf_s @ 0x18019B4E8 (_vsnwprintf_s.c)
 *     _vsnwprintf @ 0x18019B558 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18019B5C0 (vswprintf_s.c)
 *     _vscwprintf @ 0x18019B624 (_vscwprintf.c)
 *     swprintf_s @ 0x18019B674 (swprintf_s.c)
 *     _snwprintf_s @ 0x18019B6CC (_snwprintf_s.c)
 *     _scwprintf @ 0x18019B72C (_scwprintf.c)
 *     sprintf_s @ 0x18019B830 (sprintf_s.c)
 *     snprintf @ 0x18019B888 (snprintf.c)
 *     _snprintf @ 0x18019B8E4 (_snprintf.c)
 *     _scprintf @ 0x18019B940 (_scprintf.c)
 *     ?StringPrintf@re2@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@PEBDZZ @ 0x1801A2B30 (-StringPrintf@re2@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@PEBDZZ.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
