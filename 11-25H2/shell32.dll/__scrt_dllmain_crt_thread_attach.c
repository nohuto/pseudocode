/*
 * XREFs of __scrt_dllmain_crt_thread_attach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char __fastcall _scrt_dllmain_crt_thread_attach(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v3; // rcx

  if ( !(unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(a1) )
  {
    return 0;
  }
  if ( !(unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) )
  {
    _scrt_stub_for_acrt_uninitialize_critical(v3);
    return 0;
  }
  return 1;
}
