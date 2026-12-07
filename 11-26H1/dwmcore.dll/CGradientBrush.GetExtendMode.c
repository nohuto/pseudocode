/*
 * XREFs of ?GetExtendMode@CGradientBrush@@QEBA?AW4Enum@ExtendMode@@XZ
 * Callers:
 *     ?Generate@CGradientBrush@@AEAAJPEAVCD3DDevice@@AEBVRetrievalParams@CGradientSource@@@Z
 *     ?GetBrushParameters@CLinearGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?GetBrushParameters@CRadialGradientBrush@@UEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?InferVisualToTextureTransform@CGradientBrush@@IEBAJAEAY02$$CBUD2D_POINT_2F@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     <none>
 */

char __fastcall CGradientBrush::GetExtendMode(__int64 a1)
{
  int v1; // edx
  int v2; // edx

  v1 = *(_DWORD *)(a1 + 104);
  if ( v1 )
  {
    v2 = v1 - 1;
    if ( !v2 )
    {
      return 2;
    }
    if ( v2 == 1 )
    {
      return 3;
    }
  }
  return 1;
}
