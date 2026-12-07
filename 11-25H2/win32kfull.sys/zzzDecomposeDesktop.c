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
  __int64 v3; // rdx
  int v4; // edi
  __int64 UserSessionState; // rax
  __int64 v6; // rbp
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rcx
  HDC v20; // rdi
  __int64 **v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v35; // rbx
  char v36; // si
  int v37; // eax

  if ( (*(_DWORD *)(**((_QWORD **)a1 + 1) + 64LL) & 1) != 0 )
  {
    v3 = (unsigned int)-a2;
    v4 = (_DWORD)v3 != 0 ? 0x10 : 0;
    UserSessionState = W32GetUserSessionState(a1, v3);
    MagpDecomposeDesktop((_QWORD *)(UserSessionState + 53552), (__int64)a1);
    v6 = 0LL;
    W32GetUserSessionState(v8, v7);
    do
    {
      v11 = *(_QWORD *)(W32GetUserSessionState(v10, v9) + 21072) + 32LL * (unsigned int)v6;
      v15 = *(_QWORD *)(W32GetUserSessionState(v13, v12) + 21016);
      if ( *(_BYTE *)(v11 + 24) == 1 )
      {
        v35 = *(_QWORD *)(v15 + 40 * v6);
        if ( IsWindowComposedOnDesktop((struct tagWND *const)v35, a1) )
        {
          v36 = v4 + 2;
          LOBYTE(v37) = IsDesktopWindow(v35);
          if ( v37 )
          {
            v36 = (v4 + 2) | 4;
          }
          else if ( (*(_BYTE *)(*(_QWORD *)(v35 + 40) + 31LL) & 1) != 0 )
          {
            PostEventMessageEx(
              *(struct tagTHREADINFO **)(v35 + 16),
              *(struct tagQ **)(*(_QWORD *)(v35 + 16) + 472LL),
              0x10u,
              (struct tagWND *)v35,
              0,
              0LL,
              0LL,
              0LL);
          }
          ComposeWindow((struct tagWND *)v35, v36);
        }
      }
      v6 = (unsigned int)(v6 + 1);
    }
    while ( (unsigned int)v6 <= *(_DWORD *)(W32GetUserSessionState(v15, v14) + 21000) );
    v16 = W32GetUserSessionState(v10, v9);
    GreRemoveDisplayDriverRealizations(*(_QWORD *)(*(_QWORD *)(v16 + 44480) + 48LL), v17);
    zzzEnableDwmPointerSupport(0LL, 0LL);
    v20 = *(HDC *)(W32GetUserSessionState(v19, v18) + 44440);
    v21 = (__int64 **)*((_QWORD *)a1 + 1);
    v22 = **v21;
    v24 = W32GetUserSessionState(*v21, v23);
    GreTransferDwmStateToSpriteState(*(Gre::Base **)(*(_QWORD *)(v24 + 44480) + 48LL), v22, v20);
    v25 = **((_QWORD **)a1 + 1);
    *(_DWORD *)(v25 + 64) &= ~1u;
    v27 = W32GetUserSessionState(v25, v26);
    GreLockVisRgn(*(_QWORD *)(*(_QWORD *)(v27 + 44480) + 48LL));
    v30 = W32GetUserSessionState(v29, v28);
    GreUpdateSpriteVisRgn(*(Gre::Base **)(*(_QWORD *)(v30 + 44480) + 48LL), 0);
    v33 = W32GetUserSessionState(v32, v31);
    GreUnlockVisRgn(*(_QWORD *)(*(_QWORD *)(v33 + 44480) + 48LL));
    BroadcastCompositionChange(a1);
  }
  return 1LL;
}
