/*
 * XREFs of ?HasImpulse@CInteractionTracker2@@QEBA_NXZ
 * Callers:
 *     ?CalculateInertiaCallbackValues@CInteractionTracker2@@EEAA?AUInertiaCallbackValues@@XZ
 *     ?GetProperty@CInteractionTracker2@@MEAAJUDCOMPOSITION_PROPERTY_ID@@PEAVCExpressionValue@@@Z
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?HasImpulse@CScrollAnimation@@QEBA_NXZ
 */

char __fastcall CInteractionTracker2::HasImpulse(CInteractionTracker2 *this)
{
  CScrollAnimation *v2; // rcx
  char v3; // bl
  CScrollAnimation *v4; // rcx
  CScrollAnimation *v5; // rcx

  if ( (*((_BYTE *)this + 828) & 0x10) != 0 )
  {
    return 1;
  }
  v2 = (CScrollAnimation *)*((_QWORD *)this + 82);
  v3 = 0;
  if ( v2 )
  {
    if ( CScrollAnimation::HasImpulse(v2) )
    {
      return 1;
    }
  }
  v4 = (CScrollAnimation *)*((_QWORD *)this + 83);
  if ( v4 )
  {
    if ( CScrollAnimation::HasImpulse(v4) )
    {
      return 1;
    }
  }
  v5 = (CScrollAnimation *)*((_QWORD *)this + 81);
  if ( v5 )
  {
    if ( CScrollAnimation::HasImpulse(v5) )
    {
      return 1;
    }
  }
  return v3;
}
