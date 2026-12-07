/*
 * XREFs of ?OnRudeWindowStateChange@TouchGestureComponent@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateSuppressionRegions@TouchGestureComponent@@AEAAXXZ
 */

__int64 __fastcall TouchGestureComponent::OnRudeWindowStateChange(TouchGestureComponent *a1)
{
  TouchGestureComponent::UpdateSuppressionRegions(a1);
  return 0LL;
}
