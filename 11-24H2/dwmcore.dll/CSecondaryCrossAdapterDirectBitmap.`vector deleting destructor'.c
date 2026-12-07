/*
 * XREFs of ??_ECSecondaryCrossAdapterDirectBitmap@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSecondaryD2DBitmap@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

FastRegion::CRegion **__fastcall CSecondaryCrossAdapterDirectBitmap::`vector deleting destructor'(
        FastRegion::CRegion **this,
        char a2)
{
  CSecondaryD2DBitmap::~CSecondaryD2DBitmap(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
