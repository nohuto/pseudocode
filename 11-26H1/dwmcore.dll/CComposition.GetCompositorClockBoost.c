/*
 * XREFs of ?GetCompositorClockBoost@CComposition@@QEBA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAXPEBVCOcclusionContext@@PEBVCVisualTree@@@Z
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?HasActiveInk@CSuperWetInkManager@@QEBA_NXZ
 */

bool __fastcall CComposition::GetCompositorClockBoost(CComposition *this)
{
  return !*(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 753LL)
      && !*((_BYTE *)g_pComposition + 6503)
      && !*((_BYTE *)g_pComposition + 6504)
      && (*((_DWORD *)g_pComposition + 1603)
       || CSuperWetInkManager::HasActiveInk(*((CSuperWetInkManager **)g_pComposition + 87)));
}
