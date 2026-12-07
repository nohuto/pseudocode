/*
 * XREFs of ?DxgkEngAdjustMonitorPosition@@YAHPEAUtagRECT@@II@Z
 * Callers:
 *     <none>
 * Callees:
 *     AlignRects
 */

__int64 __fastcall DxgkEngAdjustMonitorPosition(struct tagRECT *a1, unsigned int a2, unsigned int a3)
{
  return AlignRects(a1, a2, a3);
}
