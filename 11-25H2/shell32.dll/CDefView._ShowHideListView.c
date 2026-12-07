/*
 * XREFs of ?_ShowHideListView@CDefView@@AEAAJXZ
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 *     ?UIActivate@CDefView@@UEAAJI@Z
 * Callees:
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 */

__int64 __fastcall CDefView::_ShowHideListView(CDefView *this)
{
  __int16 FolderFlags; // ax
  int v3; // edx
  bool v4; // zf
  __int16 ViewFlags; // ax
  int v7; // eax
  HWND v8; // rcx

  if ( (*((_DWORD *)this + 186) || (unsigned int)IsAppCompatModeEnabled(3LL))
    && (FolderFlags = IViewSettings_GetFolderFlags(*((struct IViewSettings **)this + 173)),
        v3 = *((_DWORD *)this + 222),
        (v3 & 0x400) == 0 && (FolderFlags & 0x1000) == 0) )
  {
    if ( (v3 & 0x40000) == 0 )
    {
      v4 = *((_QWORD *)this + 91) == 0LL;
      *((_DWORD *)this + 222) = v3 | 0x40000;
      if ( !v4 )
      {
        ViewFlags = CDefView::_GetViewFlags((__int64)this);
        SetWindowPos(*((HWND *)this + 91), 0LL, 0, 0, 0, 0, (ViewFlags & 0x400 | 0x10C0u) >> 6);
      }
    }
    CDefView::_SelectDelaySelectedItems(this, 1);
  }
  else
  {
    v7 = *((_DWORD *)this + 222);
    if ( (v7 & 0x40000) != 0 )
    {
      v8 = (HWND)*((_QWORD *)this + 91);
      *((_DWORD *)this + 222) = v7 & 0xFFFBFFFF;
      if ( v8 )
      {
        ShowWindow(v8, 0);
      }
    }
  }
  return 0LL;
}
