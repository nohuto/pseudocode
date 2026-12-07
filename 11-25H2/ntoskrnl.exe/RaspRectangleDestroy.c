/*
 * XREFs of RaspRectangleDestroy
 * Callers:
 *     RaspDestroyCachedBitmap
 * Callees:
 *     RaspFreeMemory
 */

void __fastcall RaspRectangleDestroy(__int64 a1, _QWORD *a2)
{
  RaspFreeMemory(a1, a2);
}
