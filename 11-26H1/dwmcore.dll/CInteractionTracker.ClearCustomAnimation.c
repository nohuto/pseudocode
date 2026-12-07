/*
 * XREFs of ?ClearCustomAnimation@CInteractionTracker@@AEAAXH@Z
 * Callers:
 *     ?SetRequestedPosition@CInteractionTracker@@AEAA_NAEBUD2DVector3@@W4Enum@InteractionTrackerClampingOption@@W43InteractionTrackerPositionUpdateOption@@@Z
 *     ?StopCustomAnimation@CInteractionTracker@@AEAAXH_N@Z
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 */

void __fastcall CInteractionTracker::ClearCustomAnimation(CInteractionTracker *this, int a2)
{
  if ( (unsigned __int64)a2 < 2 )
  {
    ReleaseInterface<ID2D1Geometry>((__int64 *)this + a2 + 55);
  }
  if ( a2 == 1 )
  {
    *((_BYTE *)this + 597) &= ~1u;
  }
}
