/*
 * XREFs of __crt_debugger_hook @ 0x18019AEEC
 * Callers:
 *     __scrt_fastfail @ 0x18019AEFC (__scrt_fastfail.c)
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
