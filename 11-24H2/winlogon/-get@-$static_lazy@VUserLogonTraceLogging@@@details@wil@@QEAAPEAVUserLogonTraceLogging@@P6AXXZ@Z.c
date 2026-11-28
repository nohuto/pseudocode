/*
 * XREFs of ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x140087308
 * Callers:
 *     ??$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14007C6C8 (--$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14007C76C (--$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x140065F04 (atexit.c)
 *     ??1Completer@?$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAA@XZ @ 0x14007E32C (--1Completer@-$static_lazy@VWinlogonCoreProvider@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<UserLogonTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( InitOnceBeginInitialize(&`UserLogonTraceLogging::Instance'::`2'::wrapper, 0, &v8, (LPVOID *)&v10) && v8 )
  {
    qword_1400E5DE8 = 0LL;
    dword_1400E5DF4 = 0;
    v10 = &qword_1400E5DE0;
    qword_1400E5DE0 = (__int64)&wil::details::FeatureLogging::`vftable';
    v6 = &`UserLogonTraceLogging::Instance'::`2'::wrapper;
    byte_1400E5DF0 = 0;
    qword_1400E5DF8 = (__int64)&`UserLogonTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<WinlogonCoreProvider>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
