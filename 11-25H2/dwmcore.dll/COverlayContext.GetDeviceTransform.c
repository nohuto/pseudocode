/*
 * XREFs of ?GetDeviceTransform@COverlayContext@@QEBAAEBVCMILMatrix@@XZ
 * Callers:
 *     ?CalculateMoveRectHints@COverlayContext@@IEAA?AV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@XZ
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callees:
 *     ?GetMonitorTransform@CDDisplayRenderTarget@@UEBAAEBVCMonitorTransform@@XZ
 *     ?GetMonitorTransform@CLegacyRenderTarget@@UEBAAEBVCMonitorTransform@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

const struct CMILMatrix *__fastcall COverlayContext::GetDeviceTransform(CLegacyRenderTarget **this)
{
  CLegacyRenderTarget *v1; // rcx
  __int64 (*v2)(void); // rax
  const struct CMonitorTransform *MonitorTransform; // rax

  v1 = *this;
  v2 = *(__int64 (**)(void))(*(_QWORD *)v1 + 256LL);
  if ( (char *)v2 == (char *)CLegacyRenderTarget::GetMonitorTransform )
  {
    MonitorTransform = CLegacyRenderTarget::GetMonitorTransform(v1);
  }
  else if ( (char *)v2 == (char *)CDDisplayRenderTarget::GetMonitorTransform )
  {
    MonitorTransform = CDDisplayRenderTarget::GetMonitorTransform(v1);
  }
  else
  {
    MonitorTransform = (const struct CMonitorTransform *)v2();
  }
  return (const struct CMonitorTransform *)((char *)MonitorTransform + 84);
}
