/*
 * XREFs of ?Copy@CEdgeFlagsMap@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Emplace_valueless@$0A@$$V@?$variant@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@AEAAAEAUmonostate@1@XZ
 *     ??$_Get_size_of_n@$0DA@@std@@YA_K_K@Z
 *     ?_Reset@?$_Variant_base@Umonostate@std@@VCRectangleMapStrategy@CEdgeFlagsMap@@VCPolygonMapStrategy@4@@std@@QEAAXXZ
 *     ?AddEdgeFlags@CEdgeFlagsMap@@QEAAXAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@PEBVMatrix3x3@@M@Z
 *     ?Copy@?$CConvexPolygonEdgeMap@I@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 *     __security_check_cookie
 */

void __fastcall CEdgeFlagsMap::Copy(
        CEdgeFlagsMap *this,
        const struct CEdgeFlagsMap *a2,
        const struct D2D_MATRIX_3X2_F *a3)
{
  __int64 v6; // rcx
  const struct CEdgeFlagsMap *v7; // r8
  FLOAT m11; // xmm0_4
  FLOAT m12; // xmm1_4
  FLOAT m22; // xmm0_4
  FLOAT dx; // xmm1_4
  FLOAT dy; // xmm0_4
  __int128 v13; // xmm0
  unsigned int v14; // r8d
  SIZE_T size_of; // rax
  __int64 v16; // rax
  _DWORD v17[10]; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+58h] [rbp-18h] BYREF

  std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Reset((__int64)this);
  std::variant<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Emplace_valueless<0,>((__int64)this);
  if ( a2 && *((_BYTE *)a2 + 24) == 1 )
  {
    v7 = a2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    if ( a3 )
    {
      m11 = a3->m11;
      m12 = a3->m12;
      v17[2] = 0;
      v17[5] = 0;
      *(FLOAT *)v17 = m11;
      m22 = a3->m22;
      *(FLOAT *)&v17[1] = m12;
      v17[3] = LODWORD(a3->m21);
      dx = a3->dx;
      *(FLOAT *)&v17[4] = m22;
      dy = a3->dy;
      *(FLOAT *)&v17[6] = dx;
      *(FLOAT *)&v17[7] = dy;
      v17[8] = 1065353216;
    }
    v13 = *(_OWORD *)v7;
    v14 = *((_DWORD *)v7 + 4);
    v18 = v13;
    CEdgeFlagsMap::AddEdgeFlags(
      v6,
      (FLOAT *)&v18,
      v14,
      (FLOAT *)((unsigned __int64)v17 & -(__int64)(a3 != 0LL)),
      0.000081380211);
  }
  else if ( a2 && *((_BYTE *)a2 + 24) == 2 )
  {
    std::_Variant_base<std::monostate,CEdgeFlagsMap::CRectangleMapStrategy,CEdgeFlagsMap::CPolygonMapStrategy>::_Reset(v6);
    *(_QWORD *)this = 0LL;
    *((_QWORD *)this + 1) = 0LL;
    size_of = std::_Get_size_of_n<48>(1uLL);
    v16 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)v16 = v16;
    *(_QWORD *)(v16 + 8) = v16;
    *(_QWORD *)(v16 + 16) = v16;
    *(_WORD *)(v16 + 24) = 257;
    *(_QWORD *)this = v16;
    *((_BYTE *)this + 24) = 2;
    CConvexPolygonEdgeMap<unsigned int>::Copy((__int64 *)this, (__int64 *)a2, &a3->m11);
  }
}
