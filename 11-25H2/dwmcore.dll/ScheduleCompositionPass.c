/*
 * XREFs of ?ScheduleCompositionPass@@YAXIW4CompositionReason@@@Z
 * Callers:
 *     ?EnsureAdapterInfo@CGlobalSurfaceManager@@AEAAJXZ
 *     ?GetNextBufferIndexAvailable@CCaptureRenderTarget@@IEAAHXZ
 *     ?InternalGetDXGIFactory@CDisplayManager@@AEAAJPEAPEAUIDXGIFactory5@@@Z
 *     ?IsRenderTime@COffScreenRenderTarget@@MEAA_NXZ
 *     ?Present@CLegacyRenderTarget@@IEAAJXZ
 *     ?Present@CRemoteAppRenderTarget@@IEAAJXZ
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 *     ?UpdateDXGIFactory@CDisplayManager@@IEAAJXZ
 *     ?WorkerThreadMain@CComputeScribbleScheduler@@AEAAKXZ
 * Callees:
 *     ?ScheduleCompositionPass@CComposition@@QEAAXKW4CompositionReason@@@Z
 */

void __fastcall ScheduleCompositionPass(unsigned int a1, DWORD a2)
{
  if ( g_pComposition )
  {
    if ( *((_BYTE *)g_pComposition + 6513) )
    {
      CComposition::ScheduleCompositionPass(g_pComposition, a1, a2);
    }
  }
}
