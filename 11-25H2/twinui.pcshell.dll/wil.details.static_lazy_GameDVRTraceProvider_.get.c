/*
 * XREFs of ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z
 * Callers:
 *     ??$Shell_IsGameManager_DirChangeCallback@AEAPEBG@GameDVRTraceProvider@@SAXAEAPEBG@Z
 *     ?BroadcastDVRComponent_EvaluateIfViewIsGame@GameDVRTraceProvider@@SAXPEAX0_N11PEBG11@Z
 *     ?Provider@GameDVRTraceProvider@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<GameDVRTraceProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_18095CEE8 = 0LL;
    dword_18095CEF4 = 0;
    v7 = &qword_18095CEE0;
    qword_18095CEE0 = &ShellScreenClippingLogging::`vftable';
    byte_18095CEF0 = 0;
    qword_18095CEF8 = (struct _tlgProvider_t *)&`GameDVRTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095CEE0, qword_18095CEF8, v4);
    InitOnceComplete(&`GameDVRTraceProvider::Instance'::`2'::wrapper, 0, &qword_18095CEE0);
  }
  return v7;
}
