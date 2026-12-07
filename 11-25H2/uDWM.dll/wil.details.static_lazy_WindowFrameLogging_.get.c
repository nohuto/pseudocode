/*
 * XREFs of ?get@?$static_lazy@VWindowFrameLogging@@@details@wil@@QEAAPEAVWindowFrameLogging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@WindowFrameLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<WindowFrameLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( InitOnceBeginInitialize(&`WindowFrameLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_180130C40 = 0LL;
    dword_180130C4C = 0;
    v7 = &qword_180130C38;
    qword_180130C38 = &WindowFrameLogging::`vftable';
    byte_180130C48 = 0;
    qword_180130C50 = (struct _tlgProvider_t *)&`WindowFrameLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180130C38, qword_180130C50, v4);
    InitOnceComplete(&`WindowFrameLogging::Instance'::`2'::wrapper, 0, &qword_180130C38);
  }
  return v7;
}
