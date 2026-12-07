/*
 * XREFs of ??1CEmptyRegionDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??_GCEmptyRegionDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCEmptyRegionDrawListBrush@@@std@@QEBAXPEAVCEmptyRegionDrawListBrush@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CEmptyRegionDrawListBrush::~CEmptyRegionDrawListBrush(FastRegion::CRegion **this)
{
  FastRegion::CRegion::FreeMemory(this + 11);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(this + 10);
  std::unique_ptr<CDrawListBrush>::~unique_ptr<CDrawListBrush>(this + 9);
}
