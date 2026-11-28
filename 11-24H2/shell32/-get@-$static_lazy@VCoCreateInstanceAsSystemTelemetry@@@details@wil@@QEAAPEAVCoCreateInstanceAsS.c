/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18021BCA4
 * Callers:
 *     ?CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z @ 0x1801D43E0 (-CreateObject@CreateObjectHandler@@UEAAJAEBU_GUID@@PEAUIUnknown@@0PEAPEAX@Z.c)
 *     ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18021BC64 (-WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x180347F90 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  BOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = 0LL;
  v7 = 0;
  if ( __std_init_once_begin_initialize(
         &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper,
         0,
         &v7,
         (LPVOID *)&v6)
    && v7 )
  {
    qword_18074A9C0 = 0LL;
    dword_18074A9CC = 0;
    v6 = &qword_18074A9B8;
    qword_18074A9B8 = (__int64)&DesktopPersonalizationTelemetry::`vftable';
    v4 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    byte_18074A9C8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(&v4);
  }
  return v6;
}
