/*
 * XREFs of DragQueryPoint
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DragQueryPoint(HDROP hDrop, POINT *ppt)
{
  return __imp_DragQueryPoint(hDrop, ppt);
}
