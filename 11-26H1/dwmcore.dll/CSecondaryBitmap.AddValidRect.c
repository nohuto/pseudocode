/*
 * XREFs of ?AddValidRect@CSecondaryBitmap@@QEAAXAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Update@CSecondaryCrossAdapterDirectBitmap@@UEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?Update@CSecondaryCrossAdapterIndirectBitmap@@UEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?Update@CSecondaryD2DBitmap@@UEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Subtract@CRegion@@QEAAXAEBV1@@Z
 *     __security_check_cookie
 */

void __fastcall CSecondaryBitmap::AddValidRect(__int64 a1, int *a2)
{
  int v2; // eax
  int v3; // r8d
  int v4; // r9d
  int v5; // r10d
  FastRegion::CRegion *v6; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v7[18]; // [rsp+28h] [rbp-58h] BYREF

  v2 = *a2;
  v3 = a2[2];
  v4 = a2[1];
  v5 = a2[3];
  v6 = (FastRegion::CRegion *)v7;
  if ( v2 >= v3 || v4 >= v5 )
  {
    v7[0] = 0;
  }
  else
  {
    v7[0] = 2;
    v7[4] = 16;
    v7[6] = 16;
    v7[1] = v2;
    v7[2] = v3;
    v7[3] = v4;
    v7[7] = v2;
    v7[8] = v3;
    v7[5] = v5;
  }
  CRegion::Subtract((const struct FastRegion::Internal::CRgnData **)(a1 + 16), &v6);
  FastRegion::CRegion::FreeMemory(&v6);
}
