/*
 * XREFs of __crt_debugger_hook @ 0x1801115B0
 * Callers:
 *     __scrt_fastfail @ 0x1801115C0 (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
