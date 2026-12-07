/*
 * XREFs of ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 * Callers:
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSurfaceDrawListBrush *__fastcall std::default_delete<CDrawListBrush>::operator()(
        __int64 a1,
        CSurfaceDrawListBrush *a2)
{
  CSurfaceDrawListBrush *result; // rax
  CDrawListPrimitive0 *(__fastcall *v3)(CDrawListPrimitive0 *, char); // r8

  result = a2;
  if ( a2 )
  {
    v3 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))a2;
    if ( v3 == CSurfaceDrawListBrush::`vector deleting destructor' )
    {
      return CSurfaceDrawListBrush::`vector deleting destructor'(a2, 1);
    }
    else if ( v3 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
    {
      return CMultiPrimitiveDrawListBrush::`vector deleting destructor'(a2, 1);
    }
    else if ( v3 == CDrawListPrimitive0::`scalar deleting destructor' )
    {
      return CDrawListPrimitive0::`scalar deleting destructor'(a2, 1);
    }
    else
    {
      return v3(a2, 1);
    }
  }
  return result;
}
