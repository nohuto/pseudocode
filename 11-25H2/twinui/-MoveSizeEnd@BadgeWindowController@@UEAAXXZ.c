/*
 * XREFs of ?MoveSizeEnd@BadgeWindowController@@UEAAXXZ @ 0x1801DF3A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindowController::MoveSizeEnd(BadgeWindowController *this)
{
  *((_BYTE *)this + 40) = 0;
  BadgeWindowController::ReevaluateTargetView(this);
}
