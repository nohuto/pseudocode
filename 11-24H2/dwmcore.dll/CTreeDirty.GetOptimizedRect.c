/*
 * XREFs of ?GetOptimizedRect@CTreeDirty@@QEBA?AV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@IAEBV2@AEBVCOcclusionContext@@PEAVCRegion@@PEBVCMILMatrix@@_NAEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 * Callers:
 *     ?AddDirtyRegion@CMonitorDirty@@QEAAXAEBVCTreeDirty@@AEBV?$span@PEBVCVisual@@$0?0@gsl@@@Z
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 * Callees:
 *     ??$IsIdentity@$0A@@CMILMatrix@@AEBA_NXZ
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ??0?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@QEAA@XZ
 *     ?AddToTightDirtyRegion@@YAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@_NPEBVCMILMatrix@@PEAVCRegion@@@Z
 *     ?CalcSubtractionRectangles@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBAIAEBV1@_NPEAV1@IPEAK@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?GetZ@CDirtyRegionAnnotation@@QEBAHPEBVCVisualTree@@I_N@Z
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?Intersect@CRegion@@QEAAXAEBV1@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsCovered@CArrayBasedCoverageSet@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H_N1@Z
 *     ?PageInPixelsRectToDeviceRect@COcclusionContext@@AEBA_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUD2D_RECT_F@@@Z
 *     ?SetRectangle@CRegion@FastRegion@@QEAAXHHHH@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct D2D_RECT_F *__fastcall CTreeDirty::GetOptimizedRect(
        __int64 a1,
        struct D2D_RECT_F *a2,
        unsigned int a3,
        const struct D2D_RECT_F *a4,
        __int64 a5,
        FastRegion::CRegion *a6,
        __int64 a7,
        char a8,
        _QWORD *a9)
{
  double v9; // xmm2_8
  __int64 v10; // r13
  const struct D2D_RECT_F *v11; // r10
  __m128i v12; // xmm4
  __int64 v13; // r9
  __int64 v16; // rdi
  __int64 v17; // r11
  int v18; // r8d
  unsigned int v19; // ecx
  __int64 v20; // rbx
  char v21; // di
  __int64 v22; // rbx
  float v23; // xmm11_4
  __int64 *v24; // r14
  _QWORD *v25; // rcx
  _QWORD *v26; // rdx
  __m128 v27; // xmm6
  const struct CVisualTree *v28; // rdx
  __int32 v29; // eax
  __m128 v30; // xmm9
  __int32 v31; // edi
  float v32; // xmm10_4
  __m128 v33; // xmm8
  float v34; // xmm7_4
  __int64 v35; // rbx
  bool v36; // zf
  __int64 v37; // rbx
  __int64 v38; // r8
  __int64 v39; // rdx
  __m128 v40; // xmm1
  float v41; // xmm13_4
  __int64 v42; // r9
  __m128 *v43; // rcx
  float v44; // xmm2_4
  float v45; // xmm5_4
  float v46; // xmm4_4
  float v47; // xmm3_4
  float v48; // xmm15_4
  float v49; // xmm12_4
  float v50; // xmm0_4
  float v51; // xmm0_4
  BOOL v52; // ecx
  BOOL v53; // eax
  float *p_left; // rax
  float left; // xmm1_4
  float v56; // xmm0_4
  float v57; // xmm0_4
  float top; // xmm2_4
  float v59; // xmm0_4
  float right; // xmm3_4
  float v61; // xmm4_4
  float bottom; // xmm0_4
  float v64; // xmm0_4
  float v65; // xmm2_4
  float v66; // xmm3_4
  bool v67; // cc
  float v68; // xmm4_4
  struct D2D_RECT_F *v69; // rdx
  __int64 v70; // r11
  unsigned __int64 v71; // xmm0_8
  __m128i v72; // xmm1
  int v73; // r8d
  int v74; // eax
  int v75; // r9d
  __m128i *v76; // rdx
  int *v77; // rax
  struct Windows::Foundation::Numerics::float4x4 *v78; // r8
  __m128 v79; // xmm0
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  bool v83; // al
  struct D2D_RECT_F *v84; // rbx
  __int64 v85; // rdi
  float v86; // [rsp+30h] [rbp-D0h]
  __int128 v87; // [rsp+38h] [rbp-C8h] BYREF
  FLOAT v88; // [rsp+48h] [rbp-B8h]
  __int64 v89; // [rsp+50h] [rbp-B0h]
  float v90; // [rsp+58h] [rbp-A8h]
  float v91; // [rsp+5Ch] [rbp-A4h]
  float v92; // [rsp+60h] [rbp-A0h]
  float v93; // [rsp+64h] [rbp-9Ch]
  int v94; // [rsp+68h] [rbp-98h]
  struct D2D_RECT_F *v95; // [rsp+70h] [rbp-90h]
  __m128 v96; // [rsp+78h] [rbp-88h] BYREF
  __int64 **v97; // [rsp+88h] [rbp-78h]
  struct D2D_RECT_F v98; // [rsp+90h] [rbp-70h]
  __m128 v99; // [rsp+A0h] [rbp-60h]
  __m128 v100; // [rsp+B0h] [rbp-50h]
  __m128 v101; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v102; // [rsp+D0h] [rbp-30h] BYREF
  __m128 v103; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v104; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v105; // [rsp+100h] [rbp+0h] BYREF
  __int128 v106; // [rsp+110h] [rbp+10h] BYREF
  int v107; // [rsp+120h] [rbp+20h]
  __m128i v108; // [rsp+130h] [rbp+30h] BYREF

  v10 = a7;
  v11 = a4;
  v95 = (struct D2D_RECT_F *)a4;
  v12 = 0LL;
  v13 = a5;
  v89 = a5;
  v16 = a3;
  *(_QWORD *)&a2->left = 0LL;
  *(_QWORD *)&a2->right = 0LL;
  v108 = 0LL;
  if ( a7 && CMILMatrix::IsIdentity<0>(a7) )
  {
    v10 = v17;
  }
  if ( a6 )
  {
    v76 = (__m128i *)v11;
    if ( v10 )
    {
      v108 = 0LL;
      CMILMatrix::Transform2DBoundsHelper<0>(v10, v11, (float *)v108.m128i_i32);
      v76 = &v108;
    }
    v77 = PixelAlign((int *)&v96, (unsigned int *)v76, v9);
    v11 = v95;
    v13 = v89;
    v12 = *(__m128i *)v77;
    v108 = *(__m128i *)v77;
  }
  if ( *(_BYTE *)(a1 + 2324) )
  {
    *a2 = *v11;
    if ( a6 )
    {
      v71 = _mm_srli_si128(v12, 8).m128i_u64[0];
      FastRegion::CRegion::SetRectangle(a6, v12.m128i_i32[0], v12.m128i_i32[1], v71, SHIDWORD(v71));
    }
  }
  else
  {
    v18 = *(_DWORD *)(v13 + 1496);
    v19 = *(_DWORD *)(a1 + 16);
    v94 = v18;
    if ( a1 == -20 && v19 || (v20 = v16, (unsigned int)v16 >= v19) )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    v21 = a8;
    v22 = 16 * v20;
    v23 = (float)((float)(*(float *)(v22 + a1 + 20 + 12) - *(float *)(v22 + a1 + 20 + 4))
                * (float)(*(float *)(v22 + a1 + 20 + 8) - *(float *)(v22 + a1 + 20)))
        * 0.25;
    v86 = v23;
    if ( a6 )
    {
      AddToTightDirtyRegion(a2, a8, v10, (const struct FastRegion::Internal::CRgnData **)a6);
      v18 = v94;
    }
    v97 = (__int64 **)(v22 + a1 + 456);
    v24 = *v97;
    while ( v24 != (__int64 *)v97 )
    {
      v25 = (_QWORD *)a9[1];
      v26 = &v25[*a9];
      while ( v25 != v26 )
      {
        if ( *v25 == v24[2] )
        {
          goto LABEL_60;
        }
        ++v25;
      }
      v27 = *(__m128 *)(v24 + 3);
      v28 = *(const struct CVisualTree **)a1;
      v98 = (struct D2D_RECT_F)v27;
      v101 = v27;
      v29 = CDirtyRegionAnnotation::GetZ((CDirtyRegionAnnotation *)v24, v28, v18);
      v88 = v27.m128_f32[0];
      v30 = _mm_shuffle_ps(v27, v27, 170);
      v31 = v29;
      v100 = v30;
      v32 = v27.m128_f32[0];
      if ( v30.m128_f32[0] <= v27.m128_f32[0] )
      {
        goto LABEL_59;
      }
      v33 = _mm_shuffle_ps(v27, v27, 255);
      v34 = _mm_shuffle_ps(v27, v27, 85).m128_f32[0];
      v99 = v33;
      if ( v33.m128_f32[0] <= v34 )
      {
        goto LABEL_59;
      }
      v35 = v89;
      if ( v29 )
      {
        v36 = *(_BYTE *)(v89 + 1524) == 0;
        v87 = 0LL;
        if ( v36 )
        {
          *(_QWORD *)&v87 = __PAIR64__(LODWORD(v34), v27.m128_u32[0]);
          *((_QWORD *)&v87 + 1) = __PAIR64__(v33.m128_u32[0], v30.m128_u32[0]);
        }
        else
        {
          COcclusionContext::PageInPixelsRectToDeviceRect(v89, &v101, (__int64)&v87);
          v27 = v101;
          v33.m128_i32[0] = v101.m128_i32[3];
          v30.m128_i32[0] = v101.m128_i32[2];
          v32 = v101.m128_f32[0];
          v34 = v101.m128_f32[1];
          v98 = (struct D2D_RECT_F)v101;
          v88 = v101.m128_f32[0];
          v99 = (__m128)v101.m128_u32[3];
          v100 = (__m128)v101.m128_u32[2];
        }
        v37 = v35 + 576;
        if ( CArrayBasedCoverageSet::IsCovered(v37, (float *)&v87, (unsigned int)v31) )
        {
          goto LABEL_59;
        }
      }
      else
      {
        v37 = v89 + 576;
      }
      v87 = 0LL;
      if ( (float)((float)(v33.m128_f32[0] - v34) * (float)(v30.m128_f32[0] - v32)) > v23 )
      {
        v102 = 0LL;
        if ( *(_BYTE *)(v89 + 1524) )
        {
          COcclusionContext::PageInPixelsRectToDeviceRect(v89, &v101, (__int64)&v102);
          v27 = v101;
          v33.m128_i32[0] = v101.m128_i32[3];
          v30.m128_i32[0] = v101.m128_i32[2];
          v32 = v101.m128_f32[0];
          v34 = v101.m128_f32[1];
          v93 = *((float *)&v102 + 3);
          v90 = *((float *)&v102 + 2);
          v88 = v101.m128_f32[0];
          v91 = *((float *)&v102 + 1);
          v92 = *(float *)&v102;
          v99 = (__m128)v101.m128_u32[3];
          v100 = (__m128)v101.m128_u32[2];
          v98 = (struct D2D_RECT_F)v101;
        }
        else
        {
          v92 = v32;
          v91 = v34;
          v90 = v30.m128_f32[0];
          v93 = v33.m128_f32[0];
        }
        v38 = *(unsigned int *)(v37 + 24);
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0.0;
        v96 = 0LL;
        if ( (_DWORD)v38 )
        {
          v42 = *(_QWORD *)v37;
          do
          {
            v43 = (__m128 *)(v42 + 48 * v39);
            if ( v43[1].m128_i32[0] >= v31 )
            {
              break;
            }
            if ( v43->m128_f32[2] > v43->m128_f32[0] && v43->m128_f32[3] > v43->m128_f32[1] )
            {
              v44 = v92;
              v45 = v91;
              v46 = v90;
              if ( v43->m128_f32[0] > v92 )
              {
                v44 = v43->m128_f32[0];
              }
              v47 = v44;
              v48 = v44;
              if ( v43->m128_f32[1] > v91 )
              {
                v45 = v43->m128_f32[1];
              }
              v49 = v45;
              if ( v90 > v43->m128_f32[2] )
              {
                v46 = v43->m128_f32[2];
                v47 = v44;
                v48 = v44;
              }
              v50 = v93;
              if ( v93 > v43->m128_f32[3] )
              {
                v47 = v48;
                v49 = v45;
                v50 = v43->m128_f32[3];
              }
              if ( v46 > v47 && v50 > v49 )
              {
                v51 = (float)(v50 - v45) * (float)(v46 - v44);
                if ( v51 > v41 )
                {
                  v40 = *v43;
                  v41 = v51;
                  v96 = *v43;
                }
              }
            }
            v39 = (unsigned int)(v39 + 1);
          }
          while ( (unsigned int)v39 < (unsigned int)v38 );
          v27 = (__m128)v98;
          v33.m128_i32[0] = v99.m128_i32[0];
          v30.m128_i32[0] = v100.m128_i32[0];
          v32 = v88;
          if ( v41 > 0.0 )
          {
            if ( *(_BYTE *)(v89 + 1524) )
            {
              v102 = 0LL;
              CMILMatrix::Transform2DBoundsHelper<0>(v89 + 1600, (const struct D2D_RECT_F *)&v96, (float *)&v102);
              v40.m128_i32[0] = v102;
              v64 = *((float *)&v102 + 1);
              v65 = *((float *)&v102 + 2);
              v66 = *((float *)&v102 + 3);
            }
            else
            {
              LODWORD(v64) = _mm_shuffle_ps(v40, v40, 85).m128_u32[0];
              LODWORD(v65) = _mm_shuffle_ps(v40, v40, 170).m128_u32[0];
              LODWORD(v66) = _mm_shuffle_ps(v40, v40, 255).m128_u32[0];
            }
            *((_QWORD *)&v87 + 1) = __PAIR64__(LODWORD(v66), LODWORD(v65));
            *(_QWORD *)&v87 = __PAIR64__(LODWORD(v64), v40.m128_u32[0]);
            if ( a6 )
            {
              goto LABEL_78;
            }
            if ( v34 >= v64 && v66 >= v33.m128_f32[0] )
            {
              v67 = v32 <= v40.m128_f32[0];
              if ( v32 >= v40.m128_f32[0] )
              {
                goto LABEL_79;
              }
              if ( v65 >= v30.m128_f32[0] )
              {
                goto LABEL_78;
              }
            }
            if ( v32 >= v40.m128_f32[0] && v65 >= v30.m128_f32[0] && (v34 >= v64 || v66 >= v33.m128_f32[0]) )
            {
LABEL_78:
              v67 = v32 <= v40.m128_f32[0];
LABEL_79:
              if ( !v67 )
              {
                v40.m128_f32[0] = v32;
                *(float *)&v87 = v32;
              }
              if ( v34 > v64 )
              {
                *((float *)&v87 + 1) = v34;
                v64 = v34;
              }
              v68 = v64;
              if ( v65 > v30.m128_f32[0] )
              {
                DWORD2(v87) = v30.m128_i32[0];
                v65 = v30.m128_f32[0];
              }
              if ( v66 > v33.m128_f32[0] )
              {
                HIDWORD(v87) = v33.m128_i32[0];
                v66 = v33.m128_f32[0];
                v68 = v64;
              }
              if ( v65 <= v40.m128_f32[0] || v66 <= v68 )
              {
                v87 = 0uLL;
              }
              if ( (char *)TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
              {
                *((_QWORD *)&v104 + 1) = 0LL;
                *(_QWORD *)&v105 = 0LL;
              }
              else
              {
                TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>(&v103);
              }
              if ( (char *)TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
              {
                *((_QWORD *)&v105 + 1) = 0LL;
                *(_QWORD *)&v106 = 0LL;
              }
              else
              {
                TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>(&v104);
              }
              if ( (char *)TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> == (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
              {
                *((_QWORD *)&v106 + 1) = 0LL;
                v107 = 0;
              }
              else
              {
                TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>(&v105);
              }
              if ( (char *)TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_> != (char *)CDirtyRegionAnnotation::CDirtyRegionAnnotation )
              {
                TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>::TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>(&v106);
              }
              if ( (unsigned int)TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::CalcSubtractionRectangles(
                                   (int *)&v101,
                                   (__int64)&v87,
                                   v38,
                                   (__int64)&v103,
                                   4u) == 1 )
              {
                v69 = (struct D2D_RECT_F *)&v103;
              }
              else
              {
                v69 = (struct D2D_RECT_F *)&v101;
              }
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(&a2->left, &v69->left);
              if ( a6 && (_DWORD)v70 )
              {
                v84 = (struct D2D_RECT_F *)&v103;
                v85 = v70;
                do
                {
                  AddToTightDirtyRegion(v84++, a8, v10, (const struct FastRegion::Internal::CRgnData **)a6);
                  --v85;
                }
                while ( v85 );
                v23 = v86;
              }
              else
              {
                v23 = v86;
              }
              goto LABEL_59;
            }
          }
          v23 = v86;
        }
      }
      v52 = a2->right <= a2->left || a2->bottom <= a2->top;
      v53 = v30.m128_f32[0] <= v32 || v33.m128_f32[0] <= v34;
      if ( v52 )
      {
        if ( v53 )
        {
          *(_QWORD *)&a2->right = 0LL;
          *(_QWORD *)&a2->left = 0LL;
        }
        else
        {
          *a2 = (struct D2D_RECT_F)v27;
        }
      }
      else if ( !v53 )
      {
        if ( a2->left > v32 )
        {
          a2->left = v32;
        }
        if ( a2->top > v34 )
        {
          a2->top = v34;
        }
        if ( v30.m128_f32[0] > a2->right )
        {
          LODWORD(a2->right) = v30.m128_i32[0];
        }
        if ( v33.m128_f32[0] > a2->bottom )
        {
          LODWORD(a2->bottom) = v33.m128_i32[0];
        }
      }
      if ( a6 )
      {
        v21 = a8;
        AddToTightDirtyRegion((struct D2D_RECT_F *)&v101, a8, v10, (const struct FastRegion::Internal::CRgnData **)a6);
        goto LABEL_60;
      }
LABEL_59:
      v21 = a8;
LABEL_60:
      v24 = (__int64 *)*v24;
      v18 = v94;
    }
    if ( v21 )
    {
      v101 = 0LL;
      if ( v10 )
      {
        CMILMatrix::Transform2DBoundsHelper<0>(v10, a2, v101.m128_f32);
      }
      else
      {
        v101 = *(__m128 *)a2;
      }
      if ( v101.m128_f32[2] <= v101.m128_f32[0] || v101.m128_f32[3] <= v101.m128_f32[1] )
      {
        *(_QWORD *)&a2->right = 0LL;
        *(_QWORD *)&a2->left = 0LL;
      }
      else
      {
        TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate(v101.m128_f32, 1.0, 1.0);
        if ( v10 )
        {
          v79 = *(__m128 *)v10;
          v80 = *(_OWORD *)(v10 + 16);
          v107 = *(_DWORD *)(v10 + 64);
          v103 = v79;
          v81 = *(_OWORD *)(v10 + 32);
          v104 = v80;
          v82 = *(_OWORD *)(v10 + 48);
          v105 = v81;
          v106 = v82;
          v83 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v103, &v103, v78);
          LOWORD(v107) = v107 & 0xC003;
          if ( !v83 )
          {
            v107 = 0;
          }
          CMILMatrix::Transform2DBoundsHelper<0>((__int64)&v103, (const struct D2D_RECT_F *)&v101, &a2->left);
        }
        else
        {
          *a2 = (struct D2D_RECT_F)v101;
        }
      }
    }
    p_left = &v95->left;
    left = a2->left;
    v56 = v95->left;
    if ( v95->left > a2->left )
    {
      a2->left = v56;
      left = v56;
    }
    v57 = p_left[1];
    top = a2->top;
    if ( v57 > top )
    {
      a2->top = v57;
      top = v57;
    }
    v59 = p_left[2];
    right = a2->right;
    if ( right > v59 )
    {
      a2->right = v59;
      right = v59;
    }
    v61 = p_left[3];
    bottom = a2->bottom;
    if ( bottom > v61 )
    {
      a2->bottom = v61;
      bottom = v61;
    }
    if ( right <= left || bottom <= top )
    {
      *(_QWORD *)&a2->right = 0LL;
      *(_QWORD *)&a2->left = 0LL;
    }
    if ( a6 )
    {
      v72 = _mm_loadu_si128(&v108);
      v103.m128_u64[0] = (unsigned __int64)&v103.m128_u64[1];
      v73 = _mm_srli_si128(v72, 8).m128i_u32[0];
      if ( v72.m128i_i32[0] >= v73
        || (v74 = _mm_cvtsi128_si32(_mm_srli_si128(v72, 4)), v75 = _mm_cvtsi128_si32(_mm_srli_si128(v72, 12)),
                                                             v74 >= v75) )
      {
        v103.m128_i32[2] = 0;
      }
      else
      {
        v103.m128_i32[2] = 2;
        v103.m128_i32[3] = v72.m128i_i32[0];
        *(_QWORD *)&v104 = __PAIR64__(v74, v73);
        DWORD2(v104) = (unsigned int)&v105 + 4 - ((unsigned int)&v104 + 4);
        *(_QWORD *)((char *)&v105 + 4) = __PAIR64__(v73, v72.m128i_u32[0]);
        LODWORD(v105) = (unsigned int)&v105 + 4 - ((unsigned int)&v104 + 12) + 8;
        HIDWORD(v104) = v75;
      }
      CRegion::Intersect(
        (const struct FastRegion::Internal::CRgnData **)a6,
        (const struct FastRegion::Internal::CRgnData **)&v103);
      FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)&v103);
    }
  }
  return a2;
}
