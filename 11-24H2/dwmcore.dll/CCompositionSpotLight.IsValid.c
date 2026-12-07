/*
 * XREFs of ?IsValid@CCompositionSpotLight@@UEBA_NPEBVCVisualTree@@PEBVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?determinant@Numerics@Foundation@Windows@@YAMAEBUfloat4x4@123@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetCoordinateSpaceVisualNoRef@CCompositionSpotLight@@UEBAPEAVCVisual@@XZ
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

char __fastcall CCompositionSpotLight::IsValid(
        CCompositionSpotLight *this,
        const struct CVisualTree *a2,
        const struct CVisual *a3)
{
  struct CVisual *(__fastcall *v4)(CCompositionSpotLight *); // rax
  struct CVisual *CoordinateSpaceVisualNoRef; // rax
  CVisual *v6; // r10
  struct CVisual *v7; // rcx
  char v8; // bl
  const struct Windows::Foundation::Numerics::float4x4 *v10; // rdx
  float v11; // xmm0_4
  _BYTE v12[64]; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+70h] [rbp-18h]

  v4 = *(struct CVisual *(__fastcall **)(CCompositionSpotLight *))(*(_QWORD *)this + 200LL);
  if ( v4 == CCompositionSpotLight::GetCoordinateSpaceVisualNoRef )
  {
    CoordinateSpaceVisualNoRef = CCompositionSpotLight::GetCoordinateSpaceVisualNoRef(this);
  }
  else
  {
    CoordinateSpaceVisualNoRef = (struct CVisual *)((__int64 (__fastcall *)(CCompositionSpotLight *, struct CVisual *(__fastcall *)(CCompositionSpotLight *), const struct CVisual *))v4)(
                                                     this,
                                                     CCompositionSpotLight::GetCoordinateSpaceVisualNoRef,
                                                     a3);
  }
  v6 = CoordinateSpaceVisualNoRef;
  if ( CoordinateSpaceVisualNoRef )
  {
    v7 = CoordinateSpaceVisualNoRef;
    v8 = 1;
    while ( v7 && (*((_BYTE *)v7 + 106) & 0x40) != 0 && (*((_BYTE *)v7 + 106) & 1) == 0 )
    {
      if ( v7 == *((struct CVisual **)a2 + 9) )
      {
        v13 = 0;
        if ( (int)CVisual::EnsureWorldTransform(v6, a2, (struct CMILMatrix *)v12, 0LL, 0LL) >= 0 )
        {
          v11 = Windows::Foundation::Numerics::determinant((Windows::Foundation::Numerics *)v12, v10);
          if ( CMILMatrix::IsInvertibleDeterminant(v11) )
          {
            return v8;
          }
        }
        return 0;
      }
      if ( CoordinateSpaceVisualNoRef )
      {
        CoordinateSpaceVisualNoRef = (struct CVisual *)*((_QWORD *)CoordinateSpaceVisualNoRef + 11);
        if ( CoordinateSpaceVisualNoRef )
        {
          if ( v7 == CoordinateSpaceVisualNoRef )
          {
            return 0;
          }
          CoordinateSpaceVisualNoRef = (struct CVisual *)*((_QWORD *)CoordinateSpaceVisualNoRef + 11);
          if ( v7 == CoordinateSpaceVisualNoRef )
          {
            return 0;
          }
        }
      }
      v7 = (struct CVisual *)*((_QWORD *)v7 + 11);
    }
  }
  return 0;
}
