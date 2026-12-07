/*
 * XREFs of ?GetVisualNoRef@CExcludeVisualReference@@QEBAPEAVCVisual@@XZ
 * Callers:
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?AddCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?AddVisual@CVisualGroup@@IEAAJPEAVCVisual@@@Z
 *     ?EnsureCursorVisual@CRemoteRenderTarget@@IEAAJXZ
 *     ?EnsureVisualTree@CursorVisualData@@QEAAXXZ
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?GetBackdropSourceRect@CCompositionMagnifierBrush@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@AEBV2@@Z
 *     ?GetCursorVisuals@CComposition@@QEAA?BV?$span@$$CBUCursorVisualData@@$0?0@gsl@@XZ
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Hide@CExcludeVisualReference@@QEAAJXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?RemoveCursorVisualListener@CComposition@@QEAAXPEAVCResource@@@Z
 *     ?RemoveVisual@CVisualGroup@@IEAAXPEBVCVisual@@@Z
 *     ?RenderCursors@COffScreenRenderTarget@@IEAAJPEAVCDrawingContext@@AEBUMilRenderOptions@@PEBU_D3DCOLORVALUE@@@Z
 *     ?Show@CExcludeVisualReference@@UEAAJXZ
 * Callees:
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ModuleFailFastForHRESULT
 */

struct CVisual *__fastcall CExcludeVisualReference::GetVisualNoRef(CExcludeVisualReference *this)
{
  __int64 v1; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  if ( !v1 )
  {
    return 0LL;
  }
  if ( !g_pComposition
    || GetCurrentThreadId() != CComposition::s_compositionThreadId
    && !CTreeLock::IsLockedByCurrentThread((CComposition *)((char *)g_pComposition + 5736)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *(struct CVisual **)(v1 + 64);
}
