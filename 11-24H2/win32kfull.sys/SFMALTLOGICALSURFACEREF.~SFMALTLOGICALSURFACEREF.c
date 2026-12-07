/*
 * XREFs of ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 * Callers:
 *     ?CreateXlateObject@@YAPEAVXLATE@@PEAXJVXEPALOBJ@@111KKKK@Z
 *     ?GrepCheckBitmapBits@@YAHAEAVXDCOBJ@@PEAXPEAU_DEVBITMAPINFO@@1PEAE@Z
 *     ?GrepCreateColorTransform@@YAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     ?vCheckForICM@XLATE@@QEAAXPEAXK@Z
 *     BRUSHOBJ_hGetColorTransform
 *     GreDwmGetRedirectionStyle
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     NtGdiDeleteColorTransform
 *     NtGdiSetColorSpace
 *     XDCOBJ_vCleanupColorTransformWrap
 *     XLATEOBJ_hGetColorTransform
 * Callees:
 *     <none>
 */

void __fastcall SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF(SFMALTLOGICALSURFACEREF *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    DEC_SHARE_REF_CNT(v2);
  }
  PopThreadGuardedObject((__int64)this);
}
