/*
 * XREFs of ?DirtyFromAccum@CGdiSpriteBitmap@@AEAAXXZ
 * Callers:
 *     ?RegisterForSignaling@CGdiSpriteBitmap@@AEAAJXZ
 *     ?SetDirtyFromAccumulation@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJ_N@Z
 * Callees:
 *     ?AddDirtyRegion@CGdiSpriteBitmap@@AEAAXAEAVCRegion@@_N@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetDirtyRegionFromAccum@CRedirectedGDISurface@@QEAAJAEAVCRegion@@@Z
 *     __security_check_cookie
 */

void __fastcall CGdiSpriteBitmap::DirtyFromAccum(CGdiSpriteBitmap *this)
{
  CRedirectedGDISurface *v2; // rcx
  FastRegion::CRegion *v3; // [rsp+20h] [rbp-68h] BYREF
  int v4; // [rsp+28h] [rbp-60h] BYREF

  v4 = 0;
  v2 = (CRedirectedGDISurface *)*((_QWORD *)this + 16);
  v3 = (FastRegion::CRegion *)&v4;
  if ( (int)CRedirectedGDISurface::GetDirtyRegionFromAccum(v2, &v3) >= 0 )
  {
    CGdiSpriteBitmap::AddDirtyRegion(this, &v3, *((_BYTE *)this + 153));
    *((_BYTE *)this + 153) = 0;
  }
  FastRegion::CRegion::FreeMemory(&v3);
}
