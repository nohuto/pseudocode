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
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  signed int v11; // ebp
  int v12; // ebx
  struct tagTHREADINFO *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // esi
  int v19; // r10d
  int v20; // r8d
  int v21; // eax
  struct tagTHREADINFO *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rbx
  __int64 v27; // rcx
  ULONG_PTR BugCheckParameter3[5]; // [rsp+20h] [rbp-28h] BYREF

  UserSessionState = W32GetUserSessionState(a1);
  v5 = FixupCursorForMonitor(*(struct tagCURSOR **)(UserSessionState + 37512));
  v7 = (__int64)v5;
  if ( v5 && (v6 = *((unsigned int *)v5 + 20), (v6 & 8) != 0) && *((_QWORD *)v5 + 14) )
  {
    if ( *(_DWORD *)(W32GetUserSessionState(v6) + 37528) )
    {
      v10 = W32GetUserSessionState(v9);
      v9 = *(int *)(v7 + 120);
      v11 = 0;
      v8 = 100 * *(_DWORD *)(*(_QWORD *)(v7 + 112) + 4 * v9) / 6u;
      if ( (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
               - v8
               - *(_DWORD *)(v10 + 37528)) >= 0 )
      {
        v11 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
            - v8
            - *(_DWORD *)(v10 + 37528);
      }
    }
    else
    {
      v11 = 0;
    }
    v12 = 0;
    if ( *(_DWORD *)(v7 + 120) + 1 < *(_DWORD *)(v7 + 92) )
    {
      v12 = *(_DWORD *)(v7 + 120) + 1;
    }
    *(_DWORD *)(v7 + 120) = v12;
    v13 = PtiCurrent(v9, v8);
    Win32HM_LockIntoThread<0>((__int64)v13, v7, BugCheckParameter3);
    if ( a3 )
    {
      zzzUpdateCursorImage(v15);
    }
    v16 = *(_QWORD *)(v7 + 112);
    v17 = (unsigned int)(100 * *(_DWORD *)(v16 + 4LL * v12));
    LODWORD(v14) = (2863311531u * (unsigned __int64)(unsigned int)v17) >> 32;
    v18 = (unsigned int)v17 / 6;
    if ( (int)((unsigned int)v17 / 6) <= v11 )
    {
      v19 = *(_DWORD *)(v7 + 92);
      v20 = *(_DWORD *)(v7 + 120);
      do
      {
        v21 = v20 + 1;
        v11 -= v18;
        v20 = 0;
        if ( v21 < v19 )
        {
          v20 = v21;
        }
        *(_DWORD *)(v7 + 120) = v20;
        v17 = (unsigned int)(100 * *(_DWORD *)(v16 + 4LL * v20));
        LODWORD(v14) = (2863311531u * (unsigned __int64)(unsigned int)v17) >> 32;
        v18 = (unsigned int)v17 / 6;
      }
      while ( (int)((unsigned int)v17 / 6) <= v11 );
    }
    v22 = PtiCurrent(v17, v14);
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v22, BugCheckParameter3);
    *(_DWORD *)(W32GetUserSessionState(v23) + 37528) = ((SharedUserData.TickCountQuad
                                                       * SharedUserData.TickCountMultiplier) >> 24)
                                                     - v11;
    v25 = W32GetUserSessionState(v24);
    v26 = SetDeepDelayableVisRITTimer(*(_QWORD *)(v25 + 37456), v18 - v11);
    *(_QWORD *)(W32GetUserSessionState(v27) + 37456) = v26;
  }
  else
  {
    *(_DWORD *)(W32GetUserSessionState(v6) + 37528) = 0;
  }
}
