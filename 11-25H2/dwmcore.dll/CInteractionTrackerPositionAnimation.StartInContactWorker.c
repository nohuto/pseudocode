/*
 * XREFs of ?StartInContactWorker@CInteractionTrackerPositionAnimation@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentValue@CInteractionTracker@@QEBAMW4ScrollAxis@@@Z
 *     ?GetInteractionTracker@CScrollAnimation@@IEBAPEAVCInteractionTracker@@XZ
 *     ?InternalRelease@?$ComPtr@VCRenderingEffect@@@WRL@Microsoft@@IEAAKXZ
 *     ?ShouldChainForAxis@CInteractionTracker@@QEBA_NW4ScrollAxis@@PEBVCManipulation@@_N@Z
 *     ?StartInContact@CMotion@@IEAAX_N@Z
 *     ?TryGetActiveChainingHelper@InteractionSourceManager@@QEBAPEAVCChainingHelper@@XZ
 *     ?TryGetActiveManipulation@InteractionSourceManager@@QEBAPEAVCManipulation@@XZ
 */

void __fastcall CInteractionTrackerPositionAnimation::StartInContactWorker(CInteractionTrackerPositionAnimation *this)
{
  char ShouldChainForAxis; // bl
  struct CInteractionTracker *InteractionTracker; // rbp
  int v4; // xmm6_4
  double CurrentValue; // xmm0_8
  struct CManipulation *ActiveManipulation; // rbp
  InteractionSourceManager *v7; // rcx
  __int64 v8; // rcx

  ShouldChainForAxis = 0;
  InteractionTracker = CScrollAnimation::GetInteractionTracker(this);
  if ( *((_QWORD *)this + 58) )
  {
    Microsoft::WRL::ComPtr<CRenderingEffect>::InternalRelease((__int64 *)this + 58);
  }
  v4 = *((_DWORD *)InteractionTracker + 132);
  CurrentValue = CInteractionTracker::GetCurrentValue((__int64)InteractionTracker, *((_DWORD *)this + 81));
  ActiveManipulation = InteractionSourceManager::TryGetActiveManipulation((struct CInteractionTracker *)((char *)InteractionTracker + 208));
  if ( InteractionSourceManager::TryGetActiveChainingHelper(v7) && ActiveManipulation )
  {
    ShouldChainForAxis = CInteractionTracker::ShouldChainForAxis(
                           v8,
                           *((_DWORD *)this + 81),
                           (__int64)ActiveManipulation,
                           0);
  }
  *((_DWORD *)this + 127) = LODWORD(CurrentValue);
  *((_DWORD *)this + 144) = LODWORD(CurrentValue);
  *((_DWORD *)this + 145) = v4;
  CMotion::StartInContact((CInteractionTrackerPositionAnimation *)((char *)this + 440), ShouldChainForAxis);
}
