/*
 * XREFs of ??0XDCOBJ@@QEAA@XZ
 * Callers:
 *     ??0DCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0DCOBJ@@QEAA@XZ
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DLODCOBJ@@QEAA@XZ
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bSpBltScreenToScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 *     ?GrepSetICMMode@@YAHAEAVXDCOBJ@@KK@Z
 *     DC_vAccumulateTight_clip_rect
 *     GreCancelDC
 *     NtGdiSetPixel
 * Callees:
 *     <none>
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this)
{
  *((_QWORD *)this + 2) = Gre::Base::Globals(this);
  *((_QWORD *)this + 3) = 0LL;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 8) = 0;
  return this;
}
