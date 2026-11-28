/*
 * XREFs of __scrt_initialize_default_local_stdio_options @ 0x18000D31C
 * Callers:
 *     dllmain_crt_process_attach @ 0x18000C6D8 (dllmain_crt_process_attach.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000C634 (__local_stdio_scanf_options.c)
 *     __local_stdio_printf_options @ 0x180116064 (__local_stdio_printf_options.c)
 */

unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24uLL;
  result = _local_stdio_scanf_options();
  *result |= 2uLL;
  return result;
}
