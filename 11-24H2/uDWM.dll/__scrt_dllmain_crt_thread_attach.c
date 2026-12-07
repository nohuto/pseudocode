/*
 * XREFs of __scrt_dllmain_crt_thread_attach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char _scrt_dllmain_crt_thread_attach()
{
  if ( !(unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() )
  {
    return 0;
  }
  if ( !(unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() )
  {
    _scrt_stub_for_acrt_uninitialize_critical();
    return 0;
  }
  return 1;
}
