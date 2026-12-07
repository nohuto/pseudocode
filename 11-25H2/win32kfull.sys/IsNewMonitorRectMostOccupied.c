/*
 * XREFs of ?IsNewMonitorRectMostOccupied@@YAHPEBUtagRECT@@00@Z
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     GetNewMonitor
 * Callees:
 *     IntersectRect
 */

_BOOL8 __fastcall IsNewMonitorRectMostOccupied(RECT *lprcSrc1, RECT *lprcSrc2, RECT *a3)
{
  tagRECT rcDst; // [rsp+20h] [rbp-28h] BYREF
  tagRECT v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = 0LL;
  rcDst = 0LL;
  IntersectRect(&v7, lprcSrc1, lprcSrc2);
  IntersectRect(&rcDst, lprcSrc1, a3);
  return (v7.right - v7.left) * (v7.bottom - v7.top) > (rcDst.right - rcDst.left) * (rcDst.bottom - rcDst.top);
}
