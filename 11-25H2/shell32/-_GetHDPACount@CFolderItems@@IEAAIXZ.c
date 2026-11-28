/*
 * XREFs of ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x1805644C4
 * Callers:
 *     ?Skip@CEnumFolderItems@@UEAAJK@Z @ 0x1805641A0 (-Skip@CEnumFolderItems@@UEAAJK@Z.c)
 *     ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x1805648A0 (-get_Count@CFolderItems@@UEAAJPEAJ@Z.c)
 * Callees:
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x180564498 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 */

__int64 __fastcall CFolderItems::_GetHDPACount(CFolderItems *this)
{
  unsigned int v1; // ebx
  HDPA HDPA; // rax

  v1 = 0;
  HDPA = CFolderItems::_GetHDPA(this);
  if ( HDPA )
    return *(unsigned int *)HDPA;
  return v1;
}
