/*
 * XREFs of ?SetValue@CInputTouchPadSetCursorSpeed@Input@SystemSettings@@UEAAJK@Z @ 0x1801C0740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18001A370 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Input::CInputTouchPadSetCursorSpeed::SetValue(_QWORD *pv, __int64 a2)
{
  int v2; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  const char *v5; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v2 = a2;
  LOBYTE(a2) = 1;
  (*(void (__fastcall **)(_QWORD *, __int64))(*pv + 168LL))(pv, a2);
  ThreadpoolTimer = (_TP_TIMER *)pv[30];
  *((_DWORD *)pv + 62) = v2;
  if ( !ThreadpoolTimer )
  {
    ThreadpoolTimer = CreateThreadpoolTimer(
                        SystemSettings::Input::CInputTouchPadSetCursorSpeed::s_TimerCallback,
                        pv,
                        0LL);
    pv[30] = ThreadpoolTimer;
    if ( !ThreadpoolTimer )
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x19F,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpaddevicehandlers.cpp",
               v5);
  }
  pftDueTime = (_FILETIME)-2000000LL;
  SetThreadpoolTimer(ThreadpoolTimer, &pftDueTime, 0, 0);
  return 0LL;
}
