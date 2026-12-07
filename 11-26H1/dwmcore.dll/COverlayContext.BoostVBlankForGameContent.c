/*
 * XREFs of ?BoostVBlankForGameContent@COverlayContext@@QEBA_NXZ
 * Callers:
 *     ?BoostFrameRate@CDDisplayRenderTarget@@UEAA_N_N@Z
 *     ?BoostFrameRate@CLegacyRenderTarget@@UEAA_N_N@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 * Callees:
 *     ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 */

bool __fastcall COverlayContext::BoostVBlankForGameContent(COverlayContext *this)
{
  char v1; // dl

  v1 = 0;
  if ( *((_BYTE *)this + 19472) )
  {
    return CComposition::IsPowerSaverEnabled(g_pComposition) == 0;
  }
  return v1;
}
