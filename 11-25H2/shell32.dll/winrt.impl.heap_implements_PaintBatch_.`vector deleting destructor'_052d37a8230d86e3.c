/*
 * XREFs of ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z
 * Callees:
 *     ??1PaintBatch@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

PaintBatch *__fastcall winrt::impl::heap_implements<PaintBatch>::`vector deleting destructor'(PaintBatch *a1, char a2)
{
  PaintBatch::~PaintBatch(a1);
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  }
  return a1;
}
