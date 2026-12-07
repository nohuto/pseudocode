/*
 * XREFs of xxxRedrawWindow
 * Callers:
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     ?xxxSoundSentryTimer@@YAXPEAUtagWND@@I_K_J@Z
 *     _DwmLockScreenUpdates
 *     NtUserInvalidateRgn
 *     NtUserRedrawWindow
 *     NtUserValidateRgn
 *     RemoteRedrawRectangle
 *     xxxDwmStopRedirection
 *     xxxInvalidateRect
 *     xxxMinimizeHungWindow
 *     xxxSetLayeredWindow
 *     xxxSetWindowStyle
 *     xxxUserResetDisplayDevice
 *     xxxValidateRect
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _GetDesktopWindow
 *     MirrorRegion
 *     xxxInternalInvalidate
 */

__int64 __fastcall xxxRedrawWindow(struct tagWND *a1, __int64 a2, __int64 a3, int a4)
{
  int *v6; // rsi
  struct tagWND *v7; // rbx
  struct tagWND *i; // rcx
  char v9; // al
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagWND *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  ULONG_PTR *v22; // rdx
  __int64 v23; // rcx
  int v25; // edx
  int v26; // eax
  int v27; // edx
  __int64 UserSessionState; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // rcx
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-28h]
  ULONG_PTR BugCheckParameter3[3]; // [rsp+30h] [rbp-18h] BYREF

  v6 = (int *)a2;
  v7 = a1;
  if ( !a1 )
  {
    v7 = *(struct tagWND **)(*(_QWORD *)(*((_QWORD *)PtiCurrent() + 62) + 8LL) + 24LL);
  }
  for ( i = v7; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
  {
    a2 = *((_QWORD *)i + 5);
    v9 = *(_BYTE *)(a2 + 31);
    if ( (v9 & 0x10) == 0 || (v9 & 0x20) != 0 && i != v7 )
    {
      return 1LL;
    }
    if ( (*(_WORD *)(a2 + 42) & 0x2FFF) == 0x29D )
    {
      break;
    }
  }
  if ( (a4 & 9) != 0 )
  {
    if ( a3 )
    {
      if ( a3 != 1 )
      {
        UserSessionState = W32GetUserSessionState(i, a2);
        GreCombineRgn(*(_QWORD *)(UserSessionState + 50872), a3, 0LL, 5LL);
        v31 = W32GetUserSessionState(v30, v29);
        MirrorRegion((__int64)v7, *(_QWORD *)(v31 + 50872), 1);
        a3 = *(_QWORD *)(W32GetUserSessionState(v33, v32) + 50872);
      }
      if ( v7 != (struct tagWND *)GetDesktopWindow((__int64)v7) )
      {
        GreOffsetRgn(a3, *(unsigned int *)(*((_QWORD *)v7 + 5) + 104LL), *(unsigned int *)(*((_QWORD *)v7 + 5) + 108LL));
      }
    }
    else if ( v6 )
    {
      v10 = W32GetUserSessionState(i, a2);
      v11 = *((_QWORD *)v7 + 5);
      a3 = *(_QWORD *)(v10 + 50872);
      if ( (*(_BYTE *)(v11 + 26) & 0x40) != 0 )
      {
        v25 = *(_DWORD *)(v11 + 112) - *(_DWORD *)(v11 + 104);
        v26 = v25 - v6[2];
        v27 = v25 - *v6;
        *v6 = v26;
        v6[2] = v27;
      }
      v12 = *((_QWORD *)v7 + 3);
      v13 = 0LL;
      if ( v12 )
      {
        v14 = *(_QWORD *)(v12 + 8);
        if ( v14 )
        {
          v13 = *(struct tagWND **)(v14 + 24);
        }
      }
      if ( v7 == v13 )
      {
        SetRectRgnIndirect(a3, (__int64)v6);
      }
      else
      {
        v15 = *((_QWORD *)v7 + 5);
        v16 = *(_DWORD *)(v15 + 108);
        LODWORD(BugCheckParameter4) = v16 + v6[3];
        GreSetRectRgn(
          a3,
          (unsigned int)(*v6 + *(_DWORD *)(v15 + 104)),
          (unsigned int)(v16 + v6[1]),
          (unsigned int)(*(_DWORD *)(v15 + 104) + v6[2]),
          BugCheckParameter4);
      }
    }
    else
    {
      a3 = 1LL;
    }
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(i, a2);
  if ( CurrentThreadWin32Thread )
  {
    v18 = *CurrentThreadWin32Thread;
  }
  else
  {
    v18 = 0LL;
  }
  BugCheckParameter3[0] = *(_QWORD *)(v18 + 456);
  *(_QWORD *)(v18 + 456) = BugCheckParameter3;
  BugCheckParameter3[1] = (ULONG_PTR)v7;
  if ( v7 )
  {
    HMLockObject((__int64)v7);
  }
  xxxInternalInvalidate(v7, (HRGN)a3, a4 | 0x1000);
  v21 = (_QWORD *)PsGetCurrentThreadWin32Thread(v20, v19);
  if ( v21 )
  {
    v21 = (_QWORD *)*v21;
  }
  v22 = (ULONG_PTR *)v21[57];
  if ( v22 != BugCheckParameter3 )
  {
    KeBugCheckEx(0x164u, 0x3BuLL, (ULONG_PTR)v21, (ULONG_PTR)BugCheckParameter3, 0LL);
  }
  v21[57] = *v22;
  v23 = v22[1];
  if ( v23 )
  {
    HMUnlockObject(v23);
  }
  return 1LL;
}
