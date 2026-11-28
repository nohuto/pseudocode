/*
 * XREFs of pre_c_initialization @ 0x1400659F0
 * Callers:
 *     <none>
 * Callees:
 *     __scrt_initialize_onexit_tables @ 0x140065D34 (__scrt_initialize_onexit_tables.c)
 *     atexit @ 0x140065F04 (atexit.c)
 *     _get_startup_argv_mode @ 0x1400665EC (_get_startup_argv_mode.c)
 *     __scrt_initialize_winrt @ 0x1400665F8 (__scrt_initialize_winrt.c)
 *     _get_startup_file_mode @ 0x140066604 (_get_startup_file_mode.c)
 *     ?__scrt_initialize_type_info@@YAXXZ @ 0x140066610 (-__scrt_initialize_type_info@@YAXXZ.c)
 *     __scrt_stub_for_acrt_uninitialize @ 0x140066624 (__scrt_stub_for_acrt_uninitialize.c)
 *     _guard_check_icall_nop @ 0x140066630 (_guard_check_icall_nop.c)
 *     __scrt_fastfail @ 0x140066690 (__scrt_fastfail.c)
 *     __scrt_initialize_mta @ 0x140066838 (__scrt_initialize_mta.c)
 *     _RTC_Initialize @ 0x140066914 (_RTC_Initialize.c)
 *     __p__commode @ 0x140066C32 (__p__commode.c)
 *     _configthreadlocale @ 0x140066C92 (_configthreadlocale.c)
 *     _o__configure_narrow_argv_0 @ 0x140066C9E (_o__configure_narrow_argv_0.c)
 *     _initialize_narrow_environment @ 0x140066CDA (_initialize_narrow_environment.c)
 *     _set_app_type @ 0x140066D24 (_set_app_type.c)
 *     _o__set_fmode_0 @ 0x140066D3C (_o__set_fmode_0.c)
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
    JUMPOUT(0x140065A90LL);
  }
  return result;
}
