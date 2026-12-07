/*
 * XREFs of ?xxxEnableChildWindowDpiMessageX@@YA_NPEAUtagWND@@H@Z
 * Callers:
 *     ?xxxShowGhostWindow@@YAXPEAUtagWND@@0@Z
 *     NtUserEnableChildWindowDpiMessage
 *     xxxMNOpenHierarchy
 *     xxxTrackPopupMenuEx
 * Callees:
 *     _IsTopLevelWindow
 *     UpdateMonitorForWindowAndChildren
 *     xxxNotifyMonitorChanged
 */

char __fastcall xxxEnableChildWindowDpiMessageX(struct tagWND *a1)
{
  char v1; // bl
  __int64 v3; // rcx
  __int64 v4; // r9
  int v5; // r10d
  struct tagMONITOR *v6; // rdx
  __int64 v7; // rax
  unsigned __int16 v8; // si
  struct tagBWL *v10; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !a1 || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0xF) != 2 || !IsTopLevelWindow((__int64)a1) )
  {
    return 0;
  }
  if ( v5 )
  {
    *((_DWORD *)a1 + 95) |= 0x180000u;
    v6 = (struct tagMONITOR *)ValidateHmonitorNoRip(*(_QWORD *)(v4 + 256));
  }
  else
  {
    *((_DWORD *)a1 + 95) &= 0xFFE7FFFF;
    v6 = *(struct tagMONITOR **)(*(_QWORD *)(W32GetUserSessionState(v3) + 44480) + 104LL);
  }
  if ( v6 )
  {
    v7 = *((_QWORD *)a1 + 5);
    v10 = 0LL;
    v8 = *(_WORD *)(v7 + 284);
    if ( (unsigned int)UpdateMonitorForWindowAndChildren((struct tagWND **)a1, v6, &v10, 1) )
    {
      xxxNotifyMonitorChanged(a1, 0LL, v10, v8);
      return 1;
    }
  }
  return v1;
}
