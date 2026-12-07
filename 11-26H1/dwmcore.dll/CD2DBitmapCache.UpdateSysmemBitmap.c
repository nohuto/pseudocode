/*
 * XREFs of ?UpdateSysmemBitmap@CD2DBitmapCache@@IEAAJXZ
 * Callers:
 *     ?UpdateCachedBitmap@CD2DBitmapCache@@IEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVCSecondaryD2DBitmap@@@Z
 * Callees:
 *     ?IsRegionValid@CSecondaryBitmap@@QEAA_NPEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Update@CSecondarySysmemBitmap@@QEAAJAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@PEAVID2DBitmapCacheSource@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CD2DBitmapCache::UpdateSysmemBitmap(CD2DBitmapCache *this)
{
  int *v2; // rcx
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax
  __int128 v6; // [rsp+30h] [rbp-28h] BYREF

  v2 = (int *)(*((_QWORD *)this + 5) + 24LL);
  v3 = 0;
  v6 = 0LL;
  if ( !(unsigned __int8)CSecondaryBitmap::IsRegionValid(v2, 0LL, (__int64)&v6) )
  {
    v4 = CSecondarySysmemBitmap::Update(*((_QWORD *)this + 5), (int *)&v6, *((_QWORD *)this + 3));
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x173u, 0LL);
    }
  }
  return v3;
}
