/*
 * XREFs of ??_GCVisualTreePath@@QEAAPEAXI@Z
 * Callers:
 *     ?Compute@COcclusionContext@@IEAAJPEBVCVisualTree@@AEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@MAEBV?$span@PEAVCOverlayContext@@$0?0@4@@Z
 *     ?DrawVisualTree@CDrawingContext@@QEAAJPEBVCVisualTree@@AEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCOcclusionContext@@W4Enum@ClearMode@@_NPEAVCVisual@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CVisualTreePath *__fastcall CVisualTreePath::`scalar deleting destructor'(CVisualTreePath *this)
{
  __int64 v2; // rcx
  char *v3; // rdi
  __int64 v4; // rax
  HANDLE ProcessHeap; // rax

  v2 = *((_QWORD *)this + 1);
  v3 = *(char **)this;
  v4 = (v2 - *(_QWORD *)this) >> 4;
  if ( v4 )
  {
    *((_QWORD *)this + 1) = v2 - 16 * v4;
  }
  *(_QWORD *)this = 0LL;
  if ( v3 != (char *)this + 24 && v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  operator delete(this);
  return this;
}
