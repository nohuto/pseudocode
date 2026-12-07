/*
 * XREFs of ?GetSize@CCachedImageProducer@@UEBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     ?FindCursorVisual@CComposition@@QEAAPEAVCExcludeVisualReference@@PEBVCVisual@@@Z
 *     ?ForEachCursorVisual@CComposition@@QEAAJV?$function@$$A6AJPEAVCVisual@@PEAVCVisualTree@@@Z@std@@@Z
 *     ?HideVisuals@COffScreenRenderTarget@@MEAAXXZ
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?Render@CDDARenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 *     ?RenderForCapture@CaptureBitsResponse@@IEAAJXZ
 *     ?RestoreCursors@CComposition@@QEAAXXZ
 *     ?ShowHideCursors@CComposition@@IEAAX_N@Z
 * Callees:
 *     <none>
 */

struct D2D_SIZE_U __fastcall CCachedImageProducer::GetSize(CCachedImageProducer *this, _QWORD *a2)
{
  *a2 = *((_QWORD *)this + 1);
  return (struct D2D_SIZE_U)a2;
}
