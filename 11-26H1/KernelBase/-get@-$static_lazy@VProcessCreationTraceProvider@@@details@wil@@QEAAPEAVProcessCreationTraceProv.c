/*
 * XREFs of ?get@?$static_lazy@VProcessCreationTraceProvider@@@details@wil@@QEAAPEAVProcessCreationTraceProvider@@P6AXXZ@Z @ 0x180067B1C
 * Callers:
 *     ?Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ @ 0x180067AFC (-Provider@ProcessCreationTraceProvider@@SAPEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180073324 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x180073360 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<ProcessCreationTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  int v3; // eax
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = RtlRunOnceBeginInitialize(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 0, &v6);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else if ( v3 == 259 )
  {
    qword_1803B32A8 = 0LL;
    v6 = &qword_1803B32A0;
    qword_1803B32A0 = &wil::TraceLoggingProvider::`vftable';
    byte_1803B32B0 = 0;
    dword_1803B32B4 = 0;
    qword_1803B32B8 = (struct _tlgProvider_t *)&`ProcessCreationTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803B32A0, qword_1803B32B8, v5);
    InitOnceComplete(&`ProcessCreationTraceProvider::Instance'::`2'::wrapper, 0, &qword_1803B32A0);
  }
  return v6;
}
