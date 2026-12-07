/*
 * XREFs of ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callers:
 *     NtUserDoMenuOperation
 * Callees:
 *     ?DestroyMenu@Menus@@YA_NPEAX_N@Z
 *     Menus::CreateMenu
 *     Menus::DecThreadDesktopMenusLock
 *     Menus::DeleteItem
 *     Menus::IncThreadDesktopMenusLock
 *     Menus::InsertItem
 *     Menus::SetItem
 *     Menus::SetItemLayout
 *     Menus::SetItemState
 *     Menus::SetMenuCaptureState
 *     Menus::SetMenuData
 *     Menus::SetMenuInfo
 *     Menus::SetMenuLayout
 *     Menus::SetMenuUnderlineState
 *     Menus::SetMenuWindow
 *     Menus::SetWindowMenu
 *     Menus::SetWindowSysMenu
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

char __fastcall Menus::DoMenuOperation(struct tagDOMENUOP *a1)
{
  int v1; // r8d
  int v3; // r8d
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  unsigned int *v12; // rdx
  __int64 v13; // rcx
  __int64 Menu; // rax
  __int64 v15; // rdx
  char v16; // di
  char v17; // si
  int v18; // ebx
  __int64 UserSessionState; // rax

  v1 = *((_DWORD *)a1 + 1);
  if ( v1 <= 10 )
  {
    if ( v1 == 10 )
    {
      return Menus::DeleteItem(
               *((_QWORD *)a1 + 1),
               *((unsigned int *)a1 + 4),
               *((_DWORD *)a1 + 5),
               *((_DWORD *)a1 + 6) != 0);
    }
    v3 = v1 - 1;
    if ( !v3 )
    {
      Menu = Menus::CreateMenu(*((_DWORD *)a1 + 4) != 0);
      *((_QWORD *)a1 + 1) = Menu;
      return Menu != 0;
    }
    v4 = v3 - 1;
    if ( !v4 )
    {
      return Menus::DestroyMenu(*((void **)a1 + 1));
    }
    v5 = v4 - 1;
    if ( !v5 )
    {
      return Menus::SetMenuData(*((_QWORD *)a1 + 1), (__int64)a1 + 16);
    }
    v6 = v5 - 1;
    if ( !v6 )
    {
      return Menus::SetMenuWindow(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    v7 = v6 - 1;
    if ( !v7 )
    {
      return Menus::SetMenuLayout(*((_QWORD *)a1 + 1), (int *)a1 + 4);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return Menus::SetItem(*((_QWORD *)a1 + 1), *((unsigned int *)a1 + 4), (_DWORD *)a1 + 4);
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( !v10 )
      {
        return Menus::SetItemLayout(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4);
      }
      if ( v10 == 1 )
      {
        return Menus::InsertItem(*((_QWORD *)a1 + 1), *((_DWORD *)a1 + 4), (__int64)a1 + 16);
      }
      goto LABEL_31;
    }
    v12 = (unsigned int *)((char *)a1 + 16);
    v1 = 7;
    v13 = *((_QWORD *)a1 + 1);
    return Menus::SetItemState(v13, v12, v1);
  }
  switch ( v1 )
  {
    case 11:
      return Menus::SetWindowSysMenu(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    case 12:
      return Menus::SetWindowMenu(*((void **)a1 + 1), *((_QWORD *)a1 + 2));
    case 13:
      return Menus::SetMenuCaptureState(*((_QWORD *)a1 + 2), *((_DWORD *)a1 + 6) != 0);
    case 14:
      return Menus::SetMenuInfo(*((_QWORD *)a1 + 1), (int *)a1 + 4);
    case 15:
      return Menus::SetMenuUnderlineState(*((_QWORD *)a1 + 2), *((_DWORD *)a1 + 6) != 0);
    case 16:
      return Menus::IncThreadDesktopMenusLock();
    case 17:
      return Menus::DecThreadDesktopMenusLock();
  }
  if ( (unsigned int)(v1 - 18) < 2 )
  {
    v13 = *((_QWORD *)a1 + 1);
    v12 = (unsigned int *)((char *)a1 + 16);
    return Menus::SetItemState(v13, v12, v1);
  }
LABEL_31:
  UserSetLastError(87);
  v16 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v18 = *((_DWORD *)a1 + 1);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v16,
      v17,
      *(void **)(UserSessionState + 56744),
      3u,
      0xEu,
      0x35u,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      v18);
  }
  return 0;
}
