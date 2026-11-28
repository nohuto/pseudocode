/*
 * XREFs of __crt_debugger_hook @ 0x1802371AC
 * Callers:
 *     __scrt_fastfail @ 0x1802371BC (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
