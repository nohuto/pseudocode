/*
 * XREFs of ?get@?$static_lazy@VRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@@details@wil@@QEAAPEAVRemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@P6AXXZ@Z @ 0x180220050
 * Callers:
 *     ?Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAPEBU_tlgProvider_t@@XZ @ 0x18021DCC0 (-Provider@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAPEBU_tlgProvid.c)
 * Callees:
 *     atexit @ 0x18000CEFC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x180013B50 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( __std_init_once_begin_initialize(
         &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    v6 = &`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::Instance'::`2'::wrapper;
    v10 = &qword_1803B64D8;
    qword_1803B64D8 = (__int64)&ImmersiveColorTelemetry::`vftable';
    qword_1803B64E0 = 0LL;
    byte_1803B64E8 = 0;
    dword_1803B64EC = 0;
    qword_1803B64F0 = (__int64)&`SystemSettings::RemoteDesktopTelemetry::RemoteDesktopTelemetryProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
