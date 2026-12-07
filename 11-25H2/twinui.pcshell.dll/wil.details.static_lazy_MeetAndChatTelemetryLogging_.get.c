/*
 * XREFs of ?get@?$static_lazy@VMeetAndChatTelemetryLogging@@@details@wil@@QEAAPEAVMeetAndChatTelemetryLogging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@MeetAndChatTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<MeetAndChatTelemetryLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`MeetAndChatTelemetryLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_18095FE00 = 0LL;
    dword_18095FE0C = 0;
    v7 = &qword_18095FDF8;
    qword_18095FDF8 = &ShellScreenClippingLogging::`vftable';
    byte_18095FE08 = 0;
    qword_18095FE10 = (struct _tlgProvider_t *)&`MeetAndChatTelemetryLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_18095FDF8, qword_18095FE10, v3);
    InitOnceComplete(&`MeetAndChatTelemetryLogging::Instance'::`2'::wrapper, 0, &qword_18095FDF8);
  }
  return v7;
}
