/*
 * XREFs of __scrt_common_main_seh
 * Callers:
 *     WinMainCRTStartup
 * Callees:
 *     __scrt_acquire_startup_lock
 *     __scrt_fastfail
 *     __scrt_get_dyn_tls_dtor_callback
 *     __scrt_get_dyn_tls_init_callback
 *     __scrt_get_show_window_mode
 *     __scrt_initialize_crt
 *     __scrt_is_managed_app
 *     __scrt_is_nonwritable_in_current_image
 *     __scrt_release_startup_lock
 *     __scrt_uninitialize_crt
 *     _c_exit_0
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _initterm_0
 *     _initterm_e_0
 *     _o__cexit_0
 *     _o__exit_0
 *     _o__get_narrow_winmain_command_line_0
 *     _o_exit_0
 *     _register_thread_local_exe_atexit_callback_0
 *     _seh_filter_exe
 *     WinMain
 */

__int64 __fastcall _scrt_common_main_seh()
{
  unsigned int v0; // ebx
  char v1; // di
  _QWORD *dyn_tls_init_callback; // rax
  void (__fastcall **v4)(_QWORD, __int64); // rbx
  _tls_callback_type *dyn_tls_dtor_callback; // rax
  _tls_callback_type *v6; // rbx
  int show_window_mode; // ebx
  CHAR *narrow_winmain_command_line_0; // rax
  __int64 v9; // rcx

  if ( !_scrt_initialize_crt(1) )
  {
    _scrt_fastfail(7u);
    goto LABEL_19;
  }
  v1 = 0;
  LOBYTE(v0) = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state == 1 )
  {
LABEL_19:
    _scrt_fastfail(7u);
    goto LABEL_20;
  }
  if ( _scrt_current_native_startup_state )
  {
    v1 = 1;
  }
  else
  {
    _scrt_current_native_startup_state = 1;
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) )
    {
      return 255LL;
    }
    initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
    _scrt_current_native_startup_state = 2;
  }
  _scrt_release_startup_lock(v0);
  dyn_tls_init_callback = _scrt_get_dyn_tls_init_callback();
  v4 = (void (__fastcall **)(_QWORD, __int64))dyn_tls_init_callback;
  if ( *dyn_tls_init_callback && _scrt_is_nonwritable_in_current_image((__int64)dyn_tls_init_callback) )
  {
    (*v4)(0LL, 2LL);
  }
  dyn_tls_dtor_callback = (_tls_callback_type *)_scrt_get_dyn_tls_dtor_callback();
  v6 = dyn_tls_dtor_callback;
  if ( *dyn_tls_dtor_callback && _scrt_is_nonwritable_in_current_image((__int64)dyn_tls_dtor_callback) )
  {
    register_thread_local_exe_atexit_callback_0(*v6);
  }
  show_window_mode = _scrt_get_show_window_mode();
  narrow_winmain_command_line_0 = (CHAR *)o__get_narrow_winmain_command_line_0();
  v0 = WinMain((HINSTANCE)&_ImageBase, 0LL, narrow_winmain_command_line_0, show_window_mode);
  if ( !_scrt_is_managed_app() )
  {
LABEL_20:
    o_exit_0(v0);
  }
  if ( !v1 )
  {
    o__cexit_0();
  }
  LOBYTE(v9) = 1;
  _scrt_uninitialize_crt(v9, 0);
  return v0;
}
