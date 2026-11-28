/*
 * XREFs of ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z @ 0x180319880
 * Callers:
 *     ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z @ 0x180317864 (--$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z.c)
 * Callees:
 *     atexit @ 0x180111440 (atexit.c)
 *     ??1Completer@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ @ 0x180317D44 (--1Completer@-$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<SoftLandingTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`SoftLandingTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8) && v6 )
  {
    qword_1804D2870 = 0LL;
    dword_1804D287C = 0;
    v8 = &qword_1804D2868;
    qword_1804D2868 = (__int64)&TabletModeControllerTelemetry::`vftable';
    v4 = &`SoftLandingTelemetry::Instance'::`2'::wrapper;
    byte_1804D2878 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<SoftLandingTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
