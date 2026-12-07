/*
 * XREFs of _NotifyOverlayWindow
 * Callers:
 *     ?FreeWindow_Phase3@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@PEAU?$Win32HMOptionalThreadLockAlways@UtagWND@@@@@Z
 *     NtUserNotifyOverlayWindow
 * Callees:
 *     ?FixupOverlayWindowAttributes@@YAHPEAUtagWND@@@Z
 *     DwmAsyncNotifyWindowShadowChange
 *     xxxSendNotifyMessage
 */

__int64 __fastcall NotifyOverlayWindow(struct tagWND *a1, int a2)
{
  unsigned int v2; // ebx
  __int64 UserSessionState; // rax
  __int64 v6; // rdx
  int v7; // esi
  __int64 v8; // rcx
  int v9; // r15d
  int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rcx
  unsigned int v13; // ecx
  bool v14; // zf
  __int64 v15; // rcx
  int v16; // ecx
  void *v17; // rax

  v2 = 0;
  if ( !a1 )
  {
    return v2;
  }
  UserSessionState = W32GetUserSessionState(a1);
  v7 = 0;
  v8 = 0LL;
  v9 = *(_DWORD *)(UserSessionState + 50928);
  v10 = *((_DWORD *)a1 + 95) & 0x10000;
  if ( !a2 )
  {
    if ( !v10 )
    {
      return 1;
    }
    v11 = W32GetUserSessionState(0LL);
    v16 = *(_DWORD *)(W32GetUserSessionState(v15) + 50928);
    if ( v16 )
    {
      v2 = 1;
      *(_DWORD *)(v11 + 50928) = v16 - 1;
      *((_DWORD *)a1 + 95) &= ~0x10000u;
      v14 = v9 == 1;
      goto LABEL_10;
    }
LABEL_11:
    *(_DWORD *)(v11 + 50928) = -1;
    goto LABEL_12;
  }
  if ( v10 )
  {
    v2 = 1;
    goto LABEL_13;
  }
  v11 = W32GetUserSessionState(0LL);
  v13 = *(_DWORD *)(W32GetUserSessionState(v12) + 50928);
  if ( v13 + 1 < v13 )
  {
    goto LABEL_11;
  }
  *(_DWORD *)(v11 + 50928) = v13 + 1;
  v2 = 1;
  *((_DWORD *)a1 + 95) |= 0x10000u;
  v14 = v9 == 0;
LABEL_10:
  LOBYTE(v7) = v14;
LABEL_12:
  v8 = v2;
LABEL_13:
  if ( v2 )
  {
    if ( (_DWORD)v8 )
    {
      FixupOverlayWindowAttributes(a1);
    }
    if ( v7 )
    {
      v17 = (void *)ReferenceDwmApiPort(v8, v6);
      DwmAsyncNotifyWindowShadowChange(v17);
      xxxSendNotifyMessage(-1LL, 26LL, 4133LL, 0LL, 1);
    }
  }
  return v2;
}
