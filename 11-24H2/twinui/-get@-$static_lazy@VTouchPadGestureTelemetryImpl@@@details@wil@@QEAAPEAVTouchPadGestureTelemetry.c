/*
 * XREFs of ?get@?$static_lazy@VTouchPadGestureTelemetryImpl@@@details@wil@@QEAAPEAVTouchPadGestureTelemetryImpl@@P6AXXZ@Z @ 0x180041F48
 * Callers:
 *     ?_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z @ 0x180041CC4 (-_FinishGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HHHH@Z.c)
 *     ?_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z @ 0x180041DD0 (-_StartGesture@TouchpadGestureHandler@@AEAAXPEBUInteractionContextOutputInfo@@HH@Z.c)
 *     ?IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z @ 0x180041F08 (-IsEnabled@TouchPadGestureTelemetryImpl@@SA_NE_K@Z.c)
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18010604C (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x180111440 (atexit.c)
 */

__int64 *__fastcall wil::details::static_lazy<TouchPadGestureTelemetryImpl>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_1804D35E0 = 0LL;
    dword_1804D35EC = 0;
    v8 = &qword_1804D35D8;
    qword_1804D35D8 = (__int64)&ImmersiveIconsLogging::`vftable';
    v4 = &`TouchPadGestureTelemetryImpl::Instance'::`2'::wrapper;
    byte_1804D35E8 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer(&v4);
  }
  return v8;
}
