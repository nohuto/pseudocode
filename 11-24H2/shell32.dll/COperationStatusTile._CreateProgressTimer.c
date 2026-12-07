/*
 * XREFs of ?_CreateProgressTimer@COperationStatusTile@@AEAAJPEAVOperationTileElement@@@Z
 * Callers:
 *     ?_CreateTileElement@COperationStatusTile@@AEAAJKKPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??0COperationStatusTileProgressTimer@@AEAA@PEAVElement@DirectUI@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_AlertTimerCore@COperationStatusTileProgressTimer@@AEAAXNNINNI@Z
 *     ?_SetCalculatingMessage@COperationStatusTileProgressTimer@@AEAAJXZ
 */

__int64 __fastcall COperationStatusTile::_CreateProgressTimer(
        COperationStatusTile *this,
        struct OperationTileElement *a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  unsigned int v6; // ebx
  struct DirectUI::Element *v7; // rdi
  COperationStatusTileProgressTimer *v8; // rax
  COperationStatusTileProgressTimer *v9; // rax
  COperationStatusTileProgressTimer *v10; // rdi

  v4 = StrToID((__int64)L"eltTimeRemaining");
  Descendent = DirectUI::Element::FindDescendent((__int64)a2, v4);
  v6 = 0;
  *((_QWORD *)this + 23) = 0LL;
  v7 = (struct DirectUI::Element *)Descendent;
  v8 = (COperationStatusTileProgressTimer *)operator new(0x2A8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = COperationStatusTileProgressTimer::COperationStatusTileProgressTimer(v8, v7), (v10 = v9) != 0LL) )
  {
    *((_WORD *)v9 + 80) = 0;
    COperationStatusTileProgressTimer::_SetCalculatingMessage(v9);
    COperationStatusTileProgressTimer::_AlertTimerCore(v10, 0.5, 0.1, 20, 0.5, 0.1, 0x14u);
    *((_QWORD *)this + 23) = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
