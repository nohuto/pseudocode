/*
 * XREFs of ?StopCustomAndDefaultAnimations@CInteractionTracker2@@EEAAX_N@Z
 * Callers:
 *     ??1CInteractionTracker2@@UEAA@XZ
 * Callees:
 *     ?DestroyDefaultAnimations@CInteractionTracker2@@AEAAX_N@Z
 *     ?StopCustomAnimations@CInteractionTracker2@@AEAAX_N@Z
 */

void __fastcall CInteractionTracker2::StopCustomAndDefaultAnimations(CInteractionTracker2 *this, char a2)
{
  CInteractionTracker2::StopCustomAnimations(this, a2);
  CInteractionTracker2::DestroyDefaultAnimations(this, 0);
}
