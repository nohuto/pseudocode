/*
 * XREFs of ?_HideDetails@COperationStatusTile@@AEAAJXZ
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall COperationStatusTile::_HideDetails(COperationStatusTile *this)
{
  __int64 v1; // rbx
  unsigned __int16 v3; // ax
  __int64 Descendent; // rax
  struct DirectUI::Element *v5; // r8
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rax
  CopyTileAnimationUtils *v10; // rcx
  struct DirectUI::Element *v11; // r8

  v1 = *((_QWORD *)this + 19);
  v3 = StrToID((__int64)L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  result = CopyTileAnimationUtils::ShowAnimationElement(0LL, Descendent, v5);
  if ( (int)result >= 0 )
  {
    v7 = *((_QWORD *)this + 19);
    v8 = StrToID((__int64)L"eltProgressBarContainer");
    v9 = DirectUI::Element::FindDescendent(v7, v8);
    LOBYTE(v10) = 1;
    return CopyTileAnimationUtils::ShowAnimationElement(v10, v9, v11);
  }
  return result;
}
