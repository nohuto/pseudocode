/*
 * XREFs of ??1CEmptyRegionDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??_GCEmptyRegionDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCEmptyRegionDrawListBrush@@@std@@QEBAXPEAVCEmptyRegionDrawListBrush@@@Z
 * Callees:
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CEmptyRegionDrawListBrush::~CEmptyRegionDrawListBrush(FastRegion::CRegion **this)
{
  FastRegion::CRegion::FreeMemory(this + 11);
  std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))this + 10);
  std::unique_ptr<CShape>::~unique_ptr<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))this + 9);
}
