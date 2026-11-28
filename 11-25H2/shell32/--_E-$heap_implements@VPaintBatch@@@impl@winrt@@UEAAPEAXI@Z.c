/*
 * XREFs of ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@UEAAPEAXI@Z @ 0x18008653C
 * Callers:
 *     ??_E?$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z @ 0x1804F9D40 (--_E-$heap_implements@VPaintBatch@@@impl@winrt@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1PaintBatch@@UEAA@XZ @ 0x180086578 (--1PaintBatch@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

PaintBatch *__fastcall winrt::impl::heap_implements<PaintBatch>::`vector deleting destructor'(PaintBatch *a1, char a2)
{
  PaintBatch::~PaintBatch(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x78);
  return a1;
}
