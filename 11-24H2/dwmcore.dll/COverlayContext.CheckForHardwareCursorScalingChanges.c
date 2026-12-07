/*
 * XREFs of ?CheckForHardwareCursorScalingChanges@COverlayContext@@AEAAXXZ
 * Callers:
 *     ?Present@COverlayContext@@QEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IPEA_N_N@Z
 *     ?PresentMPO@COverlayContext@@IEAAJPEAVIOverlaySwapChain@@IAEBV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAIPEA_N@Z
 * Callees:
 *     ?IsCursorScaledByHardware@COverlayContext@@QEBA_NXZ
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall COverlayContext::CheckForHardwareCursorScalingChanges(COverlayContext *this)
{
  char IsCursorScaledByHardware; // di

  IsCursorScaledByHardware = COverlayContext::IsCursorScaledByHardware(this);
  if ( IsCursorScaledByHardware != *((_BYTE *)this + 19568) )
  {
    if ( *((_QWORD *)this + 2403) )
    {
      CComposition::ScheduleCompositionPass(g_pComposition, 0x64u, 0x200000u);
    }
    *((_BYTE *)this + 19568) = IsCursorScaledByHardware;
  }
}
