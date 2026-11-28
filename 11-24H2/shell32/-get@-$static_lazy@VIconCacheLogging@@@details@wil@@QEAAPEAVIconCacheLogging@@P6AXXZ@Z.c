/*
 * XREFs of ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180076270
 * Callers:
 *     ?StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ @ 0x180075DF0 (-StopActivity@ExtractIconW@IconCacheTelemetry@@MEAAXXZ.c)
 *     ?StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ @ 0x1800760E8 (-StartActivity@ExtractIconW@IconCacheTelemetry@@QEAAXXZ.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180076354 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     atexit @ 0x180236BFC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<IconCacheLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_18074A1F0 = 0LL;
    dword_18074A1FC = 0;
    v5 = &qword_18074A1E8;
    qword_18074A1E8 = &HomegroupLogging::`vftable';
    byte_18074A1F8 = 0;
    qword_18074A200 = &`IconCacheLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18074A1E8, qword_18074A200, v3);
    InitOnceComplete(&`IconCacheLogging::Instance'::`2'::wrapper, 0, &qword_18074A1E8);
  }
  return v5;
}
