/*
 * XREFs of ?PromoteToSourceTracker@CInteractionTracker@@EEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CInteractionTracker::PromoteToSourceTracker(CInteractionTracker *this)
{
  *((_BYTE *)this + 596) |= 0x80u;
}
