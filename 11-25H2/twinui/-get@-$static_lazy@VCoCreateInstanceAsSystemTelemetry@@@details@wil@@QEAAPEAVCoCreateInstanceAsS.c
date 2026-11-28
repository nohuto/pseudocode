/*
 * XREFs of ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18003D7BC
 * Callers:
 *     CoCreateCOMTaskServerObject @ 0x18003D574 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     atexit @ 0x180111160 (atexit.c)
 *     InitOnceBeginInitialize_0 @ 0x18011203C (InitOnceBeginInitialize_0.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x1803B4EB0 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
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
    qword_1804D4830 = 0LL;
    dword_1804D483C = 0;
    v8 = &qword_1804D4828;
    qword_1804D4828 = (__int64)&ImmersiveIconsLogging::`vftable';
    v4 = &`CoCreateInstanceAsSystemTelemetry::Instance'::`2'::wrapper;
    byte_1804D4838 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(&v4);
  }
  return v8;
}
