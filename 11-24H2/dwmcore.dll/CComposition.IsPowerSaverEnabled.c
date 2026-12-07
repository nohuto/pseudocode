/*
 * XREFs of ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 * Callers:
 *     ?BoostFrameRate@CDDisplayRenderTarget@@UEAA_N_N@Z
 *     ?BoostFrameRate@CLegacyRenderTarget@@UEAA_N_N@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?s_PowerNotification@CComposition@@KAKPEAXK0@Z
 * Callees:
 *     <none>
 */

char __fastcall CComposition::IsPowerSaverEnabled(CComposition *this)
{
  char result; // al

  result = 0;
  if ( *((_BYTE *)this + 6511) || *((_BYTE *)this + 6512) )
  {
    return 1;
  }
  return result;
}
