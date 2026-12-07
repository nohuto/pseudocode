/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z
 *     ?_SetViewColors@CDefView@@AEAAXXZ
 *     ?_ShowHideListView@CDefView@@AEAAJXZ
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 206) ^ a2;
  *((_DWORD *)this + 206) = a2;
  if ( (v3 & 0x100) != 0 )
  {
    CDefView::_SetViewColors(this);
  }
  if ( (v3 & 0x1000) != 0 )
  {
    CDefView::_ShowHideListView(this);
  }
  v4 = *((_DWORD *)this + 186);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 186) = v4;
  return (v3 >> 7) & 1;
}
