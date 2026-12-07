/*
 * XREFs of ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 * Callers:
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 *     ?SetDirtyFromAccumulation@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCGdiSpriteBitmap@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCDesktopTree@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCDesktopTree@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_482766136@@@details@wil@@QEAA_NXZ
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 *     __security_check_cookie
 */

void __fastcall CGdiSpriteBitmap::DirtyFromAccum(CGdiSpriteBitmap *this)
{
  CRedirectedGDISurface *v2; // rcx
  CResource *v3[2]; // [rsp+20h] [rbp-78h] BYREF
  FastRegion::CRegion *v4; // [rsp+30h] [rbp-68h] BYREF
  int v5; // [rsp+38h] [rbp-60h] BYREF

  v3[0] = 0LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_482766136>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_482766136>::GetImpl'::`2'::impl) )
  {
    wil::com_ptr_t<CDesktopTree,wil::err_returncode_policy>::operator=(v3, (__int64)this);
  }
  v2 = (CRedirectedGDISurface *)*((_QWORD *)this + 16);
  v5 = 0;
  v4 = (FastRegion::CRegion *)&v5;
  if ( (int)CRedirectedGDISurface::GetDirtyRegionFromAccum(v2, &v4) >= 0 )
  {
    CGdiSpriteBitmap::AddDirtyRegion(this, &v4, *((_BYTE *)this + 153));
    *((_BYTE *)this + 153) = 0;
  }
  FastRegion::CRegion::FreeMemory(&v4);
  wil::com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>::~com_ptr_t<CGdiSpriteBitmap,wil::err_returncode_policy>(v3);
}
