/*
 * XREFs of ?zzzAnimateCursor@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     ?Cursor_DaemonTimeRateChanged@@YAX_N@Z
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?FixupCursorForMonitor@@YAPEAUtagCURSOR@@PEAU1@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetDeepDelayableVisRITTimer
 *     zzzUpdateCursorImage
 */

void __fastcall zzzAnimateCursor(struct tagWND *a1, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  struct tagCURSOR *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  signed int v11; // ebp
  int v12; // ebx
  int v13; // ebx
  struct tagTHREADINFO *v14; // rax
  __int64 v15; // r9
  signed int v16; // esi
  int v17; // r10d
  int v18; // r8d
  int v19; // eax
  struct tagTHREADINFO *v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rdx
  __int64 v28; // rcx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1, a2);
  v5 = FixupCursorForMonitor(*(struct tagCURSOR **)(UserSessionState + 37512));
  v8 = (__int64)v5;
  if ( v5 && (v7 = *((unsigned int *)v5 + 20), (v7 & 8) != 0) && *((_QWORD *)v5 + 14) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37528) )
    {
      v11 = 0;
      v12 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
          - 100 * *(_DWORD *)(*(_QWORD *)(v8 + 112) + 4LL * *(int *)(v8 + 120)) / 6u
          - *(_DWORD *)(W32GetUserSessionState(v10, v9) + 37528);
      if ( v12 >= 0 )
      {
        v11 = v12;
      }
    }
    else
    {
      v11 = 0;
    }
    v13 = 0;
    if ( *(_DWORD *)(v8 + 120) + 1 < *(_DWORD *)(v8 + 92) )
    {
      v13 = *(_DWORD *)(v8 + 120) + 1;
    }
    *(_DWORD *)(v8 + 120) = v13;
    v14 = PtiCurrent();
    Win32HM_LockIntoThread<0>((__int64)v14, v8, BugCheckParameter3);
    if ( a3 )
    {
      zzzUpdateCursorImage();
    }
    v15 = *(_QWORD *)(v8 + 112);
    v16 = 100 * *(_DWORD *)(v15 + 4LL * v13) / 6u;
    if ( v16 <= v11 )
    {
      v17 = *(_DWORD *)(v8 + 92);
      v18 = *(_DWORD *)(v8 + 120);
      do
      {
        v19 = v18 + 1;
        v11 -= v16;
        v18 = 0;
        if ( v19 < v17 )
        {
          v18 = v19;
        }
        *(_DWORD *)(v8 + 120) = v18;
        v16 = 100 * *(_DWORD *)(v15 + 4LL * v18) / 6u;
      }
      while ( v16 <= v11 );
    }
    v20 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v20, BugCheckParameter3);
    *(_DWORD *)(W32GetUserSessionState(v22, v21) + 37528) = ((SharedUserData.TickCountQuad
                                                            * SharedUserData.TickCountMultiplier) >> 24)
                                                          - v11;
    v25 = W32GetUserSessionState(v24, v23);
    v26 = SetDeepDelayableVisRITTimer(*(_QWORD *)(v25 + 37456), (unsigned int)(v16 - v11));
    *(_QWORD *)(W32GetUserSessionState(v28, v27) + 37456) = v26;
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37528) = 0;
  }
}
