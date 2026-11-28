/*
 * XREFs of ?_SetMinIntensityValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@AEAAJXZ @ 0x18021CAC0
 * Callers:
 *     ?GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ @ 0x18021A010 (-GetValue@CInputTouchPadFeedbackEnabled@Input@SystemSettings@@UEAA_NXZ.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005A3CC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadFeedbackEnabled::_SetMinIntensityValue(_QWORD *pv, __int64 a2)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(_QWORD *, __int64))(*pv + 168LL))(pv, a2);
  ThreadpoolTimer = (_TP_TIMER *)pv[30];
  if ( !ThreadpoolTimer )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Input::CInputTouchPadFeedbackEnabled::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x37A,
               (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
               v4);
  }
  pftDueTime.dwHighDateTime = -1;
  pftDueTime.dwLowDateTime = -2000000;
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  return 0LL;
}
