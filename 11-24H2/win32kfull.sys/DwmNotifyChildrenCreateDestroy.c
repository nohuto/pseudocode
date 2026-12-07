/*
 * XREFs of ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 * Callers:
 *     DwmNotifyChildrenAddRemove
 * Callees:
 *     ?CheckForChanges@WindowMargins@@YAXPEAUtagWND@@W4ChangeReason@1@@Z
 *     ?DwmWindowCreate@@YAXPEAUtagWND@@PEBU1@PEBUtagRECT@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 *     DirtyVisRgnTrackers
 *     DwmAsyncChildDestroy
 *     DwmAsyncTextChange
 *     DwmChildRectChange
 *     IsDesktopWindow
 *     IsMessageParentWindow
 *     IsMotherDesktopWindow
 *     SendDwmIconChange
 */

void __fastcall DwmNotifyChildrenCreateDestroy(const struct tagDESKTOP *a1, int a2)
{
  __int64 UserSessionState; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  unsigned __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rax
  unsigned __int64 v10; // rdi
  __int64 *v11; // rsi
  struct tagWND *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // eax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  const struct tagWND *DesktopWindow; // rax
  __int64 v20; // rdx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  void *v24; // rax
  __int64 v25; // rbx
  void *v26; // rax

  UserSessionState = W32GetUserSessionState(a1);
  v5 = *(_QWORD *)(UserSessionState + 21072);
  v7 = v5 + 32LL * *(unsigned int *)(W32GetUserSessionState(v6) + 21000);
  v9 = W32GetUserSessionState(v8);
  v10 = *(_QWORD *)(UserSessionState + 21072);
  v11 = *(__int64 **)(v9 + 21016);
  while ( v10 <= v7 )
  {
    if ( *(_BYTE *)(v10 + 24) == 1 )
    {
      v12 = (struct tagWND *)*v11;
      if ( *(const struct tagDESKTOP **)(*v11 + 24) == a1 && !(unsigned int)IsMotherDesktopWindow(*v11) )
      {
        if ( a2 )
        {
          LOBYTE(v15) = IsDesktopWindow((__int64)v12);
          if ( v15 )
          {
            DesktopWindow = 0LL;
          }
          else
          {
            LOBYTE(v17) = IsMessageParentWindow(v16);
            if ( v17 )
            {
              DesktopWindow = (const struct tagWND *)GetDesktopWindow(v18);
            }
            else
            {
              DesktopWindow = (const struct tagWND *)*((_QWORD *)v12 + 13);
            }
          }
          DwmWindowCreate(v12, DesktopWindow, (const struct tagRECT *)(*((_QWORD *)v12 + 5) + 88LL));
          DwmChildRectChange(v12);
          DirtyVisRgnTrackers(v12, v20);
          WindowMargins::CheckForChanges(v12, 0);
          if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 26LL) & 8) != 0 && IsTopLevelWindow((__int64)v12) )
          {
            SendDwmIconChange(v12);
            v21 = *(_QWORD *)v12;
            v24 = (void *)ReferenceDwmApiPort(v23, v22);
            DwmAsyncTextChange(v24, v21);
          }
        }
        else
        {
          v25 = *(_QWORD *)v12;
          v26 = (void *)ReferenceDwmApiPort(v14, v13);
          DwmAsyncChildDestroy(v26, v25);
        }
      }
    }
    v10 += 32LL;
    v11 += 5;
  }
}
