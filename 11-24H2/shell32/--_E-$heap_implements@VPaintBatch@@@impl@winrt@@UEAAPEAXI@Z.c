/*
 * XREFs of ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x1800AC164
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z @ 0x1804ED140 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PaintBatch@@UEAA@XZ @ 0x1800AC1A0 (--1PaintBatch@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PaintBatch *__fastcall winrt::impl::heap_implements<PaintBatch>::`vector deleting destructor'(PaintBatch *a1, char a2)
{
  PaintBatch::~PaintBatch(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  return a1;
}
