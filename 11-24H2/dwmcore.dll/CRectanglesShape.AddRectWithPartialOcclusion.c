/*
 * XREFs of ?AddRectWithPartialOcclusion@CRectanglesShape@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@0@Z
 * Callers:
 *     ?GetUnOccludedWorldShape@CRegionShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 * Callees:
 *     ??$move@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@std@@V?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@stdext@@V?$move_iterator@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@0@0V12@@Z
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K0@Z
 */

_OWORD *__fastcall CRectanglesShape::AddRectWithPartialOcclusion(__int64 a1, float *a2, const __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v4; // rbx
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm2_4
  float v9; // xmm1_4
  float v10; // xmm3_4
  float v11; // xmm4_4
  float v12; // xmm1_4
  unsigned __int64 *v13; // r14
  __int64 v14; // rdi
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r15
  char *v17; // rax
  __int64 v18; // r8
  _OWORD *result; // rax
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdi
  unsigned __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // rcx
  unsigned __int64 v29; // rdx
  __m128i v30; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-9h] BYREF
  unsigned __int64 v32; // [rsp+50h] [rbp-1h]
  __int64 v33; // [rsp+58h] [rbp+7h]
  _BYTE v34[48]; // [rsp+68h] [rbp+17h] BYREF

  v3 = _mm_loadu_si128(a3);
  v4 = (__int64)a2;
  v6 = *a2;
  v30 = v3;
  if ( v6 > *(float *)v3.m128i_i32 )
  {
    *(float *)v30.m128i_i32 = v6;
    *(float *)v3.m128i_i32 = v6;
  }
  v7 = a2[1];
  v8 = *(float *)&v30.m128i_i32[1];
  if ( v7 > *(float *)&v30.m128i_i32[1] )
  {
    v30.m128i_i32[1] = (__int32)a2[1];
    v8 = v7;
  }
  v9 = a2[2];
  v10 = *(float *)&v30.m128i_i32[2];
  if ( *(float *)&v30.m128i_i32[2] > v9 )
  {
    v30.m128i_i32[2] = (__int32)a2[2];
    v10 = v9;
  }
  v11 = a2[3];
  v12 = *(float *)&v30.m128i_i32[3];
  if ( *(float *)&v30.m128i_i32[3] > v11 )
  {
    v30.m128i_i32[3] = (__int32)a2[3];
    v12 = v11;
  }
  if ( v10 <= *(float *)v3.m128i_i32 || v12 <= v8 )
  {
    result = detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
               (_QWORD *)(a1 + 16),
               (__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4,
               1uLL);
    *result = *(_OWORD *)v4;
  }
  else
  {
    v13 = (unsigned __int64 *)(a1 + 16);
    v14 = *(_QWORD *)(a1 + 24);
    v15 = *(_QWORD *)(a1 + 16);
    v16 = (__int64)(v14 - v15) >> 4;
    if ( v16 + 4 < v16 )
    {
      v23 = 16 * (v16 + 4);
      v24 = v23 >> 4;
      v25 = (__int64)(v14 - v23 - v15) >> 4;
      v26 = v25 + (v23 >> 4);
      if ( v26 <= v16 )
      {
        goto LABEL_21;
      }
      goto LABEL_20;
    }
    v17 = detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
            (_QWORD *)(a1 + 16),
            (__int64)(*(_QWORD *)(a1 + 24) - v15) >> 4,
            4uLL);
    *(_OWORD *)v17 = 0LL;
    qmemcpy(v17 + 16, v17, 0x30uLL);
    while ( 1 )
    {
      result = (_OWORD *)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                           (int *)v4,
                           (__int64)&v30,
                           v18,
                           *v13 + 16 * v16,
                           4u);
      v20 = *v13;
      v15 = (__int64)(v13[1] - *v13) >> 4;
      v21 = v16 + (unsigned int)result;
      if ( v21 > v15 )
      {
        v22 = v21 - v15;
        result = detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
                   v13,
                   (__int64)(v13[1] - *v13) >> 4,
                   v22);
        if ( v22 )
        {
          *result = 0LL;
          qmemcpy(result + 1, result, 8 * ((16 * v22 - 9) >> 3));
        }
        return result;
      }
      v4 = 16 * v21;
      v28 = v4 >> 4;
      v25 = (__int64)(v13[1] - v20 - v4) >> 4;
      v29 = v25 + (v4 >> 4);
      if ( v29 <= v15 )
      {
        break;
      }
LABEL_20:
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_21:
      v27 = (__int64)v13;
      v18 = v15 + 16 * v16;
      if ( v26 != v16 )
      {
        if ( v24 && (!v15 || v24 < 0 || v16 < v24) )
        {
          goto LABEL_28;
        }
        v33 = v24;
        v31 = v15;
        v32 = v16;
        std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
          (__int64)v34,
          (const void *)(v15 + 16 * v26),
          v18,
          &v31);
        v27 = a1 + 16;
      }
      v13[1] -= 16 * v25;
      v13 = (unsigned __int64 *)v27;
    }
    if ( v29 != v15 )
    {
      if ( v28 && (!v20 || v28 < 0 || v15 < v28) )
      {
LABEL_28:
        _invalid_parameter_noinfo_noreturn();
      }
      v31 = *v13;
      v33 = v4 >> 4;
      v32 = v15;
      result = (_OWORD *)std::move<std::move_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>,stdext::checked_array_iterator<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded> *>>(
                           (__int64)v34,
                           (const void *)(v20 + 16 * v29),
                           v20 + 16 * v15,
                           &v31);
    }
    v13[1] -= 16 * v25;
  }
  return result;
}
