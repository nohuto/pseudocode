/*
 * XREFs of ?DemoteToBoundTracker@CInteractionTracker2@@EEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     ?StopCustomAnimation@CInteractionTracker2@@AEAAXH_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CInteractionTracker2::DemoteToBoundTracker(CInteractionTracker2 *this, char a2)
{
  char v2; // al

  v2 = *((_BYTE *)this + 829);
  if ( (v2 & 1) != 0 )
  {
    *((_BYTE *)this + 829) = v2 & 0xFE;
    (*(void (__fastcall **)(CInteractionTracker2 *))(*(_QWORD *)this + 440LL))(this);
    CInteractionTracker2::DestroyDefaultAnimations(this, 0);
    CInteractionTracker2::StopCustomAnimation(this, 0, a2);
    if ( *((_QWORD *)this + 85) )
    {
      if ( (*((_BYTE *)this + 829) & 2) == 0 )
      {
        CInteractionTracker2::StopCustomAnimation(this, 1u, a2);
      }
    }
  }
}
