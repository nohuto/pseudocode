/*
 * XREFs of ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 * Callers:
 *     ?CalculateInContactDelta@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?CalculateInContactValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInContactValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInertiaValue@CScrollAnimation@@AEAAJPEAVCExpressionValueStack@@_KPEAM@Z
 *     ?CalculateInertiaValueWorker@CInteractionTrackerPositionAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateInertiaValueWorker@CInteractionTrackerScaleAnimation@@MEAAJPEAVCExpressionValueStack@@_KMPEAM@Z
 *     ?CalculateValueWorker@CScrollAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?GetNaturalEndpoint@CScrollAnimation@@QEBAMXZ
 *     ?InsertDependenciesInOrder@CInteractionTrackerScaleAnimation@@MEAAXAEBUExpressionWalkContext@@@Z
 *     ?IsInMotion@CInteractionTrackerPositionAnimation@@UEBA_NXZ
 *     ?PrepareForCalculation@CScrollAnimation@@UEAAXPEA_N@Z
 *     ?SelectInertiaModifier@CScrollAnimation@@QEAAJXZ
 *     ?StartInContactWorker@CInteractionTrackerPositionAnimation@@MEAAXXZ
 *     ?StartInContactWorker@CInteractionTrackerScaleAnimation@@MEAAXXZ
 *     ?StartInertia@CScrollAnimation@@QEAAXM_N@Z
 *     ?StartInertiaWorker@CInteractionTrackerPositionAnimation@@MEAAXM_N@Z
 *     ?StartInertiaWorker@CInteractionTrackerScaleAnimation@@MEAAXM_N@Z
 *     ?TryGetChainingHelper@CScrollAnimation@@AEBAPEAVCChainingHelper@@XZ
 *     ?UpdateValueWithChaining@CScrollAnimation@@IEAAMMMW4Boundary@@@Z
 * Callees:
 *     ?GetTargetResource@?$CWeakReference@VCGdiSpriteBitmap@@@@QEBAPEAVCGdiSpriteBitmap@@XZ
 */

struct CInteractionTracker *__fastcall CScrollAnimation::GetInteractionTracker(CScrollAnimation *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 42);
  if ( v1 )
  {
    return (struct CInteractionTracker *)CWeakReference<CGdiSpriteBitmap>::GetTargetResource(v1);
  }
  else
  {
    return 0LL;
  }
}
