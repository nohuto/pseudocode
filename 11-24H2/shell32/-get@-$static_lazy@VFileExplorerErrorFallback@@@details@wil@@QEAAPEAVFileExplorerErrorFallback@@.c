/*
 * XREFs of ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QEAAPEAVFileExplorerErrorFallback@@P6AXXZ@Z @ 0x1801867D4
 * Callers:
 *     ?FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z @ 0x180186790 (-FallbackTelemetryCallback@FileExplorerErrorFallback@@SAX_NAEBUFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ @ 0x180077D38 (--1Completer@-$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<FileExplorerErrorFallback>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  __int64 *v8; // [rsp+30h] [rbp-28h] BYREF
  BOOL v9; // [rsp+38h] [rbp-20h] BYREF

  v8 = 0LL;
  v9 = 0;
  if ( __std_init_once_begin_initialize(&`FileExplorerErrorFallback::Instance'::`2'::wrapper, 0, &v9, (LPVOID *)&v8)
    && v9 )
  {
    qword_1807473B0 = 0LL;
    dword_1807473BC = 0;
    v8 = &qword_1807473A8;
    qword_1807473A8 = (__int64)&FileExplorerTelemetryCommon::ActionSourceTelemetry::`vftable';
    v6 = &`FileExplorerErrorFallback::Instance'::`2'::wrapper;
    byte_1807473B8 = 0;
    qword_1807473C0 = (__int64)&`FileExplorerErrorFallback::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v8;
}
