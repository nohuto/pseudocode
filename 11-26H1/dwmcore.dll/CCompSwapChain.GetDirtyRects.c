/*
 * XREFs of ?GetDirtyRects@CCompSwapChain@@UEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 */

__int64 __fastcall CCompSwapChain::GetDirtyRects(__int64 a1, __int64 a2)
{
  return CRegion::GetRectangles((int **)(a1 + 152), a2);
}
