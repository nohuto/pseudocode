/*
 * XREFs of ?UpdateSwapChainTelemetry@CGlobalCompositionSurfaceInfo@@UEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 * Callers:
 *     ?ReleaseObsoletePlaneAssignments@COverlayContext@@AEAAXXZ
 * Callees:
 *     ?UpdateSwapChainTelemetry@CBindInfo@CGlobalCompositionSurfaceInfo@@QEAAXW4SwapChainStat@CCompositionSurfaceInfo@@_N@Z
 */

void __fastcall CGlobalCompositionSurfaceInfo::UpdateSwapChainTelemetry(__int64 a1, int a2, char a3)
{
  CGlobalCompositionSurfaceInfo::CBindInfo::UpdateSwapChainTelemetry(a1 + 112, a2, a3);
}
