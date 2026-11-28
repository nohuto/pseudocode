/*
 * XREFs of ?get@?$static_lazy@VSoftLandingLogging@@@details@wil@@QEAAPEAVSoftLandingLogging@@P6AXXZ@Z @ 0x1800405B8
 * Callers:
 *     ?Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180040598 (-Provider@SoftLandingLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x18004087C (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     atexit @ 0x180111440 (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<SoftLandingLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_1804D1860 = 0LL;
    dword_1804D186C = 0;
    v7 = &qword_1804D1858;
    qword_1804D1858 = &CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    byte_1804D1868 = 0;
    qword_1804D1870 = (struct _tlgProvider_t *)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1804D1858, qword_1804D1870, v3);
    InitOnceComplete(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &qword_1804D1858);
  }
  return v7;
}
