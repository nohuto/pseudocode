/*
 * XREFs of ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 * Callers:
 *     ?AddComputeScribbleDirtyRects@CDDisplayRenderTarget@@IEAAXXZ
 *     ?RenderDirtyRegion@CHolographicInteropTarget@@AEAAJPEAVCHolographicInteropTexture@@IIPEAVIRenderTargetBitmap@@PEAVCDrawingContext@@@Z
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?Optimize@?$CMergedRectBase@$03@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall CMergedRectBase<4>::GetRects(unsigned int *a1, _QWORD *a2)
{
  __int64 v4; // rcx

  if ( !*((_BYTE *)a1 + 168) )
  {
    CMergedRectBase<4>::Optimize((__int64)a1);
  }
  v4 = *a1;
  *a2 = v4;
  a2[1] = a1 + 1;
  if ( a1 == (unsigned int *)-4LL && v4 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  return a2;
}
