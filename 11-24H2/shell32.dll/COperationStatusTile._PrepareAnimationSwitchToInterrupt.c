/*
 * XREFs of ?_PrepareAnimationSwitchToInterrupt@COperationStatusTile@@AEAAJPEAUTILE_ANIMATION_DATA@CopyTileAnimationUtils@@@Z
 * Callers:
 *     ?_PrepareAnimationData@COperationStatusTile@@AEAAJW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_DATA@3@@Z
 * Callees:
 *     ?_InitializeTileContentAnimationElements@COperationStatusTile@@AEAAXPEAPEAVElement@DirectUI@@000@Z
 *     ?_RefreshRateChartIfNeeded@COperationStatusTile@@AEAAXXZ
 *     ?PrepareAnimationDestinationElement@CopyTileAnimationUtils@@YAJPEAVElement@DirectUI@@@Z
 */

__int64 __fastcall COperationStatusTile::_PrepareAnimationSwitchToInterrupt(
        COperationStatusTile *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element **v2; // r9
  __int64 v5; // rbx
  unsigned __int16 v6; // ax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  CopyTileAnimationUtils *Descendent; // rax
  struct DirectUI::Element *v10; // rdx
  struct DirectUI::Element **v12; // [rsp+20h] [rbp-18h]

  v12 = a2 + 6;
  v2 = a2 + 5;
  if ( *((_BYTE *)this + 520) )
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, 0LL, 0LL, v2, v12);
  }
  else
  {
    COperationStatusTile::_InitializeTileContentAnimationElements(this, a2 + 3, a2 + 4, v2, v12);
    v5 = *((_QWORD *)this + 19);
    v6 = StrToID((__int64)L"eltRegularTile");
    a2[1] = (struct DirectUI::Element *)DirectUI::Element::FindDescendent(v5, v6);
  }
  v7 = *((_QWORD *)this + 19);
  v8 = StrToID((__int64)L"eltInterruptPane");
  Descendent = (CopyTileAnimationUtils *)DirectUI::Element::FindDescendent(v7, v8);
  a2[2] = Descendent;
  LODWORD(v7) = CopyTileAnimationUtils::PrepareAnimationDestinationElement(Descendent, v10);
  COperationStatusTile::_RefreshRateChartIfNeeded((HWND **)this);
  return (unsigned int)v7;
}
