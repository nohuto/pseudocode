/*
 * XREFs of ?IsValidCoordinateSpace@CCompositionLight@@IEBA_NPEBVCVisualTree@@PEBVCVisual@@PEAV3@@Z
 * Callers:
 *     ?IsValid@CCompositionDistantLight@@UEBA_NPEBVCVisualTree@@PEBVCVisual@@@Z
 *     ?PopLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 *     ?PostSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 *     ?PushLightsFromVisual@CLightStack@@QEAAJPEBVCVisual@@PEBVCVisualTree@@@Z
 * Callees:
 *     ?determinant@Numerics@Foundation@Windows@@YAMAEBUfloat4x4@123@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 */

bool __fastcall CCompositionLight::IsValidCoordinateSpace(
        CCompositionLight *this,
        struct CVisual **a2,
        const struct CVisual *a3,
        struct CVisual *a4)
{
  struct CVisual *v4; // rcx
  struct CVisual *v5; // rax
  const struct Windows::Foundation::Numerics::float4x4 *v7; // rdx
  float v8; // xmm0_4
  _BYTE v9[64]; // [rsp+30h] [rbp-58h] BYREF
  int v10; // [rsp+70h] [rbp-18h]

  v4 = a4;
  v5 = a4;
  while ( 1 )
  {
    if ( !v4 || (*((_BYTE *)v4 + 106) & 0x40) == 0 || (*((_BYTE *)v4 + 106) & 1) != 0 )
    {
      return 0;
    }
    if ( v4 == a2[9] )
    {
      break;
    }
    if ( v5 )
    {
      v5 = (struct CVisual *)*((_QWORD *)v5 + 11);
      if ( v5 )
      {
        if ( v4 == v5 )
        {
          return 0;
        }
        v5 = (struct CVisual *)*((_QWORD *)v5 + 11);
        if ( v4 == v5 )
        {
          return 0;
        }
      }
    }
    v4 = (struct CVisual *)*((_QWORD *)v4 + 11);
  }
  v10 = 0;
  if ( (int)CVisual::EnsureWorldTransform(a4, (const struct CVisualTree *)a2, (struct CMILMatrix *)v9, 0LL, 0LL) < 0 )
  {
    return 0;
  }
  v8 = Windows::Foundation::Numerics::determinant((Windows::Foundation::Numerics *)v9, v7);
  return CMILMatrix::IsInvertibleDeterminant(v8);
}
