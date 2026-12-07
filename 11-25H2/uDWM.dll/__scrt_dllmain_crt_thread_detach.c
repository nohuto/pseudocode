/*
 * XREFs of __scrt_dllmain_crt_thread_detach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}
