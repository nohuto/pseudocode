/*
 * XREFs of ?Show@GhostDivider@@UEAAJW4GhostDividerShowFlags@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GhostDividerShown@JointResizeTelemetry@@SAXXZ
 *     ?Solidify@GhostDivider@@UEAAXXZ
 */

__int64 __fastcall GhostDivider::Show(GhostDivider *a1, char a2)
{
  JointResizeTelemetry::GhostDividerShown();
  if ( (a2 & 2) != 0 )
  {
    GhostDivider::Solidify(a1);
  }
  return 0LL;
}
