/*
 * XREFs of ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180124F44
 * Callers:
 *     ?Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180124F24 (-Provider@OpenWithLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800DAEFC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     atexit @ 0x1802334AC (atexit.c)
 */

LPVOID __fastcall wil::details::static_lazy<OpenWithLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_18075FCE8 = 0LL;
    dword_18075FCF4 = 0;
    v5 = &qword_18075FCE0;
    qword_18075FCE0 = &HomegroupLogging::`vftable';
    byte_18075FCF0 = 0;
    qword_18075FCF8 = &`OpenWithLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18075FCE0, qword_18075FCF8, v4);
    InitOnceComplete(&`OpenWithLogging::Instance'::`2'::wrapper, 0, &qword_18075FCE0);
  }
  return v5;
}
