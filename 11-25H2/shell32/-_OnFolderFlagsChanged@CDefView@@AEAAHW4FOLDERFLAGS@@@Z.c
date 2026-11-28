/*
 * XREFs of ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1802228F4
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180012180 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x180010594 (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180018A7C (-_SetViewColors@CDefView@@AEAAXXZ.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x18001A0F4 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnFolderFlagsChanged(CDefView *this, enum FOLDERFLAGS a2)
{
  unsigned __int32 v3; // edi
  int v4; // ebx

  v3 = *((_DWORD *)this + 206) ^ a2;
  *((_DWORD *)this + 206) = a2;
  if ( (v3 & 0x100) != 0 )
    CDefView::_SetViewColors(this);
  if ( (v3 & 0x1000) != 0 )
    CDefView::_ShowHideListView(this);
  v4 = *((_DWORD *)this + 186);
  CDefView::_SetUpMenus(this, v4);
  *((_DWORD *)this + 186) = v4;
  return (v3 >> 7) & 1;
}
