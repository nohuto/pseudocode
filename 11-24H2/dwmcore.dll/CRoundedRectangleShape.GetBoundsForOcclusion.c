/*
 * XREFs of ?GetBoundsForOcclusion@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?PreSubgraph@COcclusionContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?AllowsOcclusion@CRoundedRectangleShape@@UEBA_NXZ
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@SA_NAEBUD2D_VECTOR_2F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRoundedRectangleShape::GetBoundsForOcclusion(CRoundedRectangleShape *this, __int64 a2)
{
  __int64 v2; // rax
  __int64 v5; // rdx
  const struct D2D_VECTOR_2F *v6; // rcx
  char (__fastcall *v7)(CRoundedRectangleShape *); // rax
  char v8; // al
  __int64 v9; // rcx
  float v10; // xmm0_4
  __int64 result; // rax
  const struct D2D_VECTOR_2F *v12; // rdx
  float v13; // xmm1_4
  float v14[6]; // [rsp+20h] [rbp-18h]

  v2 = *((_QWORD *)this + 2);
  if ( *(_BYTE *)(v2 + 68) )
  {
    *(_QWORD *)v14 = *(_QWORD *)(v2 + 16);
    v14[2] = v14[0] + *(float *)(v2 + 24);
    v14[3] = v14[1] + *(float *)(v2 + 28);
  }
  else
  {
    *(_OWORD *)v14 = *(_OWORD *)(v2 + 16);
  }
  *(_OWORD *)a2 = *(_OWORD *)v14;
  v5 = *((_QWORD *)this + 2);
  v6 = (const struct D2D_VECTOR_2F *)(v5 + 32);
  if ( *(_BYTE *)(v5 + 68) )
  {
    if ( !CRoundedRectangleGeometryData::IsRoundedCorner(v6) )
    {
      return 0LL;
    }
  }
  else if ( (v6->x <= 0.0 || *(float *)(v5 + 36) <= 0.0)
         && (*(float *)(v5 + 40) <= 0.0 || *(float *)(v5 + 44) <= 0.0)
         && !CRoundedRectangleGeometryData::IsRoundedCorner((const struct D2D_VECTOR_2F *)(v5 + 48))
         && !CRoundedRectangleGeometryData::IsRoundedCorner(v12 + 7) )
  {
    return 0LL;
  }
  v7 = *(char (__fastcall **)(CRoundedRectangleShape *))(*(_QWORD *)this + 72LL);
  if ( v7 == CRoundedRectangleShape::AllowsOcclusion )
  {
    v8 = CRoundedRectangleShape::AllowsOcclusion(this);
  }
  else
  {
    v8 = v7(this);
  }
  if ( !v8 )
  {
    return 0LL;
  }
  v9 = *((_QWORD *)this + 2);
  v10 = *(float *)(v9 + 36);
  if ( !*(_BYTE *)(v9 + 68) )
  {
    *(float *)(a2 + 4) = fmaxf(v10, *(float *)(v9 + 44)) + *(float *)(a2 + 4);
    *(float *)(a2 + 12) = *(float *)(a2 + 12) - fmaxf(*(float *)(v9 + 60), *(float *)(v9 + 52));
    return 0LL;
  }
  v13 = *(float *)(a2 + 12);
  result = 0LL;
  *(float *)(a2 + 4) = v10 + *(float *)(a2 + 4);
  *(float *)(a2 + 12) = v13 - *(float *)(v9 + 36);
  return result;
}
