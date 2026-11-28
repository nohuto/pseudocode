/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AEAAJXZ @ 0x1803BC550
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803B9B30 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D0AE0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall COperationStatusTile::_HideDetails(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v5; // r8
  int result; // eax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  DirectUI::Element *v9; // rax
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v3 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  result = CopyTileAnimationUtils::ShowAnimationElement(0LL, Descendent, v5);
  if ( result >= 0 )
  {
    v7 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v8 = StrToID(L"eltProgressBarContainer");
    v9 = DirectUI::Element::FindDescendent(v7, v8);
    LOBYTE(v10) = 1;
    return CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11);
  }
  return result;
}
