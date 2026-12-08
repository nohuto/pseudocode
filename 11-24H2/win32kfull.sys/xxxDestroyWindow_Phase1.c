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
  struct tagTHREADINFO *v9; // rcx
  __int64 v10; // rcx
  struct tagTHREADINFO *v11; // rax
  struct tagTHREADINFO *v12; // rdx
  struct tagTHREADINFO *v13; // rcx
  __int64 UserSessionState; // rax
  __int64 v15; // rax
  struct tagWND *v16; // rcx
  __int64 DesktopWindow; // rax
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 i; // rbx
  __int64 v21; // rbx
  __int64 v22; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+50h] [rbp-28h] BYREF
  char v24; // [rsp+80h] [rbp+8h] BYREF

  if ( IsInsideUserApiHook((__int64)a1) )
  {
    xxxSendTransformableMessageTimeout(a1, 144LL, 0LL, 0LL, 0, 0, 0LL, 1u, 1);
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
          (MenuStateOwnerLockxxxUnlock *)&v24,
          (struct tagTHREADINFO **)v21);
        xxxEndMenu(v21);
        MenuStateOwnerLockxxxUnlock::~MenuStateOwnerLockxxxUnlock((MenuStateOwnerLockxxxUnlock *)&v24, v22);
      }
    }
  }
  v7 = a1[5];
  if ( (*((_BYTE *)v7 + 31) & 0x40) == 0 && !a1[15] && (*((_BYTE *)v7 + 18) & 0x20) != 0 )
  {
    xxxFlushPalette((__int64 *)a1);
  }
  v8 = a1[17];
  if ( **((_WORD **)v8 + 1) != *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7) + 21056) + 898LL)
    && (*((_BYTE *)a1[5] + 31) & 0xC0) != 0x40 )
  {
    v11 = a1[15];
    if ( v11 )
    {
      v12 = (struct tagTHREADINFO *)*((_QWORD *)v11 + 2);
      v13 = a1[2];
      if ( v12 != v13 )
      {
        zzzAttachThreadInput(v13, v12, 0);
      }
    }
  }
  v9 = a1[5];
  if ( (*((_BYTE *)v9 + 31) & 0x40) != 0 && (*((_BYTE *)v9 + 24) & 4) == 0 )
  {
    if ( a1[13] )
    {
      DesktopWindow = GetDesktopWindow((__int64)a1);
      if ( v18 != DesktopWindow )
      {
        Win32HM_LockIntoThread<0>((__int64)a2, v18, BugCheckParameter3);
        xxxSendTransformableMessage(a1[13], 0x210u, (*((unsigned __int16 *)a1[5] + 160) << 16) | 2, (__int64)*a1, 0);
        Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v19);
      }
    }
  }
  if ( !(unsigned int)IsMotherDesktopWindow((__int64)a1) )
  {
    SetOrClrWF(1, (struct tagWND *)a1, 0x480u, 1);
  }
  if ( !a3 )
  {
    xxxHandleGhostRelatedWindowDestruction((struct tagWND *)a1);
    if ( IsTopLevelWindow((__int64)a1) )
    {
      v10 = *((_QWORD *)a1[3] + 1);
      for ( i = *(_QWORD *)(*(_QWORD *)(v10 + 24) + 112LL); i; i = *(_QWORD *)(i + 88) )
      {
        if ( *(struct tagTHREADINFO ***)(i + 120) == a1 && a2 != *(struct tagTHREADINFO **)(i + 16) )
        {
          PostUnownedNotification((struct tagWND *)i);
        }
      }
    }
  }
  LOBYTE(v10) = *((_BYTE *)a1[5] + 31);
  if ( (v10 & 0x10) != 0 )
  {
    if ( (v10 & 0x40) != 0 )
    {
      UserSessionState = W32GetUserSessionState(v10);
      xxxShowWindowEx(
        (const struct tagWND *)a1,
        *(_DWORD *)(UserSessionState + 54352) & 0x10000,
        *(_DWORD *)(UserSessionState + 54352) & 0x10000);
    }
    else
    {
      xxxSetWindowPos((struct tagWND *)a1, 0LL, 0, 0, 0, 0, a3 != 0 ? 8343 : 151);
    }
    if ( (*((_BYTE *)a1[5] + 31) & 0x10) != 0 )
    {
      SetVisible((__int64)a1, 0);
      v15 = *((_QWORD *)a2 + 62);
      if ( v15 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v15 + 8) + 24LL) )
        {
          v16 = a1[13];
          if ( v16 )
          {
            zzzLockDisplayAreaAndInvalidateDCCache(v16, 16LL, 0LL);
          }
          xxxRedrawWindow(0LL, (__int64)a1[5] + 88, 0LL, 133);
        }
      }
    }
  }
  else if ( IsTrayWindow(a1, 1) && (*((_WORD *)a1[5] + 21) & 0x2FFF) != 0x2AA )
  {
    PostShellHookMessagesEx((LastWokenThread *)2, (int)*a1);
  }
}
