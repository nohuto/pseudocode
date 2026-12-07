/*
 * XREFs of ?UpdateChainingConfigIfBoundaryStateChanges@CScrollKeyframeAnimation@@IEAAXW4ScrollAxis@@W4Boundary@@@Z
 * Callers:
 *     ?EnsureChainingConfigUpdated@CScrollPositionKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 *     ?EnsureChainingConfigUpdated@CScrollScaleKeyframeAnimation@@MEAAXPEAVCExpressionValueStack@@_K@Z
 * Callees:
 *     ?BoundaryFromValue@CInteractionTracker@@QEBA?AW4Boundary@@MW4ScrollAxis@@@Z
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?RestoreSupportedInteractionsWithBoundaries@CChainingHelper@@QEAAXW4ScrollAxis@@W4Boundary@@_N2@Z
 *     ?ShouldChainAllForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@@Z
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 */

struct CManipulation *__fastcall CScrollKeyframeAnimation::UpdateChainingConfigIfBoundaryStateChanges(
        __int64 a1,
        int a2,
        int a3)
{
  float *v3; // rbx
  double CurrentValue; // xmm0_8
  struct CManipulation *result; // rax
  __int64 v9; // rbx
  struct CChainingHelper *ActiveChainingHelper; // rsi
  __int64 v11; // rcx
  char ShouldChainAllForAxis; // bl
  __int64 v13; // rcx
  __int64 v14; // r10
  char ShouldChainForAxis; // al

  v3 = *(float **)(a1 + 552);
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)v3, a2);
  result = (struct CManipulation *)CInteractionTracker::BoundaryFromValue(v3, *(float *)&CurrentValue, a2);
  if ( (_DWORD)result != a3 )
  {
    v9 = *(_QWORD *)(a1 + 552);
    ActiveChainingHelper = InteractionSourceManager::TryGetActiveChainingHelper((InteractionSourceManager *)(v9 + 208));
    result = InteractionSourceManager::TryGetActiveManipulation((InteractionSourceManager *)(v9 + 208));
    if ( ActiveChainingHelper )
    {
      if ( result )
      {
        ShouldChainAllForAxis = CInteractionTracker::ShouldChainAllForAxis(v11, a2, (__int64)result);
        ShouldChainForAxis = CInteractionTracker::ShouldChainForAxis(v13, a2, v14, 1u);
        return (struct CManipulation *)CChainingHelper::RestoreSupportedInteractionsWithBoundaries(
                                         (__int64)ActiveChainingHelper,
                                         a2,
                                         a3,
                                         ShouldChainForAxis,
                                         ShouldChainAllForAxis);
      }
    }
  }
  return result;
}
