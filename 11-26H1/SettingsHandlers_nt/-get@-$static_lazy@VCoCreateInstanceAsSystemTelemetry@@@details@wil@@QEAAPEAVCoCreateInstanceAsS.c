/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x180222240
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x180222380 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     atexit @ 0x18000CEFC (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18000DE30 (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18022148C (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( InitOnceBeginInitialize_0(&`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    v4 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    v8 = &qword_1803B6538;
    qword_1803B6540 = 0LL;
    qword_1803B6538 = (__int64)&InputTraceLoggingTelemetry::`vftable';
    byte_1803B6548 = 0;
    dword_1803B654C = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
