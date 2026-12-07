/*
 * XREFs of ??1CSecondaryD2DBitmap@@UEAA@XZ
 * Callers:
 *     ??1CSecondaryCrossAdapterIndirectBitmap@@UEAA@XZ
 *     ??_ECSecondaryCrossAdapterDirectBitmap@@UEAAPEAXI@Z
 * Callees:
 *     ??1CD2DBitmap@@UEAA@XZ
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CSecondaryD2DBitmap::~CSecondaryD2DBitmap(FastRegion::CRegion **this)
{
  FastRegion::CRegion::FreeMemory(this + 32);
  CD2DBitmap::~CD2DBitmap((CD2DBitmap *)this);
}
