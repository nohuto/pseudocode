/*
 * XREFs of ?get@?$static_lazy@VShell32Logging@@@details@wil@@QEAAPEAVShell32Logging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     __security_check_cookie
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<Shell32Logging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPVOID v5; // [rsp+20h] [rbp-28h] BYREF
  BOOL v6; // [rsp+28h] [rbp-20h] BYREF

  v5 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`Shell32Logging::Instance'::`2'::wrapper, 0, &v6, &v5) && v6 )
  {
    qword_18075FDC0 = 0LL;
    dword_18075FDCC = 0;
    v5 = &qword_18075FDB8;
    qword_18075FDB8 = &HomegroupLogging::`vftable';
    byte_18075FDC8 = 0;
    qword_18075FDD0 = &`Shell32Logging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18075FDB8, (char *)qword_18075FDD0, v4);
    InitOnceComplete(&`Shell32Logging::Instance'::`2'::wrapper, 0, &qword_18075FDB8);
  }
  return v5;
}
