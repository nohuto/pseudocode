/*
 * XREFs of ?FindAnimatablePropertyInfo@AnimationHelper@@YAPEBUAnimatedProperty@1@AEBV?$span@QEBUAnimatedProperty@AnimationHelper@@$0?0@gsl@@IW4DCOMPOSITION_EXPRESSION_TYPE@@@Z
 * Callers:
 *     ?CalculateValue@CBaseExpression@@QEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?GetProperty@CCompositionDistantLight@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CRadialGradientBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CSurfaceBrush@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CViewBox@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?GetProperty@CVisualSurface@@UEAAJIPEAVCExpressionValue@@@Z
 *     ?SetOutputValue@CBaseExpression@@IEAAJPEBVCExpressionValue@@@Z
 *     ?SetProperty@CCompositionAmbientLight@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CCompositionDistantLight@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CLineGeometry@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CRadialGradientBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CSurfaceBrush@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CViewBox@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 *     ?SetProperty@CVisualSurface@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall AnimationHelper::FindAnimatablePropertyInfo(_QWORD *a1, int a2, int a3)
{
  __int64 v3; // rax
  __int64 v4; // r9

  v3 = a1[1];
  v4 = v3 + 8LL * *a1;
  while ( 1 )
  {
    if ( v3 == v4 )
    {
      return 0LL;
    }
    if ( a2 == **(_DWORD **)v3 && (a3 == *(_DWORD *)(*(_QWORD *)v3 + 4LL) || !a3) )
    {
      break;
    }
    v3 += 8LL;
  }
  return *(_QWORD *)v3;
}
