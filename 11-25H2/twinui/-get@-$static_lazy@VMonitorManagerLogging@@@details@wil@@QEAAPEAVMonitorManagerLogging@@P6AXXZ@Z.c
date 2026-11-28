/*
 * XREFs of ?get@?$static_lazy@VMonitorManagerLogging@@@details@wil@@QEAAPEAVMonitorManagerLogging@@P6AXXZ@Z @ 0x18006DDD8
 * Callers:
 *     ?Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x18006DDB8 (-Provider@MonitorManagerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004088C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180111160 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<MonitorManagerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`MonitorManagerLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_1804D4290 = 0LL;
    dword_1804D429C = 0;
    v7 = &qword_1804D4288;
    qword_1804D4288 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D4298 = 0;
    qword_1804D42A0 = (struct _tlgProvider_t *)&`MonitorManagerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D4288, qword_1804D42A0, v4);
    InitOnceComplete(&`MonitorManagerLogging::Instance'::`2'::wrapper, 0, &qword_1804D4288);
  }
  return v7;
}
