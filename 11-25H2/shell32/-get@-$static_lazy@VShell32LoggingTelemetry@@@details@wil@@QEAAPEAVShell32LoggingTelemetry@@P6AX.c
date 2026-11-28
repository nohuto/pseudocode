/*
 * XREFs of ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18004A670
 * Callers:
 *     ?_GetClipboard@@YAJPEAPEAUIDataObject@@@Z @ 0x18004BA88 (-_GetClipboard@@YAJPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E2448 (--1Completer@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<Shell32LoggingTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`Shell32LoggingTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 )
  {
    qword_180761B48 = 0LL;
    dword_180761B54 = 0;
    v6 = &qword_180761B40;
    qword_180761B40 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    v4 = &`Shell32LoggingTelemetry::Instance'::`2'::wrapper;
    byte_180761B50 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<Shell32LoggingTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
