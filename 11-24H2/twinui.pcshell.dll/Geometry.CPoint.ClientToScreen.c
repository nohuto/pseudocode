/*
 * XREFs of ?ClientToScreen@CPoint@Geometry@@SA?AU12@PEAUHWND__@@AEBUtagPOINT@@@Z
 * Callers:
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnContinueDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnFinishDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_OnMouseHover@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 * Callees:
 *     <none>
 */

tagPOINT *__fastcall Geometry::CPoint::ClientToScreen(tagPOINT *a1, HWND a2, struct tagPOINT *a3)
{
  LONG x; // eax

  x = a3->x;
  a1->y = a3->y;
  a1->x = x;
  MapWindowPoints(a2, 0LL, a1, 1u);
  return a1;
}
