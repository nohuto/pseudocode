/*
 * XREFs of ?BoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker@@UEAA@XZ
 *     ?TransitionToIdle@CInteractionTracker@@AEAAXXZ
 *     ?TransitionToInContact@CInteractionTracker@@AEAAXXZ
 * Callees:
 *     ?LogBoostCompositorClock@CInteractionTracker@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker::BoostCompositorClock(CInteractionTracker *this, unsigned __int8 a2)
{
  __int64 v2; // r8
  int v3; // eax
  int v4; // eax

  if ( ((*((_BYTE *)this + 597) & 2) != 0) != a2 )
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
        goto LABEL_5;
      }
      v4 = v3 - 1;
    }
    *(_DWORD *)(v2 + 6412) = v4;
LABEL_5:
    *((_BYTE *)this + 597) &= ~2u;
    *((_BYTE *)this + 597) |= 2 * a2;
    CInteractionTracker::LogBoostCompositorClock(this, a2);
  }
}
