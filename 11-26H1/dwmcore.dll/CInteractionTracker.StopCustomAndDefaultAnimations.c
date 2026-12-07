/*
 * XREFs of ?StopCustomAndDefaultAnimations@CInteractionTracker@@EEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker@@UEAA@XZ
 * Callees:
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?StopCustomAnimations@CInteractionTracker@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker::StopCustomAndDefaultAnimations(CInteractionTracker *this, char a2)
{
  CInteractionTracker::StopCustomAnimations(this, a2);
  CInteractionTracker::DestroyDefaultAnimations(this, 0);
}
