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
    qword_180949070 = 0LL;
    dword_18094907C = 0;
    v6 = &qword_180949068;
    qword_180949068 = (__int64)&IamTraceLogging::`vftable';
    byte_180949078 = 0;
    atexit(a2);
    qword_180949070 = (__int64)TouchKeyboardExperienceTraceLogging::Provider();
    byte_180949078 = 0;
    dword_18094907C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180949068 + 8))(&qword_180949068);
    InitOnceComplete(&`TouchKeyboardExperienceTelemetryLogger::Instance'::`2'::wrapper, 0, &qword_180949068);
  }
  return v6;
}
