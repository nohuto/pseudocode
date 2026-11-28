/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z @ 0x180396EBC
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z @ 0x180396B7C (-DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z.c)
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z @ 0x180396CF4 (-IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z.c)
 * Callees:
 *     atexit @ 0x180111160 (atexit.c)
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ @ 0x180396B10 (--1Completer@-$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_1804D46F8 = 0LL;
    dword_1804D4704 = 0;
    v8 = &qword_1804D46F0;
    qword_1804D46F0 = (__int64)&ImmersiveIconsLogging::`vftable';
    v4 = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    byte_1804D4700 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
