/*
 * XREFs of ?ShouldRealizeCpuClipOnGpu@CCpuClippingData@@SA_NPEBVCShape@@AEBVCMILMatrix@@@Z
 * Callers:
 *     ?PushClipRectForCurrentNode@CDrawingContext@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEA_N@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTightBounds@CRegionShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall CCpuClippingData::ShouldRealizeCpuClipOnGpu(const struct CShape *a1, const struct CMILMatrix *a2)
{
  __int64 v2; // rax
  char (__fastcall *v5)(CRectanglesShape *, unsigned int *); // rax
  __int64 v7; // rax
  char v8; // cl
  __int64 v9; // rax
  __int64 (__fastcall *v10)(const struct CShape *, struct D2D_RECT_F *, const struct CMILMatrix *); // rax
  struct D2D_RECT_F *v11; // rcx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rsi
  float v14; // xmm1_4
  char v15; // dl
  int TightBounds; // eax
  __int64 v17; // rbp
  int v18; // [rsp+20h] [rbp-48h] BYREF
  struct D2D_RECT_F v19; // [rsp+28h] [rbp-40h] BYREF

  v2 = *(_QWORD *)a1;
  v18 = 0;
  v5 = *(char (__fastcall **)(CRectanglesShape *, unsigned int *))(v2 + 64);
  if ( v5 == CRoundedRectangleShape::IsRectangles )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)a1 + 2) + 16LL)) )
    {
      return 0;
    }
  }
  else
  {
    if ( v5 == CRectanglesShape::IsRectangles )
    {
      v7 = (__int64)(*((_QWORD *)a1 + 3) - *((_QWORD *)a1 + 2)) >> 4;
    }
    else if ( (char *)v5 == (char *)CRegionShape::IsRectangles )
    {
      LODWORD(v7) = FastRegion::CRegion::GetRectangleCount((int **)a1 + 2);
    }
    else
    {
      if ( !v5(a1, (unsigned int *)&v18) )
      {
        return 0;
      }
      LODWORD(v7) = v18;
    }
    if ( (_DWORD)v7 != 1 )
    {
      return 0;
    }
  }
  v8 = *((_BYTE *)a2 + 64);
  if ( v8 >> 6 == 1 )
  {
    goto LABEL_24;
  }
  if ( v8 >> 6 < 0 )
  {
    goto LABEL_9;
  }
  v15 = *((_BYTE *)a2 + 65);
  if ( (char)(4 * v15) >> 6 != 1 )
  {
    if ( (char)(4 * v15) >> 6 < 0 )
    {
LABEL_22:
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 1) - 0.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)a2 + 4) - 0.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)a2 + 64) = v8 | 0xC0;
        goto LABEL_9;
      }
      goto LABEL_23;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                        (float)((float)((float)(COERCE_FLOAT(*((_DWORD *)a2 + 7) & _xmm) * 61440.0)
                                      + (float)(COERCE_FLOAT(*((_DWORD *)a2 + 3) & _xmm) * 61440.0))
                              + COERCE_FLOAT(*((_DWORD *)a2 + 15) & _xmm))
                      - 1.0) & _xmm) < 0.000081380211 )
    {
      *((_BYTE *)a2 + 65) = v15 | 0x30;
      goto LABEL_22;
    }
    *((_BYTE *)a2 + 65) = v15 & 0xCF | 0x10;
  }
LABEL_23:
  *((_BYTE *)a2 + 64) = v8 & 0x3F | 0x40;
LABEL_24:
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)a2) )
  {
    return 0;
  }
LABEL_9:
  v9 = *(_QWORD *)a1;
  v19 = 0LL;
  v10 = *(__int64 (__fastcall **)(const struct CShape *, struct D2D_RECT_F *, const struct CMILMatrix *))(v9 + 48);
  if ( (char *)v10 == (char *)CRectanglesShape::GetTightBounds )
  {
    v11 = (struct D2D_RECT_F *)*((_QWORD *)a1 + 2);
    v12 = (__int64)(*((_QWORD *)a1 + 3) - (_QWORD)v11) >> 4;
    if ( v12 )
    {
      v13 = 1LL;
      v19 = *v11;
      if ( v12 > 1 )
      {
        v17 = 1LL;
        do
        {
          TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&v19.left, &v11[v17].left);
          v11 = (struct D2D_RECT_F *)*((_QWORD *)a1 + 2);
          ++v17;
          ++v13;
        }
        while ( v13 < (__int64)(*((_QWORD *)a1 + 3) - (_QWORD)v11) >> 4 );
      }
      if ( !CMILMatrix::IsIdentity<0>((__int64)a2) )
      {
        CMILMatrix::Transform2DBoundsHelper<0>((__int64)a2, &v19, &v19.left);
      }
    }
  }
  else
  {
    if ( (char *)v10 == (char *)CRegionShape::GetTightBounds )
    {
      TightBounds = CRegionShape::GetTightBounds((__int64)a1, (__int64)&v19, (__int64)a2);
    }
    else
    {
      TightBounds = v10(a1, &v19, a2);
    }
    if ( TightBounds < 0 )
    {
      return 0;
    }
  }
  if ( v19.left <= -3.4028235e38 && v19.right >= 3.4028235e38 || v19.top <= -3.4028235e38 && v19.bottom >= 3.4028235e38 )
  {
    return 0;
  }
  if ( v19.right <= v19.left || v19.bottom <= v19.top )
  {
    v14 = 0.0;
  }
  else
  {
    v14 = (float)(v19.bottom - v19.top) * (float)(v19.right - v19.left);
  }
  return v14 >= (float)CCommonRegistryData::CpuClipAreaThreshold;
}
