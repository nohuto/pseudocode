/*
 * XREFs of ?GetDirtyRegionRects@CIFlipPresentHistoryTokenRedirectedFlip@@UEBAPEBUtagRECT@@XZ
 * Callers:
 *     ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 * Callees:
 *     <none>
 */

const struct tagRECT *__fastcall CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRects(
        CIFlipPresentHistoryTokenRedirectedFlip *this)
{
  return (const struct tagRECT *)(*((_QWORD *)this + 1) + 800LL);
}
