/*
 * XREFs of ?_ShowDetails@COperationStatusTile@@AEAAJXZ @ 0x1803C0CEC
 * Callers:
 *     ?SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z @ 0x1803B9B30 (-SetTileDisplayMode@COperationStatusTile@@UEAAJ_N@Z.c)
 * Callees:
 *     ?ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z @ 0x1801D0AE0 (-ShowAnimationElement@CopyTileAnimationUtils@@YAJ_NPEAVElement@DirectUI@@@Z.c)
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ @ 0x1803BF3E0 (-_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ.c)
 */

__int64 __fastcall COperationStatusTile::_ShowDetails(COperationStatusTile *this)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  CopyTileAnimationUtils *v5; // rcx
  struct DirectUI::Element *v6; // r8
  int v7; // ebx
  DirectUI::Element *v8; // rbx
  unsigned __int16 v9; // ax
  DirectUI::Element *v10; // rax
  struct DirectUI::Element *v11; // r8

  v1 = (DirectUI::Element *)*((_QWORD *)this + 19);
  v3 = StrToID(L"eltDetails");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  LOBYTE(v5) = 1;
  v7 = CopyTileAnimationUtils::ShowAnimationElement(v5, Descendent, v6);
  if ( v7 >= 0 )
  {
    v8 = (DirectUI::Element *)*((_QWORD *)this + 19);
    v9 = StrToID(L"eltProgressBarContainer");
    v10 = DirectUI::Element::FindDescendent(v8, v9);
    v7 = CopyTileAnimationUtils::ShowAnimationElement(0LL, v10, v11);
    if ( v7 >= 0 )
      COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  }
  return (unsigned int)v7;
}
