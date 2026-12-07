/*
 * XREFs of ?IsSnapshot@CAnimationComponent@@QEAA_NXZ
 * Callers:
 *     ?_IsAnimationComponentVisible@CTransitionVisualController@@IEAA_NPEAVCAnimationComponent@@@Z
 *     ?_WindowEnumCallback@CAppArrangementImmediate@@EEAA_NPEAVCWindowData@@W4EnumWindowFlags@CStoryboard@@PEAJ@Z
 *     ?GetSurfaceFromExistingAnimationComponent@CTransitionVisualController@@QEAAJPEAVCAnimationComponent@@PEBUtagRECT@@_NPEAPEAVCImageLegacyMilBrushProxy@@PEAPEAVCCachedVisualImageProxy@@PEA_NPEAUD2D_POINT_3F@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAnimationComponent::IsSnapshot(CAnimationComponent *this)
{
  return *((_BYTE *)this + 67);
}
