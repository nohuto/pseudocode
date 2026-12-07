/*
 * XREFs of ?AreAllMarginsZero@@YA_NAEBU_MARGINS@@@Z
 * Callers:
 *     ?CalculateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAXPEAW4DXGI_ALPHA_MODE@@PEAU_D3DCOLORVALUE@@PEA_N@Z
 *     ?GetCurrentStyle@CTopLevelWindow@@SA?AW4NCAREA_FLAGS@@PEBVCWindowData@@_N@Z
 *     ?UpdateProperties@CThumbnailVisual@@QEAAJK@Z
 * Callees:
 *     <none>
 */

bool __fastcall AreAllMarginsZero(const struct _MARGINS *a1)
{
  bool result; // al

  result = 0;
  if ( !a1->cxLeftWidth && !a1->cyTopHeight && !a1->cxRightWidth )
  {
    return a1->cyBottomHeight == 0;
  }
  return result;
}
