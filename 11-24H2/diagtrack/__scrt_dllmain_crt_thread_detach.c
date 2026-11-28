/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x18019A3C8
 * Callers:
 *     dllmain_crt_dispatch @ 0x18019A7D0 (dllmain_crt_dispatch.c)
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical @ 0x1801C65F0 (__scrt_stub_for_acrt_uninitialize_critical.c)
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}
