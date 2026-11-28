/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z @ 0x1803BABFC
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z @ 0x1803BACD4 (-_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z @ 0x1802229B4 (-_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z.c)
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ @ 0x18022A9C0 (-_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z @ 0x1803B2FE4 (--0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        COperationStatusTile *this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int v6; // ebx
  struct DirectUI::Element *v7; // rdi
  COperationStatusTileProgressTimer *v8; // rax
  COperationStatusTileProgressTimer *v9; // rax
  COperationStatusTileProgressTimer *v10; // rdi

  v4 = StrToID(L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent(a2, v4);
  v6 = 0;
  *((_QWORD *)this + 23) = 0LL;
  v7 = Descendent;
  v8 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v8, v7), (v10 = v9) != 0LL) )
  {
    *((_WORD *)v9 + 80) = 0;
    COperationStatusTileProgressTimer::_SetCalculatingMessage((DirectUI::Element **)v9);
    COperationStatusTileProgressTimer::_AlertTimerCore(v10, 0.5, 0.1, 20, 0.5, 0.1, 0x14u);
    *((_QWORD *)this + 23) = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
