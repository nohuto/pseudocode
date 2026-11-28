/*
 * XREFs of ?SetValue@CInputTouchPadZoomSensitivity@Input@SystemSettings@@UEAAJK@Z @ 0x18021C480
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadZoomSensitivity::SetValue(_QWORD *pv, int a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  ThreadpoolTimer = (_TP_TIMER *)pv[30];
  *((_DWORD *)pv + 62) = a2;
  if ( !ThreadpoolTimer )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Input::CInputTouchPadZoomSensitivity::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x641,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
               v4);
  }
  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -2000000;
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  return 0LL;
}
