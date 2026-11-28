/*
 * XREFs of DAD_SetDragImage @ 0x180242790
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DAD_SetDragImage(HIMAGELIST him, POINT *pptOffset)
{
  return __imp_DAD_SetDragImage(him, pptOffset);
}
