/*
 * XREFs of ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 * Callers:
 *     ?Copy@CEdgeFlagsMap@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?ProcessBrushClampEdges_Polygon@CBrushDrawListGenerator@@CAXW4D2D1_ANTIALIAS_MODE@@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAVCEdgeFlagsMap@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_valueless@$0A@$$V@?$variant@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@AEAAAEAUmonostate@1@XZ
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ??1?$_Tree@V?$_Tmap_traits@_KPEAVCCursorState@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KPEAVCCursorState@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ?_Reset@?$_Variant_base@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@QEAAXXZ
 *     ?AddEdgeFlags@CPolygonMapStrategy@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?ClipRectAndEdgeFlags@@YA?AW4D2D1_EDGE_FLAGS@@AEBUD2D_RECT_F@@W41@01PEAU2@PEAW41@@Z
 *     ?Is2DAffine@Matrix3x3@@QEBA_NXZ
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsCompatibleTransform@CRectangleMapStrategy@CEdgeFlagsMap@@SA_NPEBVMatrix3x3@@@Z
 *     ?TransformEdgeFlags_AxisAlignedPreserving@D2DMatrixHelper@@YAIIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 */

char __fastcall CEdgeFlagsMap::AddEdgeFlags(__int64 a1, FLOAT *a2, unsigned int a3, FLOAT *a4, float a5)
{
  unsigned __int64 v6; // rdx
  char v10; // al
  int v11; // eax
  float v12; // xmm0_4
  int v13; // ecx
  __int128 v14; // xmm0
  const struct D2D_MATRIX_3X2_F *v15; // rdx
  __int64 v16; // r9
  int v17; // xmm2_4
  FLOAT v18; // xmm1_4
  int v19; // xmm5_4
  int v20; // xmm4_4
  int v21; // xmm3_4
  __int64 v22; // rax
  FLOAT v23; // xmm1_4
  int v24; // xmm0_4
  int v25; // xmm1_4
  int v26; // xmm1_4
  const struct D2D_MATRIX_3X2_F *v27; // r8
  int v28; // eax
  int *v29; // r11
  int v30; // ebx
  __int64 v31; // rcx
  SIZE_T size_of; // rax
  __int64 v33; // rax
  struct D2D_MATRIX_3X2_F v35; // [rsp+30h] [rbp-40h] BYREF
  int v36; // [rsp+48h] [rbp-28h]
  int v37; // [rsp+4Ch] [rbp-24h]
  int v38; // [rsp+50h] [rbp-20h]
  int v39; // [rsp+54h] [rbp-1Ch]

  v6 = *(char *)(a1 + 24);
  if ( (_BYTE)v6 )
  {
    if ( (_BYTE)v6 == 1 && !CEdgeFlagsMap::CRectangleMapStrategy::IsCompatibleTransform((const struct Matrix3x3 *)a4) )
    {
      v30 = *(_DWORD *)(a1 + 16);
      *(_OWORD *)&v35.m11 = *(_OWORD *)a1;
      std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Reset(a1);
      std::variant<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Emplace_valueless<0,>(a1);
      std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Reset(v31);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      size_of = std::_Get_size_of_n<48>(1uLL);
      v33 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      *(_QWORD *)v33 = v33;
      *(_QWORD *)(v33 + 8) = v33;
      *(_QWORD *)(v33 + 16) = v33;
      *(_WORD *)(v33 + 24) = 257;
      *(_QWORD *)a1 = v33;
      *(_BYTE *)(a1 + 24) = 2;
      CEdgeFlagsMap::CPolygonMapStrategy::AddEdgeFlags((float **)a1, (int *)&v35, v30, 0LL, a5);
    }
  }
  else
  {
    if ( !a4 )
    {
      goto LABEL_28;
    }
    if ( !Matrix3x3::Is2DAffine((Matrix3x3 *)a4) )
    {
      goto LABEL_27;
    }
    v17 = *(_DWORD *)(v16 + 12);
    v18 = *(float *)(v16 + 4);
    v19 = *(_DWORD *)(v16 + 28);
    v20 = *(_DWORD *)(v16 + 24);
    v21 = *(_DWORD *)(v16 + 16);
    v35.dx = *(FLOAT *)v16;
    v35.dy = v18;
    v36 = v17;
    v37 = v21;
    v38 = v20;
    v39 = v19;
    if ( D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)v35.m[2], v15) )
    {
LABEL_28:
      if ( v6 != -1LL && v6 >= 2 )
      {
        std::_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>((_QWORD **)a1);
      }
      *(_DWORD *)a1 = -8388609;
      v10 = 1;
      *(_DWORD *)(a1 + 4) = -8388609;
      *(_DWORD *)(a1 + 8) = 2139095039;
      *(_QWORD *)(a1 + 12) = 2139095039LL;
    }
    else
    {
LABEL_27:
      std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Reset(a1);
      *(_QWORD *)a1 = 0LL;
      *(_QWORD *)(a1 + 8) = 0LL;
      v22 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
      *(_QWORD *)v22 = v22;
      *(_QWORD *)(v22 + 8) = v22;
      *(_QWORD *)(v22 + 16) = v22;
      *(_WORD *)(v22 + 24) = 257;
      *(_QWORD *)a1 = v22;
      v10 = 2;
    }
    *(_BYTE *)(a1 + 24) = v10;
  }
  LOBYTE(v11) = *(_BYTE *)(a1 + 24);
  if ( (_BYTE)v11 == 1 )
  {
    if ( a4 )
    {
      v23 = a4[1];
      v35.dx = *a4;
      v36 = *((_DWORD *)a4 + 3);
      v24 = *((_DWORD *)a4 + 6);
      v35.dy = v23;
      v25 = *((_DWORD *)a4 + 4);
      v38 = v24;
      v37 = v25;
      v26 = *((_DWORD *)a4 + 7);
      *(_OWORD *)&v35.m11 = 0LL;
      v39 = v26;
      D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
        (D2DMatrixHelper *)a2,
        (const struct D2D_RECT_F *)v35.m[2],
        &v35,
        (struct D2D_RECT_F *)a4);
      v28 = D2DMatrixHelper::TransformEdgeFlags_AxisAlignedPreserving((D2DMatrixHelper *)a3, &v35.dx, v27);
      LOBYTE(v11) = ClipRectAndEdgeFlags(a1, *v29, (__int64)&v35, v28, (_OWORD *)a1, v29);
    }
    else
    {
      v12 = *a2 - *(float *)a1;
      if ( v12 > 0.0000011920929 )
      {
        v35.m11 = *a2;
      }
      else
      {
        v35.m11 = *(FLOAT *)a1;
      }
      v13 = v12 > 0.0000011920929 ? 0x3000000 : 0;
      if ( (float)(a2[1] - *(float *)(a1 + 4)) <= 0.0000011920929 )
      {
        v35.m12 = *(FLOAT *)(a1 + 4);
      }
      else
      {
        v35.m12 = a2[1];
        v13 |= 3u;
      }
      if ( (float)(*(float *)(a1 + 8) - a2[2]) <= 0.0000011920929 )
      {
        v35.m21 = *(FLOAT *)(a1 + 8);
      }
      else
      {
        v35.m21 = a2[2];
        v13 |= 0x300u;
      }
      if ( (float)(*(float *)(a1 + 12) - a2[3]) <= 0.0000011920929 )
      {
        v35.m22 = *(FLOAT *)(a1 + 12);
      }
      else
      {
        v35.m22 = a2[3];
        v13 |= 0x30000u;
      }
      v14 = *(_OWORD *)&v35.m11;
      v11 = a3 & v13 | *(_DWORD *)(a1 + 16) & ~v13;
      *(_DWORD *)(a1 + 16) = v11;
      *(_OWORD *)a1 = v14;
    }
  }
  else if ( (_BYTE)v11 == 2 )
  {
    LOBYTE(v11) = CEdgeFlagsMap::CPolygonMapStrategy::AddEdgeFlags((float **)a1, (int *)a2, a3, a4, a5);
  }
  return v11;
}
