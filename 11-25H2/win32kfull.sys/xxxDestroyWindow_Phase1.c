/*
 * XREFs of ?xxxDestroyWindow_Phase1@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@H@Z
 * Callers:
 *     xxxDestroyWindow
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??1MenuStateOwnerLockxxxUnlock@@QEAA@XZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?IsTrayWindow@@YA_NPEBUtagWND@@W4TrayCheckOption@@@Z
 *     ?PostUnownedNotification@@YAXPEAUtagWND@@@Z
 *     ?SetVisible@@YA_NPEAUtagWND@@W4SetVisibleOptions@@@Z
 *     ?xxxHandleGhostRelatedWindowDestruction@@YAXPEAUtagWND@@@Z
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     IsMotherDesktopWindow
 *     PostShellHookMessagesEx
 *     SetOrClrWF
 *     xxxEndMenu
 *     xxxFlushPalette
 *     xxxRedrawWindow
 *     xxxSendTransformableMessage
 *     xxxSendTransformableMessageTimeout
 *     xxxSetWindowPos
 *     zzzAttachThreadInput
 *     zzzLockDisplayAreaAndInvalidateDCCache
 */

void __fastcall xxxDestroyWindow_Phase1(struct tagTHREADINFO **a1, struct tagTHREADINFO *a2, int a3)
{
  __int64 v6; // rdx
  struct tagTHREADINFO *v7; // rcx
  struct tagTHREADINFO *v8; // rbx
  struct tagTHREADINFO *v9; // rdx
  struct tagTHREADINFO *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagTHREADINFO *v13; // rax
  struct tagTHREADINFO *v14; // rcx
  __int64 UserSessionState; // rax
  __int64 v16; // rax
  struct tagWND *v17; // rcx
  __int64 DesktopWindow; // rax
  __int64 v19; // rdx
  __int64 i; // rbx
  __int64 v21; // rbx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF
  char v23; // [rsp+80h] [rbp+8h] BYREF

  if ( IsInsideUserApiHook((__int64)a1, (__int64)a2) )
  {
    xxxSendTransformableMessageTimeout(a1, 144LL, 0LL, 0LL, 0, 0, 0LL, 1, 1);
  }
  v6 = *((_QWORD *)a1[2] + 82);
  if ( v6 )
  {
    if ( a1 == *(struct tagTHREADINFO ***)(*(_QWORD *)v6 + 8LL) )
    {
      v21 = *((_QWORD *)a1[2] + 82);
      do
      {
        *(_DWORD *)(v6 + 8) &= ~4u;
        v6 = *(_QWORD *)(v6 + 48);
      }
      while ( v6 );
      if ( (*(_DWORD *)(v21 + 8) & 0x100) == 0 )
      {
        MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
          (MenuStateOwnerLockxxxUnlock *)&v23,
          (struct tagTHREADINFO **)v21);
        xxxEndMenu(v21);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v23);
      }
    }
  }
  v7 = a1[5];
  if ( (*((_BYTE *)v7 + 31) & 0x40) == 0 && !a1[15] && (*((_BYTE *)v7 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette((__int64 *)a1, v6);
  }
  v8 = a1[17];
  if ( **((_WORD **)v8 + 1) != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, v6) + 21056) + 898LL)
    && (*((_BYTE *)a1[5] + 31) & 0xC0) != 0x40 )
  {
    v13 = a1[15];
    if ( v13 )
    {
      v9 = (struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
      v14 = a1[2];
      if ( v9 != v14 )
      {
        zzzAttachThreadInput(v14, v9, 0);
      }
    }
  }
  v10 = a1[5];
  if ( (*((_BYTE *)v10 + 31) & 0x40) != 0 && (*((_BYTE *)v10 + 24) & 4) == 0 )
  {
    v9 = a1[13];
    if ( v9 )
    {
      DesktopWindow = GetDesktopWindow((__int64)a1);
      if ( v9 != (struct tagTHREADINFO *)DesktopWindow )
      {
        Win32HM_LockIntoThread<0>((__int64)a2, (__int64)v9, BugCheckParameter3);
        xxxSendTransformableMessage(
          (const struct tagTHREADINFO **)a1[13],
          528LL,
          (HDC)((*((unsigned __int16 *)a1[5] + 160) << 16) | 2),
          (ULONG_PTR *)*a1,
          0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
      }
    }
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1, (__int64)v9) )
  {
    SetOrClrWF(1, (struct tagWND *)a1, 0x480u, 1);
  }
  if ( !a3 )
  {
    xxxHandleGhostRelatedWindowDestruction((struct tagWND *)a1);
    if ( IsTopLevelWindow((__int64)a1) )
    {
      v12 = *((_QWORD *)a1[3] + 1);
      for ( i = *(_QWORD *)(*(_QWORD *)(v12 + 24) + 112LL); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(struct tagTHREADINFO ***)(i + 120) == a1 && a2 != *(struct tagTHREADINFO **)(i + 16) )
        {
          PostUnownedNotification((struct tagWND *)i, v11);
        }
      }
    }
  }
  LOBYTE(v12) = *((_BYTE *)a1[5] + 31);
  if ( (v12 & 0x10) != 0 )
  {
    if ( (v12 & 0x40) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v12, v11);
      xxxShowWindowEx((const struct tagWND *)a1, 0, *(_DWORD *)(UserSessionState + 54352) & 0x10000);
    }
    else
    {
      xxxSetWindowPos((struct tagWND *)a1, 0LL, 0, 0, 0, 0, a3 != 0 ? 8343 : 151);
    }
    if ( (*((_BYTE *)a1[5] + 31) & 0x10) != 0 )
    {
      SetVisible((__int64)a1, 0);
      v16 = *((_QWORD *)a2 + 62);
      if ( v16 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v16 + 8) + 24LL) )
        {
          v17 = a1[13];
          if ( v17 )
          {
            zzzLockDisplayAreaAndInvalidateDCCache(v17, 16LL, 0LL);
          }
          xxxRedrawWindow(0LL, (__int64)a1[5] + 88, 0LL, 133);
        }
      }
    }
  }
  else if ( IsTrayWindow(a1, 1) && (*((_WORD *)a1[5] + 21) & 0x2FFF) != 0x2AA )
  {
    PostShellHookMessagesEx((LastWokenThread *)2, (__int64)*a1);
  }
}
