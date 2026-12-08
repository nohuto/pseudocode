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
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  signed int v18; // esi
  int v19; // r10d
  int v20; // r8d
  int v21; // eax
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  __int64 v29; // rdx
  __int64 v30; // rcx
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
      zzzUpdateCursorImage(v16, v15);
    }
    v17 = *(_QWORD *)(v8 + 112);
    v18 = 100 * *(_DWORD *)(v17 + 4LL * v13) / 6u;
    if ( v18 <= v11 )
    {
      v19 = *(_DWORD *)(v8 + 92);
      v20 = *(_DWORD *)(v8 + 120);
      do
      {
        v21 = v20 + 1;
        v11 -= v18;
        v20 = 0;
        if ( v21 < v19 )
        {
          v20 = v21;
        }
        *(_DWORD *)(v8 + 120) = v20;
        v18 = 100 * *(_DWORD *)(v17 + 4LL * v20) / 6u;
      }
      while ( v18 <= v11 );
    }
    v22 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v22, BugCheckParameter3);
    *(_DWORD *)(W32GetUserSessionState(v24, v23) + 37528) = ((SharedUserData.TickCountQuad
                                                            * SharedUserData.TickCountMultiplier) >> 24)
                                                          - v11;
    v27 = W32GetUserSessionState(v26, v25);
    v28 = SetDeepDelayableVisRITTimer(*(_QWORD *)(v27 + 37456), (unsigned int)(v18 - v11));
    *(_QWORD *)(W32GetUserSessionState(v30, v29) + 37456) = v28;
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v7, v6) + 37528) = 0;
  }
}
