/*
 * XREFs of ??9CMILMatrix@@QEBA_NAEBV0@@Z
 * Callers:
 *     ?EnsureMonitorData@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@_N2AEBVCMILMatrix@@@Z
 *     ?ProcessInput@CInteractionContextWrapper@@UEAAJAEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@AEBVCMILMatrix@@I@Z
 *     ?ProcessInput@CInteractionProcessor@@QEAAJPEBVCInteraction@@AEBUtagPOINTER_INFO@@AEBUtagPOINTER_INFO_UNION@@IAEBVCMILMatrix@@PEAUIManipulationResource@@PEA_N@Z
 *     ?RetrieveCurrentLightBufferForContextNoRef@CLightStack@@QEAAJPEAVCDrawingContext@@PEBVCMILMatrix@@PEAPEAVCHwLightCollectionBuffer@@@Z
 *     ?SetDeviceTransform@COcclusionContext@@QEBAJPEBVCMILMatrix@@@Z
 *     ?SetWorldTransform@CTreeData@@MEAA_NAEBVCMILMatrix@@_NPEAV2@@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 *     ?UpdateWorldTransform@CVisual@@AEBAXPEBVCVisualTree@@PEAVCTreeData@@_NPEBV3@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CMILMatrix::operator!=(float *a1, float *a2)
{
  return *a1 != *a2
      || a1[1] != a2[1]
      || a1[2] != a2[2]
      || a1[3] != a2[3]
      || a1[4] != a2[4]
      || a1[5] != a2[5]
      || a1[6] != a2[6]
      || a1[7] != a2[7]
      || a1[8] != a2[8]
      || a1[9] != a2[9]
      || a1[10] != a2[10]
      || a1[11] != a2[11]
      || a1[12] != a2[12]
      || a1[13] != a2[13]
      || a1[14] != a2[14]
      || a1[15] != a2[15];
}
