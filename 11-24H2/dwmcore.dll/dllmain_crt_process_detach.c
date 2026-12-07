/*
 * XREFs of dllmain_crt_process_detach
 * Callers:
 *     dllmain_crt_dispatch
 * Callees:
 *     ?__scrt_uninitialize_type_info@@YAXXZ
 *     __scrt_acquire_startup_lock
 *     __scrt_dllmain_uninitialize_c
 *     __scrt_dllmain_uninitialize_critical
 *     __scrt_fastfail
 *     __scrt_release_startup_lock
 *     __scrt_uninitialize_crt
 *     _RTC_Terminate
 */

__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  char v3; // bl
  __int64 v4; // rcx
  unsigned int v5; // ebx

  if ( dword_18044C9D4 <= 0 )
  {
    return 0LL;
  }
  --dword_18044C9D4;
  v3 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7u);
    __debugbreak();
    JUMPOUT(0x180272530LL);
  }
  _scrt_dllmain_uninitialize_c();
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  _scrt_release_startup_lock(v3);
  LOBYTE(v4) = a1;
  v5 = (unsigned __int8)_scrt_uninitialize_crt(v4, 0);
  _scrt_dllmain_uninitialize_critical();
  return v5;
}
