/*
 * XREFs of ?get@?$static_lazy@VDirectLaunchTelemetry@details@DirectLaunch@@@details@wil@@QEAAPEAVDirectLaunchTelemetry@2DirectLaunch@@P6AXXZ@Z
 * Callers:
 *     ??$AumidDirectLaunched@W4DirectLaunchResult@DirectLaunchTelemetry@details@DirectLaunch@@@DirectLaunchTelemetry@details@DirectLaunch@@SAX$$QEAW4DirectLaunchResult@012@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<DirectLaunch::details::DirectLaunchTelemetry>::get(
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
         &`DirectLaunch::details::DirectLaunchTelemetry::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    qword_1809613D8 = 0LL;
    dword_1809613E4 = 0;
    v10 = &qword_1809613D0;
    qword_1809613D0 = (__int64)&ShellScreenClippingLogging::`vftable';
    v6 = &`DirectLaunch::details::DirectLaunchTelemetry::Instance'::`2'::wrapper;
    byte_1809613E0 = 0;
    qword_1809613E8 = (__int64)&`DirectLaunch::details::DirectLaunchTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
