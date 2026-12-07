/*
 * XREFs of __crt_debugger_hook
 * Callers:
 *     __scrt_fastfail
 * Callees:
 *     <none>
 */

void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}
