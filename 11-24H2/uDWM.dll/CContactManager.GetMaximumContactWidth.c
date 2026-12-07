/*
 * XREFs of ?GetMaximumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 * Callers:
 *     ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 * Callees:
 *     ?MonitorDpiFromPoint@CDesktopManager@@SAIUtagPOINT@@@Z
 */

int __fastcall CContactManager::GetMaximumContactWidth(POINT a1)
{
  int v1; // eax

  v1 = CDesktopManager::MonitorDpiFromPoint(a1);
  return MulDiv(150, v1, 96);
}
