/*
 * XREFs of ??0CDrawListBitmap@@QEAA@PEAVIBitmapRealization@@@Z
 * Callers:
 *     ?DrawBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CDrawListBitmap *__fastcall CDrawListBitmap::CDrawListBitmap(CDrawListBitmap *this, struct IBitmapRealization *a2)
{
  *(_QWORD *)this = 0LL;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 1) = a2;
  if ( a2 )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return this;
}
