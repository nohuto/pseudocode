/*
 * XREFs of ?AddDirtyRegion@CGDISubSectionBitmapRealization@@EEAAXAEBVCRegion@@@Z
 * Callers:
 *     ?AddDirtyRegion@CGDISubSectionBitmapRealization@@GBDI@EAAXAEBVCRegion@@@Z
 * Callees:
 *     ??0CRegion@@QEAA@AEBUMilRectU@@@Z
 *     ?AddDirtyRegion@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@UEAAXAEBVCRegion@@@Z
 *     ?Copy@CRegion@@QEAAXAEBV1@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?Offset@CRgnData@Internal@FastRegion@@QEAA_NHH@Z
 *     __security_check_cookie
 */

void __fastcall CGDISubSectionBitmapRealization::AddDirtyRegion(
        CGDISubSectionBitmapRealization *this,
        FastRegion::CRegion **a2)
{
  FastRegion::Internal::CRgnData *v3; // [rsp+20h] [rbp-59h] BYREF
  int v4; // [rsp+28h] [rbp-51h] BYREF
  FastRegion::CRegion *v5[10]; // [rsp+70h] [rbp-9h] BYREF

  v4 = 0;
  v3 = (FastRegion::Internal::CRgnData *)&v4;
  CRegion::Copy(&v3, a2);
  CRegion::CRegion((CRegion *)v5, (CGDISubSectionBitmapRealization *)((char *)this + 336));
  CRegion::Intersect(&v3, v5);
  if ( *(_DWORD *)v3 )
  {
    FastRegion::Internal::CRgnData::Offset(v3, -*((_DWORD *)this + 84), -*((_DWORD *)this + 85));
    if ( *(_DWORD *)v3 )
    {
      IBitmapRealizationMethodsT<CDxHandleBitmapRealization,IGDIBitmapRealization>::AddDirtyRegion((__int64)this, &v3);
    }
  }
  FastRegion::CRegion::FreeMemory(v5);
  FastRegion::CRegion::FreeMemory(&v3);
}
