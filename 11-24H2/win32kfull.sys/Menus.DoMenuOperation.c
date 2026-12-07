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
  int v1; // edx
  struct tagDOMENUOP *v2; // rbx
  __int64 v3; // rdx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 Menu; // rax
  int v12; // edx
  int v13; // edx
  int v14; // edx
  __int64 v15; // rdx
  int v16; // edx
  int v17; // edx
  __int64 v18; // rdx
  char v19; // di
  char v20; // si
  int v21; // ebx
  __int64 UserSessionState; // rax

  v1 = *((_DWORD *)a1 + 1);
  v2 = a1;
  if ( v1 > 9 )
  {
    v12 = v1 - 10;
    if ( !v12 )
    {
      return Menus::DeleteItem(
               *((_QWORD *)a1 + 1),
               *((unsigned int *)a1 + 4),
               *((_DWORD *)a1 + 5),
               *((_DWORD *)a1 + 6) != 0);
    }
    v13 = v12 - 1;
    if ( !v13 )
    {
      return Menus::SetWindowSysMenu(*((_QWORD *)a1 + 1), *((_QWORD *)a1 + 2));
    }
    v14 = v13 - 1;
    if ( !v14 )
    {
      return Menus::SetWindowMenu(*((void **)a1 + 1), *((_QWORD *)a1 + 2));
    }
    v15 = (unsigned int)(v14 - 1);
    if ( !(_DWORD)v15 )
    {
      LODWORD(v15) = *((_DWORD *)a1 + 6) != 0;
      return Menus::SetMenuCaptureState(*((_QWORD *)a1 + 2), v15);
    }
    v16 = v15 - 1;
    if ( !v16 )
    {
      return Menus::SetMenuInfo(*((_QWORD *)a1 + 1), (int *)a1 + 4);
    }
    v17 = v16 - 1;
    if ( !v17 )
    {
      return Menus::SetMenuUnderlineState(*((_QWORD *)a1 + 2), *((_DWORD *)a1 + 6) != 0);
    }
    v18 = (unsigned int)(v17 - 1);
    if ( !(_DWORD)v18 )
    {
      return Menus::IncThreadDesktopMenusLock((__int64)a1, v18);
    }
    if ( (_DWORD)v18 == 1 )
    {
      return Menus::DecThreadDesktopMenusLock((__int64)a1, v18);
    }
  }
  else
  {
    if ( v1 == 9 )
    {
      return Menus::InsertItem(*((_QWORD *)a1 + 1), *((_DWORD *)a1 + 4), (__int64)a1 + 16);
    }
    v3 = (unsigned int)(v1 - 1);
    if ( !(_DWORD)v3 )
    {
      LOBYTE(a1) = *((_DWORD *)a1 + 4) != 0;
      Menu = Menus::CreateMenu((__int64)a1, v3);
      *((_QWORD *)v2 + 1) = Menu;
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
    if ( !v9 )
    {
      return Menus::SetItemState(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4);
    }
    if ( v9 == 1 )
    {
      return Menus::SetItemLayout(*((_QWORD *)a1 + 1), (unsigned int *)a1 + 4);
    }
  }
  UserSetLastError(87);
  v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v19 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v21 = *((_DWORD *)v2 + 1);
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_D(
      WPP_GLOBAL_Control->Logger,
      v19,
      v20,
      *(void **)(UserSessionState + 56744),
      3u,
      0xEu,
      0x35u,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      v21);
  }
  return 0;
}
