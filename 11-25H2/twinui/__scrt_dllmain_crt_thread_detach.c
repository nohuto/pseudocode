/*
 * XREFs of __scrt_dllmain_crt_thread_detach @ 0x180110E78
 * Callers:
 *     dllmain_crt_dispatch @ 0x180110910 (dllmain_crt_dispatch.c)
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical @ 0x18011B064 (__scrt_stub_for_acrt_uninitialize_critical.c)
 */

char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}
