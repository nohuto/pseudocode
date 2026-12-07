/*
 * XREFs of ?Copy@?$CConvexPolygonEdgeMap@I@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callers:
 *     ?Copy@CEdgeFlagsMap@@QEAAXAEBV1@PEBUD2D_MATRIX_3X2_F@@@Z
 * Callees:
 *     ??$_Copy_nodes@$0A@@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@PEAX@1@PEAU21@0@Z
 *     ??$_Emplace_hint@UD2D_VECTOR_2F@@AEAUEdgeData@?$CConvexPolygonEdgeMap@I@@@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@$0A@@std@@@std@@IEAAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@PEAX@1@QEAU21@$$QEAUD2D_VECTOR_2F@@AEAUEdgeData@?$CConvexPolygonEdgeMap@I@@@Z
 *     ??F?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Max@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@USinkRoutingInfo@CCpuClipAntialiasSink@@@@@std@@PEAX@2@PEAU32@@Z
 *     ?clear@?$_Tree@V?$_Tmap_traits@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@UCompareEdgeDirection@3@V?$allocator@U?$pair@$$CBUD2D_VECTOR_2F@@UEdgeData@?$CConvexPolygonEdgeMap@I@@@std@@@std@@$0A@@std@@@std@@QEAAXXZ
 *     ?GetScaleDimensions@D2DMatrixHelper@@YAXAEBUD2D_MATRIX_3X2_F@@PEAM1@Z
 *     ?IsIdentity@Matrix3x2F@D2D1@@QEBA_NXZ
 *     ?TryDecomposeMatrixIntoScaleAndRemaining_NumericallyStable@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@PEAM1PEAU2@@Z
 *     __security_check_cookie
 */

char __fastcall CConvexPolygonEdgeMap<unsigned int>::Copy(__int64 *a1, __int64 *a2, float *a3)
{
  _UNKNOWN **v3; // rax
  D2DMatrixHelper *v7; // rcx
  D2DMatrixHelper *v8; // rcx
  float *v9; // r9
  float m22; // xmm7_4
  float m21; // xmm8_4
  float dx; // xmm9_4
  float dy; // xmm6_4
  __int64 v14; // rbx
  __int64 v15; // rax
  FLOAT v16; // xmm3_4
  __int64 v17; // rax
  __m128 v18; // xmm3
  __m128 v19; // xmm2
  _QWORD *v20; // r8
  __int64 v21; // rcx
  _QWORD *v22; // rax
  _QWORD *v23; // r8
  __int64 v24; // rdx
  __int64 v26; // [rsp+28h] [rbp-39h] BYREF
  struct D2D_MATRIX_3X2_F v27; // [rsp+30h] [rbp-31h] BYREF
  __int64 v28; // [rsp+48h] [rbp-19h]
  _UNKNOWN *retaddr; // [rsp+C0h] [rbp+5Fh] BYREF

  v3 = &retaddr;
  if ( !a3 || (LOBYTE(v3) = D2D1::Matrix3x2F::IsIdentity((D2D1::Matrix3x2F *)a3), (_BYTE)v3) )
  {
    if ( a1 != a2 )
    {
      std::_Tree<std::_Tmap_traits<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData,CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection,std::allocator<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>,0>>::clear(a1);
      *(_QWORD *)(*a1 + 8) = std::_Tree<std::_Tmap_traits<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData,CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection,std::allocator<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>,0>>::_Copy_nodes<0>(
                               a1,
                               *(_QWORD *)(*a2 + 8),
                               *a1);
      v20 = (_QWORD *)*a1;
      a1[1] = a2[1];
      v21 = v20[1];
      if ( *(_BYTE *)(v21 + 25) )
      {
        *v20 = v20;
        v3 = (_UNKNOWN **)*a1;
        *(_QWORD *)(*a1 + 16) = *a1;
      }
      else
      {
        v22 = std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Min((_QWORD *)v21);
        *v23 = v22;
        v3 = (_UNKNOWN **)std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<CCpuClipAntialiasSink::SinkRoutingInfo>::EdgeData>>>::_Max(*(_QWORD *)(*a1 + 8));
        *(_QWORD *)(v24 + 16) = v3;
      }
    }
  }
  else
  {
    v27.m11 = 0.0;
    LODWORD(v26) = 0;
    v28 = 0LL;
    *(_OWORD *)&v27.m[1][0] = 0LL;
    if ( D2DMatrixHelper::TryDecomposeMatrixIntoScaleAndRemaining_NumericallyStable(v7, &v27, (float *)&v26, &v27.m21) )
    {
      dy = v27.dy;
      dx = v27.dx;
      m22 = v27.m22;
      m21 = v27.m21;
    }
    else
    {
      D2DMatrixHelper::GetScaleDimensions(v8, &v27, (float *)&v26, v9);
      m22 = (float)(1.0 / v27.m11) * a3[1];
      m21 = (float)(1.0 / v27.m11) * *a3;
      dx = (float)(1.0 / *(float *)&v26) * a3[2];
      dy = (float)(1.0 / *(float *)&v26) * a3[3];
    }
    v14 = *a2;
    for ( *(_QWORD *)&v27.m11 = *a2; ; v14 = *(_QWORD *)&v27.m11 )
    {
      v3 = (_UNKNOWN **)*a2;
      if ( v14 == *(_QWORD *)*a2 )
      {
        break;
      }
      v26 = v14;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>>,std::_Iterator_base0>::operator--(&v26);
      v15 = v26;
      v26 = v14;
      v16 = (float)((float)(*(float *)(v15 + 40) * a3[3]) + (float)(*(float *)(v15 + 36) * a3[1])) + a3[5];
      v27.m21 = (float)((float)(*(float *)(v15 + 40) * a3[2]) + (float)(*(float *)(v15 + 36) * *a3)) + a3[4];
      v27.m22 = v16;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>>,std::_Iterator_base0>::operator--(&v26);
      v17 = v26;
      v26 = v14;
      v27.dx = *(FLOAT *)(v17 + 44);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>>,std::_Iterator_base0>::operator--(&v26);
      v18 = (__m128)*(unsigned int *)(v26 + 32);
      v19 = (__m128)*(unsigned int *)(v26 + 28);
      v19.m128_f32[0] = (float)(v19.m128_f32[0] * m21) + (float)(*(float *)(v26 + 32) * dx);
      v18.m128_f32[0] = (float)(v18.m128_f32[0] * dy) + (float)(*(float *)(v26 + 28) * m22);
      std::_Tree<std::_Tmap_traits<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData,CConvexPolygonEdgeMap<unsigned int>::CompareEdgeDirection,std::allocator<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>,0>>::_Emplace_hint<D2D_VECTOR_2F,CConvexPolygonEdgeMap<unsigned int>::EdgeData &>(
        (float **)a1,
        *a1,
        &v26,
        (__int64)v27.m[1],
        _mm_unpacklo_ps(v19, v18).m128_i64[0],
        *(__int64 *)&v27.m11);
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<D2D_VECTOR_2F const,CConvexPolygonEdgeMap<unsigned int>::EdgeData>>>,std::_Iterator_base0>::operator--((__int64 *)&v27);
    }
  }
  return (char)v3;
}
