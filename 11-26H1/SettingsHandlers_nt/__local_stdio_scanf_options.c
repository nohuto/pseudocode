/*
 * XREFs of __local_stdio_scanf_options @ 0x18000C634
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000C610 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000C650 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000D31C (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf @ 0x18000DBA0 (swscanf.c)
 *     swscanf_s @ 0x18000DBFC (swscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
