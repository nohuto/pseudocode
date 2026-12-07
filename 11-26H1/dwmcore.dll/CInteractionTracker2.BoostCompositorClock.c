/*
 * XREFs of ?BoostCompositorClock@CInteractionTracker2@@AEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker2@@UEAA@XZ
 *     ?TransitionToCustomAnimation@CInteractionTracker2@@AEAA_NPEAVCBaseExpression@@W4CustomAnimationTarget@@@Z
 *     ?TransitionToIdle@CInteractionTracker2@@AEAAXXZ
 *     ?TransitionToInContact@CInteractionTracker2@@AEAAXXZ
 *     ?TransitionToInertia@CInteractionTracker2@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     ?LogBoostCompositorClock@CInteractionTracker2@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker2::BoostCompositorClock(CInteractionTracker2 *this, char a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // eax

  if ( ((*((_BYTE *)this + 829) & 4) != 0) != a2 )
  {
    v2 = *((_QWORD *)this + 3);
    v3 = *(_DWORD *)(v2 + 6412);
    if ( a2 )
    {
      v4 = v3 + 1;
    }
    else
    {
      if ( !v3 )
      {
LABEL_7:
        *((_BYTE *)this + 829) &= ~4u;
        *((_BYTE *)this + 829) |= 4 * a2;
        CInteractionTracker2::LogBoostCompositorClock(this);
        return;
      }
      v4 = v3 - 1;
    }
    *(_DWORD *)(v2 + 6412) = v4;
    goto LABEL_7;
  }
}
