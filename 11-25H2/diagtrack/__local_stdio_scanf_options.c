/*
 * XREFs of __local_stdio_scanf_options @ 0x18019A014
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180199FE0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18019A030 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18019B098 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18019B628 (swscanf_s.c)
 *     _snwscanf_s @ 0x18019B67C (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
