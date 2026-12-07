/*
 * XREFs of ?get@?$static_lazy@VTouchKeyboardExperienceTelemetryLogger@@@details@wil@@QEAAPEAVTouchKeyboardExperienceTelemetryLogger@@P6AXXZ@Z
 * Callers:
 *     ?IsEnabled@TouchKeyboardExperienceTelemetryLogger@@SA_NE_K@Z
 * Callees:
 *     ?Provider@TouchKeyboardExperienceTraceLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<TouchKeyboardExperienceTelemetryLogger>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  BOOL v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+34h] [rbp+Ch]
  __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  v5 = HIDWORD(a1);
  v6 = 0LL;
  v4 = 0;
  if ( __std_init_once_begin_initialize(
         &`TouchKeyboardExperienceTelemetryLogger::Instance'::`2'::wrapper,
         0,
         &v4,
         (LPVOID *)&v6)
    && v4 )
  {
    qword_18095F2C0 = 0LL;
    dword_18095F2CC = 0;
    v6 = &qword_18095F2B8;
    qword_18095F2B8 = (__int64)&IamTraceLogging::`vftable';
    byte_18095F2C8 = 0;
    atexit(a2);
    qword_18095F2C0 = (__int64)TouchKeyboardExperienceTraceLogging::Provider();
    byte_18095F2C8 = 0;
    dword_18095F2CC = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18095F2B8 + 8))(&qword_18095F2B8);
    InitOnceComplete(&`TouchKeyboardExperienceTelemetryLogger::Instance'::`2'::wrapper, 0, &qword_18095F2B8);
  }
  return v6;
}
