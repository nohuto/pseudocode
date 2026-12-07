/*
 * XREFs of ??1CNineGridDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??R?$default_delete@VCNineGridDrawListBrush@@@std@@QEBAXPEAVCNineGridDrawListBrush@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1CoordMap@@QEAA@XZ
 */

void __fastcall CNineGridDrawListBrush::~CNineGridDrawListBrush(CSurfaceDrawListBrush **this)
{
  CoordMap::~CoordMap((CoordMap *)(this + 14));
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(this + 9);
}
