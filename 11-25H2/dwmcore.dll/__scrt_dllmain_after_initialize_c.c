/*
 * XREFs of __scrt_dllmain_after_initialize_c
 * Callers:
 *     dllmain_crt_process_attach
 * Callees:
 *     __isa_available_init
 *     __scrt_is_ucrt_dll_in_use
 *     _configure_narrow_argv_0
 *     _get_startup_argv_mode
 *     _initialize_narrow_environment_0
 */

char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( _scrt_is_ucrt_dll_in_use() )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( configure_narrow_argv_0(startup_argv_mode) )
    {
      return 0;
    }
    initialize_narrow_environment_0();
  }
  return 1;
}
