/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x18005DA94
 * Callers:
 *     dllmain_crt_dispatch @ 0x18005D4F0 (dllmain_crt_dispatch.c)
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical @ 0x180061E5C (__scrt_stub_for_acrt_uninitialize_critical.c)
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}
