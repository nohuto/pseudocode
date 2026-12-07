/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@VCDrawListBrush@@U?$default_delete@VCDrawListBrush@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 * Callees:
 *     ??_ECMultiPrimitiveDrawListBrush@@UEAAPEAXI@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??_GCDrawListPrimitive0@@UEAAPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

CSurfaceDrawListBrush *__fastcall wil::details::out_param_t<std::unique_ptr<CDrawListBrush>>::~out_param_t<std::unique_ptr<CDrawListBrush>>(
        __int64 a1)
{
  CSurfaceDrawListBrush *result; // rax
  CSurfaceDrawListBrush **v2; // rdx
  CSurfaceDrawListBrush *v3; // rcx
  CDrawListPrimitive0 *(__fastcall *v4)(CDrawListPrimitive0 *, char); // rax

  result = (CSurfaceDrawListBrush *)a1;
  if ( *(_BYTE *)(a1 + 16) )
  {
    v2 = *(CSurfaceDrawListBrush ***)a1;
    result = *(CSurfaceDrawListBrush **)(a1 + 8);
    v3 = **(CSurfaceDrawListBrush ***)a1;
    *v2 = result;
    if ( v3 )
    {
      v4 = **(CDrawListPrimitive0 *(__fastcall ***)(CDrawListPrimitive0 *, char))v3;
      if ( v4 == CSurfaceDrawListBrush::`vector deleting destructor' )
      {
        return CSurfaceDrawListBrush::`vector deleting destructor'(v3, 1);
      }
      else if ( v4 == CMultiPrimitiveDrawListBrush::`vector deleting destructor' )
      {
        return CMultiPrimitiveDrawListBrush::`vector deleting destructor'(v3, 1);
      }
      else if ( v4 == CDrawListPrimitive0::`scalar deleting destructor' )
      {
        return CDrawListPrimitive0::`scalar deleting destructor'(v3, 1);
      }
      else
      {
        return v4(v3, 1);
      }
    }
  }
  return result;
}
