/*
 * XREFs of __local_stdio_scanf_options @ 0x18019A174
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18019A140 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18019A190 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18019B1F8 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18019B788 (swscanf_s.c)
 *     _snwscanf_s @ 0x18019B7DC (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
