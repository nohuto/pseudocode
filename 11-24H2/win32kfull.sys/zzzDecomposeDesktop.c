/*
 * XREFs of zzzDecomposeDesktop
 * Callers:
 *     ?DestroyDesktop@@YAHPEAUtagDESKTOP@@@Z
 *     ?zzzDwmStartRedirection@@YAJXZ
 *     xxxCreateDesktopEx
 *     xxxDwmStopRedirection
 * Callees:
 *     ?BroadcastCompositionChange@@YAXPEBUtagDESKTOP@@@Z
 *     ?IsWindowComposedOnDesktop@@YAHQEAUtagWND@@QEAUtagDESKTOP@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ComposeWindow
 *     GreRemoveDisplayDriverRealizations
 *     GreTransferDwmStateToSpriteState
 *     GreUpdateSpriteVisRgn
 *     IsDesktopWindow
 *     MagpDecomposeDesktop
 *     zzzEnableDwmPointerSupport
 */

__int64 __fastcall zzzDecomposeDesktop(struct tagDESKTOP *a1, int a2)
{
  int v3; // edi
  __int64 UserSessionState; // rax
  __int64 v5; // rbp
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  int v12; // edx
  __int64 v13; // rcx
  HDC v14; // rdi
  __int64 **v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v25; // rbx
  char v26; // si
  int v27; // eax

  if ( (*(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) & 1) != 0 )
  {
    v3 = a2 != 0 ? 0x10 : 0;
    UserSessionState = W32GetUserSessionState(a1);
    MagpDecomposeDesktop((_QWORD *)(UserSessionState + 53552), (__int64)a1);
    v5 = 0LL;
    W32GetUserSessionState(v6);
    do
    {
      v8 = *(_QWORD *)(W32GetUserSessionState(v7) + 21072) + 32LL * (unsigned int)v5;
      v10 = *(_QWORD *)(W32GetUserSessionState(v9) + 21016);
      if ( *(_BYTE *)(v8 + 24) == 1 )
      {
        v25 = *(_QWORD *)(v10 + 40 * v5);
        if ( IsWindowComposedOnDesktop((struct tagWND *const)v25, a1) )
        {
          v26 = v3 + 2;
          LOBYTE(v27) = IsDesktopWindow(v25);
          if ( v27 )
          {
            v26 = (v3 + 2) | 4;
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v25 + 40) + 31LL) & 1) != 0 )
          {
            PostEventMessageEx(
              *(struct tagTHREADINFO **)(v25 + 16),
              *(struct tagQ **)(*(_QWORD *)(v25 + 16) + 472LL),
              0x10u,
              (struct tagWND *)v25,
              0,
              0LL,
              0LL,
              0LL);
          }
          ComposeWindow((AtomicExecutionCheck **)v25, v26);
        }
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 <= *(_DWORD *)(W32GetUserSessionState(v10) + 21000) );
    v11 = W32GetUserSessionState(v7);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v11 + 44480) + 48LL), v12);
    zzzEnableDwmPointerSupport(0LL, 0);
    v14 = *(HDC *)(W32GetUserSessionState(v13) + 44440);
    v15 = (__int64 **)*((_QWORD *)a1 + 1);
    v16 = **v15;
    v17 = W32GetUserSessionState(*v15);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v17 + 44480) + 48LL), v16, v14);
    v18 = **((_QWORD **)a1 + 1);
    *(_DWORD *)(v18 + 64) &= ~1u;
    v19 = W32GetUserSessionState(v18);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v19 + 44480) + 48LL));
    v21 = W32GetUserSessionState(v20);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v21 + 44480) + 48LL), 0);
    v23 = W32GetUserSessionState(v22);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v23 + 44480) + 48LL));
    BroadcastCompositionChange(a1);
  }
  return 1LL;
}
