/*
 * XREFs of ?IsValidVisual@CProjectedShadowScene@@CA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callers:
 *     ?PrepareShadows@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAVCProjectedShadowReceiver@@@Z
 *     ?UpdateCasterEntry@CProjectedShadowScene@@AEAAJPEBVCVisualTree@@PEAUCasterEntry@1@@Z
 *     ?UpdateReceiverEntry@CProjectedShadowScene@@AEAAJPEAVCDrawingContext@@PEAUReceiverEntry@1@@Z
 * Callees:
 *     ?determinant@Numerics@Foundation@Windows@@YAMAEBUfloat4x4@123@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 */

bool __fastcall CProjectedShadowScene::IsValidVisual(struct CVisual **a1, struct CVisual *a2)
{
  struct CVisual *v2; // r8
  struct CVisual *v3; // rax
  const struct Windows::Foundation::Numerics::float4x4 *v5; // rdx
  float v6; // xmm0_4
  _BYTE v7[64]; // [rsp+30h] [rbp-58h] BYREF
  int v8; // [rsp+70h] [rbp-18h]

  v2 = a2;
  v3 = a2;
  while ( 1 )
  {
    if ( !v2 || (*((_BYTE *)v2 + 106) & 0x40) == 0 || (*((_BYTE *)v2 + 106) & 1) != 0 )
    {
      return 0;
    }
    if ( v2 == a1[9] )
    {
      break;
    }
    if ( v3 )
    {
      v3 = (struct CVisual *)*((_QWORD *)v3 + 11);
      if ( v3 )
      {
        if ( v2 == v3 )
        {
          return 0;
        }
        v3 = (struct CVisual *)*((_QWORD *)v3 + 11);
        if ( v2 == v3 )
        {
          return 0;
        }
      }
    }
    v2 = (struct CVisual *)*((_QWORD *)v2 + 11);
  }
  v8 = 0;
  if ( (int)CVisual::EnsureWorldTransform(a2, (const struct CVisualTree *)a1, (struct CMILMatrix *)v7, 0LL, 0LL) < 0 )
  {
    return 0;
  }
  v6 = Windows::Foundation::Numerics::determinant((Windows::Foundation::Numerics *)v7, v5);
  return CMILMatrix::IsInvertibleDeterminant(v6);
}
