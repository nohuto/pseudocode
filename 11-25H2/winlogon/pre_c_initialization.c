/*
 * XREFs of pre_c_initialization @ 0x140065C70
 * Callers:
 *     <none>
 * Callees:
 *     __scrt_initialize_onexit_tables @ 0x140065FB4 (__scrt_initialize_onexit_tables.c)
 *     atexit @ 0x140066184 (atexit.c)
 *     _get_startup_argv_mode @ 0x14006686C (_get_startup_argv_mode.c)
 *     __scrt_initialize_winrt @ 0x140066878 (__scrt_initialize_winrt.c)
 *     _get_startup_file_mode @ 0x140066884 (_get_startup_file_mode.c)
 *     ?__scrt_initialize_type_info@@YAXXZ @ 0x140066890 (-__scrt_initialize_type_info@@YAXXZ.c)
 *     __scrt_stub_for_acrt_uninitialize @ 0x1400668A4 (__scrt_stub_for_acrt_uninitialize.c)
 *     _guard_check_icall_nop @ 0x1400668B0 (_guard_check_icall_nop.c)
 *     __scrt_fastfail @ 0x140066910 (__scrt_fastfail.c)
 *     __scrt_initialize_mta @ 0x140066AB8 (__scrt_initialize_mta.c)
 *     _RTC_Initialize @ 0x140066B94 (_RTC_Initialize.c)
 *     __p__commode @ 0x140066EB2 (__p__commode.c)
 *     _configthreadlocale @ 0x140066F12 (_configthreadlocale.c)
 *     _o__configure_narrow_argv_0 @ 0x140066F1E (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x140066F5A (_initialize_narrow_environment.c)
 *     _set_app_type @ 0x140066FA4 (_set_app_type.c)
 *     _o__set_fmode_0 @ 0x140066FBC (_o__set_fmode_0.c)
 */

__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_gui_app);
  startup_file_mode = get_startup_file_mode();
  o__set_fmode_0(startup_file_mode);
  v1 = _scrt_initialize_winrt();
  *_p__commode() = v1;
  if ( !(unsigned __int8)_scrt_initialize_onexit_tables(1LL) )
    goto LABEL_6;
  RTC_Initialize();
  atexit(RTC_Terminate);
  startup_argv_mode = get_startup_argv_mode();
  if ( o__configure_narrow_argv_0(startup_argv_mode) )
    goto LABEL_6;
  __scrt_initialize_type_info();
  v3 = _scrt_initialize_winrt();
  configthreadlocale(v3);
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize() )
    initialize_narrow_environment();
  _scrt_initialize_winrt();
  result = _scrt_initialize_mta();
  if ( (_DWORD)result )
  {
LABEL_6:
    _scrt_fastfail(7LL);
    JUMPOUT(0x140065D10LL);
  }
  return result;
}
