/*
 * XREFs of ?get@?$static_lazy@VCAppBackupListenerLogging@@@details@wil@@QEAAPEAVCAppBackupListenerLogging@@P6AXXZ@Z
 * Callers:
 *     ?Provider@CAppBackupListenerLogging@@SAPEBU_tlgProvider_t@@XZ
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 *     atexit
 */

LPVOID __fastcall wil::details::static_lazy<CAppBackupListenerLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  void (*v3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v5; // [rsp+30h] [rbp+8h] BYREF
  int v6; // [rsp+34h] [rbp+Ch]
  LPVOID v7; // [rsp+40h] [rbp+18h] BYREF

  v6 = HIDWORD(a1);
  v7 = 0LL;
  v5 = 0;
  if ( __std_init_once_begin_initialize(&`CAppBackupListenerLogging::Instance'::`2'::wrapper, 0, &v5, &v7) && v5 )
  {
    qword_180961540 = 0LL;
    dword_18096154C = 0;
    v7 = &qword_180961538;
    qword_180961538 = &ShellScreenClippingLogging::`vftable';
    byte_180961548 = 0;
    qword_180961550 = (struct _tlgProvider_t *)&`CAppBackupListenerLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_180961538, qword_180961550, v3);
    InitOnceComplete(&`CAppBackupListenerLogging::Instance'::`2'::wrapper, 0, &qword_180961538);
  }
  return v7;
}
