/*
 * XREFs of PsW32ScreenSaver_Show
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     _PostMessage
 */

void __fastcall PsW32ScreenSaver_Show(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rcx
  _DWORD *v5; // rcx
  unsigned int *v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1) + 20064)
    && (v2 = *(_QWORD *)(W32GetUserSessionState(v1) + 20064), *(_QWORD *)(v2 + 144))
    && (v3 = W32GetUserSessionState(v2),
        !IsHungWindow(*(const struct tagTHREADINFO ***)(*(_QWORD *)(v3 + 20064) + 144LL))) )
  {
    v5 = *(_DWORD **)(W32GetUserSessionState(v4) + 21056);
    if ( (*v5 & 0x200) != 0 )
    {
      StartScreenSaver(1LL);
    }
    v6 = *(unsigned int **)(W32GetUserSessionState(v5) + 21056);
    v7 = *v6;
    UserSessionState = W32GetUserSessionState(v6);
    PostMessage(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 144LL), 0x112u, 61760LL, (v7 >> 9) & 1);
  }
  else
  {
    StartScreenSaver(0LL);
  }
}
