/*
 * XREFs of ?InputHostHiding@TouchGestureComponent@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSuppressionRegions@TouchGestureComponent@@AEAAXXZ
 */

__int64 __fastcall TouchGestureComponent::InputHostHiding(__int64 a1)
{
  TouchGestureComponent::UpdateSuppressionRegions((TouchGestureComponent *)(a1 - 8));
  return 0LL;
}
