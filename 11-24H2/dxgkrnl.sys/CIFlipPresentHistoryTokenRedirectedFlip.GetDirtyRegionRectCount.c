/*
 * XREFs of ?GetDirtyRegionRectCount@CIFlipPresentHistoryTokenRedirectedFlip@@UEBAIXZ
 * Callers:
 *     ?ReadPresentDirtyRectsData@@YAJPEBVDXGADAPTER@@IPEBVCIFlipPresentHistoryTokenData@@PEAPEAVCRefCountedBuffer@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CIFlipPresentHistoryTokenRedirectedFlip::GetDirtyRegionRectCount(
        CIFlipPresentHistoryTokenRedirectedFlip *this)
{
  return *(unsigned int *)(*((_QWORD *)this + 1) + 796LL);
}
