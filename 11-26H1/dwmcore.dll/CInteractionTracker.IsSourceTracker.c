/*
 * XREFs of ?IsSourceTracker@CInteractionTracker@@EEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CInteractionTracker::IsSourceTracker(CInteractionTracker *this)
{
  return *((_BYTE *)this + 596) >> 7;
}
