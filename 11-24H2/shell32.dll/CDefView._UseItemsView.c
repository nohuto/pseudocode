/*
 * XREFs of ?_UseItemsView@CDefView@@AEAAHXZ
 * Callers:
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z
 * Callees:
 *     ?_GetFolderViewOptions@CDefView@@AEAA?AW4FOLDERVIEWOPTIONS@@XZ
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z
 *     __
 *     __security_check_cookie
 */

__int64 __fastcall CDefView::_UseItemsView(struct IViewSettings **this)
{
  int FolderFlags; // ebx
  char FolderViewOptions; // al
  __int64 v4; // rcx
  unsigned int v5; // esi
  char v6; // di
  int v7; // ebp
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v11; // [rsp+20h] [rbp-38h] BYREF

  FolderFlags = IViewSettings_GetFolderFlags(this[173]);
  FolderViewOptions = CDefView::_GetFolderViewOptions((CDefView *)this);
  v4 = (__int64)this[78];
  v5 = 1;
  v11 = 0LL;
  v6 = FolderViewOptions;
  v7 = 1;
  if ( (int)IUnknown_GetClassID(v4, (__int64)&v11) < 0 )
  {
    return 0;
  }
  v8 = v11 - 0x4F2530E18FD8B88DLL;
  if ( (_QWORD)v11 == 0x4F2530E18FD8B88DLL )
  {
    v8 = *((_QWORD *)&v11 + 1) + 0x150F9AC2C2AAD454LL;
  }
  if ( !v8 )
  {
    goto LABEL_10;
  }
  v9 = v11 - *(_QWORD *)&CLSID_AddNewAppFolder.Data1;
  if ( (_QWORD)v11 == *(_QWORD *)&CLSID_AddNewAppFolder.Data1 )
  {
    v9 = *((_QWORD *)&v11 + 1) - *(_QWORD *)CLSID_AddNewAppFolder.Data4;
  }
  if ( !v9 || _(&v11, &CLSID_AppUpdateFolder) || _(&v11, &CLSID_ChgRemoveAppFolder) )
  {
LABEL_10:
    v7 = 0;
  }
  if ( !v7
    || (CDefView::_GetViewFlags((__int64)this) & 0x100) != 0
    || (v6 & 1) != 0
    || (v6 & 2) != 0
    || (v6 & 4) != 0
    || (v6 & 8) != 0
    || (FolderFlags & 0x40000) != 0
    || (FolderFlags & 0x2000000) != 0
    || (FolderFlags & 0x4000000) != 0
    || (FolderFlags & 0x800) != 0 )
  {
    return 0;
  }
  return v5;
}
