/*
 * XREFs of ?GetBoundedContactWidth@CContactManager@@QEAAHHUtagPOINT@@@Z
 * Callers:
 *     ?Start@CContactStationaryVisual@@QEAAJW4STATIONARY_ANIMATION_TYPE@1@PEBUtagPOINT@@PEBUtagRECT@@_N@Z
 *     ?Start@CPressTapVisual@@QEAAJPEBUtagPOINT@@PEBUtagRECT@@0@Z
 *     ?UpdateLocationWithScalar@CDirectTouchVisual@@IEAAJPEBUtagPOINT@@PEBUtagRECT@@M@Z
 * Callees:
 *     ?GetMaximumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 *     ?GetMinimumContactWidth@CContactManager@@SAHUtagPOINT@@@Z
 */

__int64 __fastcall CContactManager::GetBoundedContactWidth(CContactManager *this, int a2, POINT a3)
{
  int MinimumContactWidth; // ecx
  int MaximumContactWidth; // eax

  MinimumContactWidth = CContactManager::GetMinimumContactWidth(a3);
  if ( a2 >= MinimumContactWidth )
  {
    MaximumContactWidth = CContactManager::GetMaximumContactWidth(a3);
    MinimumContactWidth = a2;
    if ( a2 > MaximumContactWidth )
    {
      return (unsigned int)MaximumContactWidth;
    }
  }
  return (unsigned int)MinimumContactWidth;
}
