/*
 * XREFs of ?GetLastPresentCount@CGlobalCompositionSurfaceInfo@@UEBAIXZ
 * Callers:
 *     ?RecordCompositionStats@CCompositionSwapchainStatistics@@UEAA_N_NW4BufferCompositionMode@@0AEBVCMILMatrix@@W4DXGI_COLOR_SPACE_TYPE@@PEBUtagCOMPOSITION_TARGET_ID@@@Z
 *     ?RenderingRealizationChanged@CDirectFlipInfo@@QEBA_NXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CGlobalCompositionSurfaceInfo::GetLastPresentCount(CGlobalCompositionSurfaceInfo *this)
{
  return *((unsigned int *)this + 39);
}
