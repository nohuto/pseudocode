/*
 * XREFs of ?get@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAAPEAVDelayAllocateTLSLogging@@P6AXXZ@Z
 * Callers:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<DelayAllocateTLSLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`DelayAllocateTLSLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_180744958 = 0LL;
    dword_180744964 = 0;
    v5 = &qword_180744950;
    qword_180744950 = &HomegroupLogging::`vftable';
    byte_180744960 = 0;
    qword_180744968 = &`DelayAllocateTLSLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180744950, (char *)qword_180744968, v3);
    InitOnceComplete(&`DelayAllocateTLSLogging::Instance'::`2'::wrapper, 0, &qword_180744950);
  }
  return v5;
}
