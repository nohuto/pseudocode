/*
 * XREFs of ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z
 * Callees:
 *     ??$_Emplace_reallocate@UViewSizePair@@@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAPEAUViewSizePair@@QEAU2@$$QEAU2@@Z
 */

__int64 *__fastcall std::vector<ViewSizePair>::push_back(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rdx
  __int64 *result; // rax

  v3 = *(__int64 **)(a1 + 8);
  if ( v3 == *(__int64 **)(a1 + 16) )
  {
    return std::vector<ViewSizePair>::_Emplace_reallocate<ViewSizePair>(a1, v3, a2);
  }
  *v3 = 0LL;
  if ( v3 != a2 )
  {
    *v3 = *a2;
    *a2 = 0LL;
  }
  result = (__int64 *)a2[1];
  v3[1] = (__int64)result;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
