/*
 * XREFs of ?Create@CDrawingContext@@SAXPEAPEAV1@@Z
 * Callers:
 *     ??0CRenderTargetManager@@QEAA@XZ
 *     ?AddShadowToShape@CCursorState@@AEAA?AV?$shared_ptr@VShapeData@CCursorState@@@std@@AEBV23@@Z
 *     ?CreateDrawingContext@CBackdropVisualImage@@EEAAXPEAPEAVCDrawingContext@@@Z
 *     ?CreateDrawingContext@CCachedVisualImage@@MEAAXPEAPEAVCDrawingContext@@@Z
 *     ?EnsureDeviceTexture@CStockBitmapProducer@@UEAAJAEBVRenderTargetInfo@@PEAPEAVIDeviceTexture@@@Z
 *     ?Initialize@CSubDrawingContext@@AEAAJXZ
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 * Callees:
 *     ??0CDrawingContext@@IEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     ModuleFailFastForHRESULT
 */

void __fastcall CDrawingContext::Create(struct CDrawingContext **a1)
{
  HANDLE ProcessHeap; // rax
  CDrawingContext *v3; // rax
  CDrawingContext *v4; // rbx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ProcessHeap = GetProcessHeap();
  v3 = (CDrawingContext *)HeapAlloc(ProcessHeap, 8u, 0x1F90uLL);
  v4 = v3;
  if ( !v3 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  memset_0(v3, 0, 0x1F90uLL);
  CDrawingContext::CDrawingContext(v4);
  *(_QWORD *)v4 = &CGlobalDrawingContext::`vftable'{for `CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>'};
  *((_QWORD *)v4 + 2) = &CGlobalDrawingContext::`vftable'{for `IDrawingContext'};
  *((_QWORD *)v4 + 3) = &CGlobalDrawingContext::`vftable'{for `ID2DContextOwner'};
  *a1 = v4;
  (*(void (__fastcall **)(CDrawingContext *))(*(_QWORD *)v4 + 8LL))(v4);
}
