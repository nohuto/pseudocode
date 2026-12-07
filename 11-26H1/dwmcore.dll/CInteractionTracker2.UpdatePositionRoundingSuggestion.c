/*
 * XREFs of ?UpdatePositionRoundingSuggestion@CInteractionTracker2@@AEAAXXZ
 * Callers:
 *     ??0CInteractionTracker2@@QEAA@PEAVCComposition@@PEAVCChannelContext@@@Z
 *     ?SetPositionInternal@CInteractionTracker2@@EEAAXAEBUD2DVector3@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 *     ?SetState@CInteractionTracker2@@EEAAXW4ScrollState@@W4TrackerUpdateType@CInteractionTrackerBase@@@Z
 * Callees:
 *     ?BigHammerInvalidateConsumingAnimations@CInteractionTracker2@@IEAAXW4Enum@InteractionTracker2Property@@@Z
 *     ?IsPositionRoundingSuggestedForActiveManipulation@InteractionSourceManager@@QEBA_NXZ
 */

void __fastcall CInteractionTracker2::UpdatePositionRoundingSuggestion(CInteractionTracker2 *this)
{
  int v1; // edx
  char IsPositionRoundingSuggestedForActiveManipulation; // r8
  CInteractionTracker2 *v3; // r10

  v1 = *((_DWORD *)this + 22);
  IsPositionRoundingSuggestedForActiveManipulation = 0;
  v3 = this;
  if ( v1 )
  {
    if ( v1 == 1 )
    {
      IsPositionRoundingSuggestedForActiveManipulation = InteractionSourceManager::IsPositionRoundingSuggestedForActiveManipulation((CInteractionTracker2 *)((char *)this + 528));
    }
  }
  else
  {
    IsPositionRoundingSuggestedForActiveManipulation = 1;
  }
  if ( ((*((_BYTE *)v3 + 828) & 2) != 0) != IsPositionRoundingSuggestedForActiveManipulation )
  {
    *((_BYTE *)v3 + 828) = (2 * IsPositionRoundingSuggestedForActiveManipulation) | *((_BYTE *)v3 + 828) & 0xFD;
    CInteractionTracker2::BigHammerInvalidateConsumingAnimations((__int64)v3, 0x3Fu);
  }
}
