/*
 * XREFs of ?OnForegroundLost@BadgeWindowController@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReevaluateTargetView@BadgeWindowController@@AEAAXXZ
 */

void __fastcall BadgeWindowController::OnForegroundLost(BadgeWindowController *this)
{
  BadgeWindowController::ReevaluateTargetView((BadgeWindowController *)((char *)this - 8));
}
