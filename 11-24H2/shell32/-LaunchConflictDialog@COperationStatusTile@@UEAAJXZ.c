/*
 * XREFs of ?LaunchConflictDialog@COperationStatusTile@@UEAAJXZ @ 0x1803B61D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z @ 0x18022F658 (--$element_cast@VConflictItemTile@@@@YAPEAVConflictItemTile@@PEAVElement@DirectUI@@@Z.c)
 *     ?LaunchConflictDialog@ConflictItemTile@@QEAAJXZ @ 0x1803B6250 (-LaunchConflictDialog@ConflictItemTile@@QEAAJXZ.c)
 */

__int64 __fastcall COperationStatusTile::LaunchConflictDialog(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned int v2; // edi
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rax
  ConflictItemTile *v6; // rbx

  v1 = (DirectUI::Element *)*((_QWORD *)this + 16);
  v2 = -2147467259;
  v3 = StrToID(L"IdTileDecideForEach");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  v5 = (DirectUI::Element *)element_cast<ConflictItemTile>((__int64)Descendent);
  v6 = v5;
  if ( v5 && DirectUI::Element::GetLayoutPos(v5) != -3 )
    return (unsigned int)ConflictItemTile::LaunchConflictDialog(v6);
  return v2;
}
