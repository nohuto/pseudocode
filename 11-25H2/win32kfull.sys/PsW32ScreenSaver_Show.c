/*
 * XREFs of PsW32ScreenSaver_Show
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     _PostMessage
 */

void __fastcall PsW32ScreenSaver_Show(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _DWORD *v9; // rcx
  unsigned int *v10; // rcx
  unsigned __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 UserSessionState; // rax

  if ( *(_QWORD *)(W32GetUserSessionState(a1, a2) + 20064)
    && (v4 = *(_QWORD *)(W32GetUserSessionState(v3, v2) + 20064), *(_QWORD *)(v4 + 144))
    && (v5 = W32GetUserSessionState(v4, v2),
        !IsHungWindow(*(const struct tagTHREADINFO ***)(*(_QWORD *)(v5 + 20064) + 144LL), v6)) )
  {
    v9 = *(_DWORD **)(W32GetUserSessionState(v7, v2) + 21056);
    if ( (*v9 & 0x200) != 0 )
    {
      StartScreenSaver(1LL, v8);
    }
    v10 = *(unsigned int **)(W32GetUserSessionState(v9, v8) + 21056);
    v11 = *v10;
    UserSessionState = W32GetUserSessionState(v10, v12);
    PostMessage(*(struct tagWND **)(*(_QWORD *)(UserSessionState + 20064) + 144LL), 0x112u, 61760LL, (v11 >> 9) & 1);
  }
  else
  {
    StartScreenSaver(0LL, v2);
  }
}
