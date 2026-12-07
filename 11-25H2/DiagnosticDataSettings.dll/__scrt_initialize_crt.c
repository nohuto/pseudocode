/*
 * XREFs of __scrt_initialize_crt
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     __isa_available_init
 *     __scrt_stub_for_acrt_uninitialize_critical
 */

char __fastcall _scrt_initialize_crt(int a1)
{
  if ( !a1 )
  {
    byte_18000A131 = 1;
  }
  _isa_available_init();
  if ( !(unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize_critical)() )
  {
    return 0;
  }
  if ( !(unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize_critical)() )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0LL);
    return 0;
  }
  return 1;
}
