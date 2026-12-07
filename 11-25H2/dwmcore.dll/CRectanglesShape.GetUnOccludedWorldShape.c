/*
 * XREFs of ?GetUnOccludedWorldShape@CRectanglesShape@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@PEAPEAVCShape@@@Z
 * Callers:
 *     ?FillShapeWithBitmap@CDrawingContext@@QEAAJPEAVIBitmapResource@@AEBVCMILMatrix@@AEBVCShape@@_NH@Z
 *     ?GetUnOccludedWorldShape@CDrawingContext@@AEAAJAEBVCShape@@HPEAPEAV2@@Z
 * Callees:
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsTranslateIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$SetToBoundsOfUnorderedPointSet@UD2D_POINT_2F@@@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXV?$span@$$CBUD2D_POINT_2F@@$0?0@gsl@@@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAPEAX_K@Z
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_K0@Z
 *     ?resize@?$vector_facade@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@V?$buffer_impl@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAX_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CRectanglesShape::GetUnOccludedWorldShape(__int64 a1, const __m128i *a2, float *a3, _QWORD *a4)
{
  unsigned int v4; // r14d
  const __m128i *v6; // rbx
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // rdi
  __int64 v12; // rcx
  _QWORD *v13; // r13
  __int64 v14; // r12
  __int128 v15; // xmm6
  __int64 v16; // rcx
  float *v17; // r9
  float v18; // xmm4_4
  float v19; // xmm1_4
  float v20; // xmm3_4
  float v21; // xmm2_4
  __m128i v22; // xmm0
  float v23; // xmm4_4
  float v24; // xmm3_4
  float v25; // xmm1_4
  __int64 v26; // rbx
  __int64 v27; // r8
  unsigned int v28; // eax
  __int64 v29; // rax
  float v31; // xmm7_4
  CMILMatrix *v32; // rcx
  const struct D2D_RECT_F *v33; // r9
  char v34; // r10
  float v35; // xmm5_4
  float v36; // xmm0_4
  float v37; // xmm6_4
  float v38; // xmm2_4
  bool v39; // cc
  float v40; // xmm0_4
  float v41; // xmm0_4
  __int64 v42; // rdx
  __m128i v43; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v44; // [rsp+48h] [rbp-79h]
  const __m128i *v45; // [rsp+50h] [rbp-71h]
  _QWORD *v46; // [rsp+58h] [rbp-69h]
  unsigned __int64 v47[2]; // [rsp+68h] [rbp-59h] BYREF
  __int128 v48; // [rsp+78h] [rbp-49h] BYREF
  struct D2D_POINT_2F v49[2]; // [rsp+88h] [rbp-39h] BYREF

  v4 = 0;
  v46 = a4;
  *a4 = 0LL;
  v6 = a2;
  v45 = a2;
  v8 = CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Alloc();
  v11 = v8;
  if ( v8 )
  {
    v8[1] = 0LL;
    v44 = 0LL;
    *v8 = &CRectanglesShape::`vftable';
    v8[2] = v8 + 5;
    v8[3] = v8 + 5;
    v8[4] = v8 + 7;
    v8[7] = 0LL;
    v12 = *(_QWORD *)(a1 + 16);
    if ( (*(_QWORD *)(a1 + 24) - v12) >> 4 )
    {
      v13 = v8 + 2;
      v14 = 0LL;
      do
      {
        v15 = 0LL;
        v48 = 0LL;
        if ( CMILMatrix::IsTranslateIgnoreZ<1>((__int64)a3, v9, v10, v14 + v12) )
        {
          v18 = a3[12] + *v17;
          v19 = a3[12] + v17[2];
          v20 = a3[13] + v17[1];
          v21 = a3[13] + v17[3];
          *(float *)&v48 = v18;
          *(_QWORD *)((char *)&v48 + 4) = __PAIR64__(LODWORD(v19), LODWORD(v20));
          *((float *)&v48 + 3) = v21;
        }
        else
        {
          v31 = 0.0;
          if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v16) )
          {
            v36 = *a3;
            v34 = 1;
            v37 = a3[5];
            v18 = (float)(*a3 * v33->left) + a3[12];
            v19 = (float)(*a3 * v33->right) + a3[12];
            v38 = v37 * v33->bottom;
            v20 = (float)(v37 * v33->top) + a3[13];
            *(float *)&v48 = v18;
            v35 = v18;
            v21 = v38 + a3[13];
            v31 = v19;
            *(_QWORD *)((char *)&v48 + 4) = __PAIR64__(LODWORD(v19), LODWORD(v20));
            *((float *)&v48 + 3) = v21;
            if ( v36 <= 0.0 )
            {
              v15 = v48;
            }
            else
            {
              v39 = v37 <= 0.0;
              v15 = v48;
              if ( !v39 )
              {
                goto LABEL_10;
              }
            }
          }
          else
          {
            LODWORD(v21) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 255).m128_u32[0];
            LODWORD(v19) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 170).m128_u32[0];
            v18 = 0.0;
            LODWORD(v20) = _mm_shuffle_ps((__m128)0LL, (__m128)0LL, 85).m128_u32[0];
          }
          if ( v34 )
          {
            if ( v35 > v31 )
            {
              v40 = v18;
              *(float *)&v48 = v19;
              *((float *)&v48 + 2) = v18;
              v18 = v19;
              v15 = v48;
              v19 = v40;
            }
            if ( v20 <= v21 )
            {
              goto LABEL_10;
            }
            v41 = v20;
            *((float *)&v48 + 1) = v21;
            v20 = v21;
            *((float *)&v48 + 3) = v41;
            v21 = v41;
          }
          else
          {
            CMILMatrix::Transform2DRectToPerspective(v32, v33, v49);
            v47[0] = 4LL;
            v47[1] = (unsigned __int64)v49;
            TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::SetToBoundsOfUnorderedPointSet<D2D_POINT_2F>(
              (float *)&v48,
              v47);
            v21 = *((float *)&v48 + 3);
            v19 = *((float *)&v48 + 2);
            v20 = *((float *)&v48 + 1);
            v18 = *(float *)&v48;
          }
        }
        v15 = v48;
LABEL_10:
        v22 = _mm_loadu_si128(v6);
        v43 = v22;
        if ( v18 > *(float *)v22.m128i_i32 )
        {
          *(float *)v43.m128i_i32 = v18;
          *(float *)v22.m128i_i32 = v18;
        }
        v23 = *(float *)&v43.m128i_i32[1];
        if ( v20 > *(float *)&v43.m128i_i32[1] )
        {
          *(float *)&v43.m128i_i32[1] = v20;
          v23 = v20;
        }
        v24 = *(float *)&v43.m128i_i32[2];
        if ( *(float *)&v43.m128i_i32[2] > v19 )
        {
          *(float *)&v43.m128i_i32[2] = v19;
          v24 = v19;
        }
        v25 = *(float *)&v43.m128i_i32[3];
        if ( *(float *)&v43.m128i_i32[3] > v21 )
        {
          *(float *)&v43.m128i_i32[3] = v21;
          v25 = v21;
        }
        if ( v24 <= *(float *)v22.m128i_i32 || v25 <= v23 )
        {
          v42 = v11[3] - v11[2];
          v43 = 0uLL;
          *(_OWORD *)detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::reserve_region(
                       v11 + 2,
                       v42 >> 4,
                       1uLL) = v15;
        }
        else
        {
          v26 = (__int64)(v11[3] - v11[2]) >> 4;
          *(_OWORD *)&v49[0].x = 0LL;
          detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::resize(
            (detail::liberal_expansion_policy *)(v11 + 2),
            v26 + 4,
            v49);
          v28 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                  (int *)&v48,
                  (__int64)&v43,
                  v27,
                  *v13 + 16 * v26,
                  4u);
          *(_OWORD *)&v49[0].x = 0LL;
          detail::vector_facade<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,detail::buffer_impl<TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,1,1,detail::liberal_expansion_policy>>::resize(
            (detail::liberal_expansion_policy *)(v11 + 2),
            v26 + v28,
            v49);
          v6 = v45;
        }
        v14 += 16LL;
        v12 = *(_QWORD *)(a1 + 16);
        v29 = *(_QWORD *)(a1 + 24) - v12;
        ++v44;
      }
      while ( v44 < v29 >> 4 );
    }
    *v46 = v11;
  }
  else
  {
    v4 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0xB4u, 0LL);
  }
  return v4;
}
