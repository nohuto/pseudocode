/*
 * XREFs of ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z
 * Callers:
 *     ?Provider@FileExplorerPerf@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 *     __security_check_cookie
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<FileExplorerPerf>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`FileExplorerPerf::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8) && v9 )
  {
    qword_180761B90 = 0LL;
    dword_180761B9C = 0;
    v8 = &qword_180761B88;
    qword_180761B88 = (__int64)&HomegroupLogging::`vftable';
    v6 = &`FileExplorerPerf::Instance'::`2'::wrapper;
    byte_180761B98 = 0;
    qword_180761BA0 = (__int64)&`FileExplorerPerf::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}
