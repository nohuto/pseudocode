/*
 * XREFs of ?IsMetaRedirectionBitmap@@YAHPEAU_SURFOBJ@@@Z
 * Callers:
 *     ?bBitBltFromScreen@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?MulCopyBits@@YAHPEAU_SURFOBJ@@0PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?MulStretchBlt@@YAHPEAU_SURFOBJ@@00PEAU_CLIPOBJ@@PEAU_XLATEOBJ@@PEAUtagCOLORADJUSTMENT@@PEAU_POINTL@@PEAU_RECTL@@54K@Z
 *     MulProcessChildRedirectionDfbSurfaces2
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsMetaRedirectionBitmap(struct _SURFOBJ *a1)
{
  return a1->iType == 3 && (HIDWORD(a1[1].hsurf) & 9) != 0;
}
