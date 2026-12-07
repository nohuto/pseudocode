/*
 * XREFs of ?GenerateDrawList@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAVCDrawListEntryBuilder@@@Z
 * Callers:
 *     ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@@Z
 *     ?DrawImageResource_FillMode@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@PEAVCImageSource@@PEBUD2D_RECT_F@@3M@Z
 *     ?DrawSolidColorRectangle@CRenderData@@CAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@AEBU_D3DCOLORVALUE@@@Z
 *     ?FillRectanglesWithDrawListBitmap@CDrawingContext@@AEAAJAEBVCDrawListBitmap@@AEBV?$span@$$CBUD2D_RECT_F@@$0?0@gsl@@AEBVMILMatrix3x2@@@Z
 *     ?FillShapeWithBitmapRealization@CDrawingContext@@QEAAJPEAVIBitmapRealization@@AEBVCShape@@AEBVMILMatrix3x2@@_N@Z
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CCompositionSurfaceBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CProjectedShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CShapeTree@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CVisualBitmap@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawListForOverlayColor@CDrawingContext@@QEAAJAEBU_D3DCOLORVALUE@@AEBUD2D_RECT_F@@PEBUD2D_MATRIX_3X2_F@@PEAVCDrawListEntryBuilder@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?GetLayeredBrushParameters@CCompositionMagnifierBrush@@AEBAJPEAVCBrushDrawListGenerator@@@Z
 *     ?Render@CShapeDrawingContext@@QEAAJXZ
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEBAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     ??$Is90Or270RotationWithTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?ExtractBuiltHWPrimitiveEntry@CDrawListEntryBuilder@@AEAAJIPEAVCPrimitiveColor@@PEBU_D3DCOLORVALUE@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 *     ?Get2DScaleDimensionsWithPerspective@Matrix3x3@@QEBA_NPEAM0PEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsHDRTarget@CDrawingContext@@QEBA_NXZ
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     sqrtf_0
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawList(
        CBrushDrawListGenerator *this,
        const struct CBrushDrawListGenerator::GenerateDrawListProperties *a2,
        struct CDrawListEntryBuilder *a3)
{
  float *v3; // rdi
  _QWORD *v4; // r13
  struct CDrawListEntryBuilder *v6; // rbx
  CRectanglesShape *v8; // r14
  __int64 v9; // rdx
  void ***v10; // rcx
  void ***v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  __m128 *v14; // r15
  int v15; // eax
  int v16; // eax
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  CPolygonShape *(__fastcall *v21)(CPolygonShape *, char); // rax
  __int64 v22; // r8
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  __m128 v26; // xmm2
  __m128 v27; // xmm6
  __m128 v28; // xmm9
  char v29; // cl
  __int32 v30; // xmm4_4
  unsigned __int32 v31; // xmm10_4
  unsigned __int32 v32; // xmm5_4
  float v33; // xmm8_4
  unsigned __int32 v34; // xmm7_4
  float v35; // xmm3_4
  char v36; // cl
  float v37; // xmm2_4
  float v38; // xmm7_4
  float v39; // xmm6_4
  float v40; // xmm0_4
  __int64 v41; // rax
  size_t v42; // rax
  signed __int32 DrawListWorker; // eax
  int v44; // edx
  DWORD v45; // edi
  signed __int32 BuiltHWPrimitiveEntry; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  __int64 v49; // rcx
  __int64 v50; // rcx
  CPolygonShape *v51; // rbx
  CRectanglesShape *(__fastcall *v52)(CRectanglesShape *, char); // rax
  __m128 v54; // xmm0
  __int128 v55; // xmm1
  __int128 v56; // xmm0
  __m128 v57; // xmm1
  bool v58; // al
  __int64 v59; // r9
  __m128 *v60; // r10
  __int64 v61; // r8
  __int64 v62; // rax
  _BYTE *v63; // rdx
  __int64 i; // rcx
  _QWORD **v65; // rcx
  _QWORD *v66; // rcx
  _QWORD *j; // rax
  __int64 v68; // r9
  int v69; // eax
  char v70; // cl
  char v71; // dl
  struct Windows::Foundation::Numerics::float4x4 *v72; // r8
  float *v73; // r9
  float v74; // xmm5_4
  float v75; // xmm6_4
  __m128 v76; // xmm0
  __m128 v77; // xmm1
  __m128 v78; // xmm0
  __m128 v79; // xmm1
  __m128 v80; // xmm1
  __m128 v81; // xmm1
  bool v82; // al
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  int v85; // eax
  __int128 v86; // xmm0
  __int128 v87; // xmm1
  __m128 v88; // xmm0
  __m128 v89; // xmm1
  __m128 v90; // xmm0
  __m128 v91; // xmm1
  __m128 v92; // xmm1
  __m128 v93; // xmm1
  __m128 v94; // [rsp+38h] [rbp-D0h]
  __m256i v95; // [rsp+48h] [rbp-C0h]
  __m128 v96; // [rsp+68h] [rbp-A0h]
  __m128 v97; // [rsp+88h] [rbp-80h] BYREF
  __m128 v98; // [rsp+98h] [rbp-70h]
  __int128 v99; // [rsp+A8h] [rbp-60h]
  __m128 v100; // [rsp+B8h] [rbp-50h]
  int v101; // [rsp+C8h] [rbp-40h]
  __m128 v102; // [rsp+D8h] [rbp-30h] BYREF
  __m256i v103; // [rsp+E8h] [rbp-20h]
  __m128 v104; // [rsp+108h] [rbp+0h]
  int v105; // [rsp+118h] [rbp+10h]
  _QWORD v106[2]; // [rsp+128h] [rbp+20h] BYREF
  void ***v107; // [rsp+138h] [rbp+30h]
  __int64 v108; // [rsp+140h] [rbp+38h]
  _QWORD *v109; // [rsp+148h] [rbp+40h]
  CPolygonShape *v110; // [rsp+150h] [rbp+48h]
  unsigned __int8 v111; // [rsp+158h] [rbp+50h]
  _BYTE v112[68]; // [rsp+160h] [rbp+58h]
  unsigned __int64 v113; // [rsp+1A4h] [rbp+9Ch]
  char v114; // [rsp+1ACh] [rbp+A4h]
  _OWORD v115[2]; // [rsp+1B0h] [rbp+A8h] BYREF
  __int64 v116; // [rsp+1D0h] [rbp+C8h]
  __int64 v117; // [rsp+1D8h] [rbp+D0h]
  __int64 v118; // [rsp+1E0h] [rbp+D8h]
  __int128 v119; // [rsp+1E8h] [rbp+E0h]
  __int128 v120; // [rsp+1F8h] [rbp+F0h]
  int v121; // [rsp+208h] [rbp+100h]
  __int128 v122; // [rsp+20Ch] [rbp+104h]
  __int128 v123; // [rsp+21Ch] [rbp+114h]
  int v124; // [rsp+22Ch] [rbp+124h]
  BOOL v125; // [rsp+230h] [rbp+128h]
  float v126; // [rsp+234h] [rbp+12Ch] BYREF
  float v127; // [rsp+238h] [rbp+130h] BYREF
  char v128; // [rsp+23Ch] [rbp+134h]
  char v129; // [rsp+23Dh] [rbp+135h]
  int v130; // [rsp+328h] [rbp+220h]
  int v131; // [rsp+330h] [rbp+228h]
  __int64 v132; // [rsp+338h] [rbp+230h]
  void **v133; // [rsp+340h] [rbp+238h] BYREF

  v3 = (float *)&CMILMatrix::Identity;
  v4 = 0LL;
  v6 = a3;
  LOBYTE(a3) = 0;
  v8 = 0LL;
  v133 = &CCommonRenderingEffectFactory::`vftable';
  *(_QWORD *)&v112[60] = 1065353216LL;
  v9 = 0LL;
  v106[0] = this;
  v10 = (void ***)*((_QWORD *)a2 + 1);
  *(struct _D3DCOLORVALUE *)&v112[8] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
  v112[65] = 41;
  v11 = &v133;
  if ( v10 )
  {
    v11 = v10;
  }
  v110 = 0LL;
  v107 = v11;
  v129 = *((_BYTE *)a2 + 96);
  v111 = 0;
  v114 = 0;
  v108 = 0LL;
  v113 = 1LL;
  v109 = 0LL;
  *(_QWORD *)v112 = 1065353216LL;
  *(_OWORD *)&v112[24] = 0LL;
  *(_OWORD *)&v112[40] = _xmm;
  *(_DWORD *)&v112[56] = 0;
  v112[64] = -86;
  v117 = 0LL;
  v118 = 0LL;
  v128 = 0;
  v106[1] = v6;
  if ( *((_BYTE *)a2 + 92) )
  {
    v12 = *(_QWORD *)this;
    LOBYTE(v9) = 41;
    v112[65] = 41;
    v13 = *(_QWORD *)(v12 + 752);
    if ( *(_BYTE *)(v13 - 8) )
    {
      v14 = 0LL;
      v132 = 0LL;
      v101 = 0;
      v130 = 1;
      v131 = 4;
      if ( v13 == *(_QWORD *)(v12 + 744) || !*(_QWORD *)(v13 - 176) )
      {
LABEL_20:
        if ( (_BYTE)a3 && v8 )
        {
          v21 = **(CPolygonShape *(__fastcall ***)(CPolygonShape *, char))v8;
          if ( v21 == CRectanglesShape::`scalar deleting destructor' )
          {
            CRectanglesShape::~CRectanglesShape(v8);
            CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v8);
          }
          else if ( v21 == CRoundedRectangleShape::`vector deleting destructor' )
          {
            CRoundedRectangleShape::~CRoundedRectangleShape(v8);
            CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v8);
          }
          else if ( v21 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v8, 1);
          }
          else
          {
            ((void (__fastcall *)(CRectanglesShape *, __int64, struct CDrawListEntryBuilder *, CRectanglesShape *(__fastcall *)(CRectanglesShape *, char)))v21)(
              v8,
              1LL,
              a3,
              CRectanglesShape::`scalar deleting destructor');
          }
        }
        v3 = (float *)&CMILMatrix::Identity;
        v108 = v132;
        v113 = __PAIR64__(v131, v130);
        v110 = 0LL;
        v111 = 0;
        v114 = 0;
        v109 = v4;
        if ( v14 )
        {
          *(__m128 *)v112 = *v14;
          *(__m128 *)&v112[16] = v14[1];
          *(__m128 *)&v112[32] = v14[2];
          *(__m128 *)&v112[48] = v14[3];
          *(_DWORD *)&v112[64] = v14[4].m128_i32[0];
        }
        else
        {
          *(struct _D3DCOLORVALUE *)&v112[8] = *(const struct _D3DCOLORVALUE *)&_xmm.r;
          v112[65] = v112[65] & 0xC0 | 0x29;
          *(_QWORD *)v112 = 1065353216LL;
          *(_OWORD *)&v112[24] = 0LL;
          *(_OWORD *)&v112[40] = _xmm;
          *(_DWORD *)&v112[56] = 0;
          *(_DWORD *)&v112[60] = 1065353216;
          v112[64] = -86;
        }
        goto LABEL_26;
      }
      v15 = *(_DWORD *)(v12 + 344);
      if ( v15 )
      {
        v9 = (unsigned int)(v15 - 1);
        v16 = *(_DWORD *)(*(_QWORD *)(v12 + 336) + 4 * v9);
      }
      else
      {
        v16 = 0;
      }
      if ( *(_DWORD *)(v12 + 296) == v16 )
      {
        if ( *(_BYTE *)(v12 + 7936) )
        {
          if ( *(_BYTE *)(v12 + 7937) )
          {
            v17 = *(_QWORD *)(v12 + 3216);
          }
          else
          {
            v17 = *(_QWORD *)(v12 + 7952);
          }
        }
        else
        {
          v17 = 0LL;
        }
        v18 = *(_QWORD *)(v12 + 7944);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, struct CDrawListEntryBuilder *, CRectanglesShape *(__fastcall *)(CRectanglesShape *, char)))(*(_QWORD *)v18 + 184LL))(
               v18,
               v9,
               a3,
               CRectanglesShape::`scalar deleting destructor') )
        {
          v4 = (_QWORD *)(v17 + 328);
        }
        else
        {
          v61 = *(_QWORD *)(v17 + 232);
          if ( *(int *)v61 < 0 )
          {
            v62 = *(unsigned int *)(v61 + 4);
            v63 = (_BYTE *)(v61 + 8);
            for ( i = 0LL; (unsigned int)i < (unsigned int)v62; ++v63 )
            {
              if ( *v63 == 1 )
              {
                break;
              }
              i = (unsigned int)(i + 1);
            }
            v65 = (unsigned int)i >= (unsigned int)v62
                ? 0LL
                : (_QWORD **)(v62 + 15 + v61 + 8 * i - (((_BYTE)v62 + 15) & 7));
            v66 = *v65;
            if ( v66 )
            {
              for ( j = (_QWORD *)*v66; j != v66; j = (_QWORD *)*j )
              {
                if ( j[4] == v18 )
                {
                  v4 = j - 44;
                  break;
                }
              }
            }
          }
        }
        v14 = (__m128 *)v4[14];
        goto LABEL_16;
      }
      v54 = *(__m128 *)(v13 - 84);
      v55 = *(_OWORD *)(v13 - 84 + 16);
      v105 = *(_DWORD *)(v13 - 20);
      v102 = v54;
      v56 = *(_OWORD *)(v13 - 84 + 32);
      *(_OWORD *)v103.m256i_i8 = v55;
      v57 = *(__m128 *)(v13 - 84 + 48);
      *(_OWORD *)&v103.m256i_u64[2] = v56;
      v104 = v57;
      v58 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v102, &v102, a3);
      LOWORD(v105) = v105 & 0xC003;
      if ( v58 )
      {
        goto LABEL_147;
      }
      if ( COERCE_FLOAT(*(_DWORD *)(v59 + 40) & _xmm) < 0.000081380211 )
      {
        if ( CMILMatrix::IsPure2DUniformZ<1>(v59) )
        {
          v74 = v73[12];
          v75 = v73[13];
          *(_OWORD *)&v95.m256i_u64[1] = 0LL;
          v76 = (__m128)v94.m128_u64[0];
          v96.m128_u64[1] = 0x3F80000000000000LL;
          v76.m128_f32[0] = *v73;
          v95.m256i_i64[3] = 1065353216LL;
          v77 = *(__m128 *)v95.m256i_i8;
          v77.m128_f32[0] = v73[4];
          v78 = _mm_shuffle_ps(v76, v76, 225);
          v79 = _mm_shuffle_ps(v77, v77, 225);
          v78.m128_f32[0] = v73[1];
          v79.m128_f32[0] = v73[5];
          *(__m128 *)v95.m256i_i8 = _mm_shuffle_ps(v79, v79, 225);
          v105 = 10248;
          v103 = v95;
          v80 = v96;
          v94 = _mm_shuffle_ps(v78, v78, 225);
          v80.m128_f32[0] = v74;
          v102 = v94;
          v81 = _mm_shuffle_ps(v80, v80, 225);
          v81.m128_f32[0] = v75;
          v96 = _mm_shuffle_ps(v81, v81, 225);
          v104 = v96;
          v82 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v102, &v102, v72);
          LOWORD(v105) = v105 & 0xC003;
          if ( v82 )
          {
LABEL_147:
            CMILMatrix::Multiply(v60, &v102, (struct CMILMatrix *)&v97);
            if ( CMILMatrix::ProducesUniformZ<1>((__int64)&v97) )
            {
              if ( COERCE_FLOAT(v100.m128_i32[2] & _xmm) >= 0.000081380211 )
              {
                if ( !CMILMatrix::ProducesUniformZ<1>(*(_QWORD *)(v12 + 752) - 84LL) )
                {
                  goto LABEL_111;
                }
                *(_OWORD *)&v95.m256i_u64[1] = 0LL;
                v88 = (__m128)v94.m128_u64[0];
                v96.m128_u64[1] = 0x3F80000000000000LL;
                v95.m256i_i64[3] = 1065353216LL;
                v88.m128_f32[0] = v97.m128_f32[0];
                v89 = *(__m128 *)v95.m256i_i8;
                v89.m128_f32[0] = v98.m128_f32[0];
                v90 = _mm_shuffle_ps(v88, v88, 225);
                v91 = _mm_shuffle_ps(v89, v89, 225);
                v90.m128_f32[0] = v97.m128_f32[1];
                v91.m128_f32[0] = v98.m128_f32[1];
                v98 = _mm_shuffle_ps(v91, v91, 225);
                v92 = v96;
                v101 = 10248;
                v97 = _mm_shuffle_ps(v90, v90, 225);
                v131 = 36;
                v92.m128_f32[0] = v100.m128_f32[0];
                v93 = _mm_shuffle_ps(v92, v92, 225);
                v93.m128_f32[0] = v100.m128_f32[1];
                v99 = *(_OWORD *)&v95.m256i_u64[2];
                v100 = _mm_shuffle_ps(v93, v93, 225);
              }
              v14 = &v97;
              if ( CMILMatrix::IsInvertibleDeterminant((float)(v98.m128_f32[1] * v97.m128_f32[0]) - (float)(v98.m128_f32[0] * v97.m128_f32[1])) )
              {
LABEL_16:
                v19 = *(_QWORD *)(v12 + 752);
                if ( v19 == *(_QWORD *)(v12 + 744) || !*(_QWORD *)(v19 - 176) )
                {
                  v132 = 0LL;
                }
                else
                {
                  v20 = *(_QWORD *)(v12 + 2696);
                  v130 = *(_DWORD *)(v20 - 8);
                  v132 = *(_QWORD *)(v20 - 40);
                }
                a3 = (struct CDrawListEntryBuilder *)v111;
                v8 = v110;
                v4 = *(_QWORD **)(*(_QWORD *)(v12 + 752) - 16LL);
                goto LABEL_20;
              }
            }
          }
        }
      }
    }
LABEL_111:
    v3 = (float *)&CMILMatrix::Identity;
  }
LABEL_26:
  v22 = *(_QWORD *)this;
  v23 = *(_DWORD *)(*(_QWORD *)this + 296LL);
  v101 = 0;
  if ( v23 )
  {
    v24 = (unsigned int)(v23 - 1);
    v25 = *(_QWORD *)(v22 + 288);
    v26 = *(__m128 *)(68 * v24 + v25);
    v27 = *(__m128 *)(68 * v24 + v25 + 16);
    v28 = *(__m128 *)(68 * v24 + v25 + 48);
    v101 = *(_DWORD *)(68 * v24 + v25 + 64);
    v29 = BYTE1(v101);
    v30 = _mm_shuffle_ps(v28, v28, 255).m128_u32[0];
    v31 = _mm_shuffle_ps(v28, v28, 85).m128_u32[0];
    v32 = _mm_shuffle_ps(v27, v27, 255).m128_u32[0];
    LODWORD(v33) = _mm_shuffle_ps(v27, v27, 85).m128_u32[0];
    v34 = _mm_shuffle_ps(v26, v26, 255).m128_u32[0];
    LODWORD(v35) = _mm_shuffle_ps(v26, v26, 85).m128_u32[0];
  }
  else
  {
    v26.m128_i32[0] = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v35 = 0.0;
    v34 = 0;
    v27.m128_i32[0] = 0;
    LODWORD(v33) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v32 = 0;
    v28.m128_i32[0] = 0;
    v31 = 0;
    v30 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v29 = 41;
  }
  if ( *((_BYTE *)a2 + 95) )
  {
    v125 = 1;
  }
  else
  {
    v125 = *(_DWORD *)(v22 + 244) != 0;
  }
  v36 = (char)(4 * v29) >> 6;
  if ( v36 > 0
    || v36 >= 0
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(
                      (float)((float)((float)(COERCE_FLOAT(v34 & _xmm) * 61440.0)
                                    + (float)(COERCE_FLOAT(v32 & _xmm) * 61440.0))
                            + COERCE_FLOAT(v30 & _xmm))
                    - 1.0) & _xmm) >= 0.000081380211 )
  {
    v102.m128_u64[0] = __PAIR64__(LODWORD(v35), v26.m128_u32[0]);
    v102.m128_u64[1] = __PAIR64__(v27.m128_u32[0], v34);
    v103.m256i_i64[0] = __PAIR64__(v32, LODWORD(v33));
    v103.m256i_i64[1] = __PAIR64__(v31, v28.m128_u32[0]);
    v103.m256i_i32[4] = v30;
    Matrix3x3::Get2DScaleDimensionsWithPerspective((__int64)&v102, &v126, &v127, 0LL);
  }
  else
  {
    v37 = (float)(v26.m128_f32[0] * v26.m128_f32[0]) + (float)(v35 * v35);
    if ( v37 < 0.0 )
    {
      v38 = sqrtf_0(v37);
    }
    else
    {
      v38 = fsqrt(v37);
    }
    v39 = (float)(v27.m128_f32[0] * v27.m128_f32[0]) + (float)(v33 * v33);
    if ( v39 < 0.0 )
    {
      v40 = sqrtf_0(v39);
    }
    else
    {
      v40 = fsqrt(v39);
    }
    v126 = v38;
    v127 = v40;
  }
  v41 = *((unsigned int *)this + 10);
  LODWORD(v117) = v41;
  HIDWORD(v117) = v41;
  v42 = 8 * v41;
  if ( v42 )
  {
    if ( this != (CBrushDrawListGenerator *)-8LL && v42 <= 0x28 )
    {
      memcpy_0(v115, (char *)this + 8, v42);
      goto LABEL_42;
    }
    v116 = 0LL;
    memset(v115, 0, sizeof(v115));
    if ( this == (CBrushDrawListGenerator *)-8LL )
    {
      *_errno() = 22;
LABEL_129:
      _invalid_parameter_noinfo();
      goto LABEL_42;
    }
    if ( v42 > 0x28 )
    {
      *_errno() = 34;
      goto LABEL_129;
    }
  }
LABEL_42:
  if ( *(_QWORD *)a2 )
  {
    *((_QWORD *)v115 + (unsigned int)v117) = *(_QWORD *)a2;
    LODWORD(v117) = v117 + 1;
  }
  HIDWORD(v118) = *((_DWORD *)a2 + 4) & ((1 << SBYTE4(v117)) - 1);
  if ( HIDWORD(v118) )
  {
    v83 = *(_OWORD *)((char *)a2 + 20);
    v84 = *(_OWORD *)((char *)a2 + 36);
    v121 = *((_DWORD *)a2 + 13);
    v85 = *((_DWORD *)a2 + 22);
    v119 = v83;
    v86 = *(_OWORD *)((char *)a2 + 56);
    v124 = v85;
    v120 = v84;
    v87 = *(_OWORD *)((char *)a2 + 72);
    v122 = v86;
    v123 = v87;
  }
  if ( *((_BYTE *)a2 + 94) )
  {
    goto LABEL_47;
  }
  v68 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40LL) + 576LL) || CCommonRegistryData::UseHWDrawListEntriesOnWARP )
  {
    goto LABEL_47;
  }
  v69 = *(_DWORD *)(v68 + 296);
  if ( v69 )
  {
    v3 = (float *)(*(_QWORD *)(v68 + 288) + 68LL * (unsigned int)(v69 - 1));
  }
  v70 = *((_BYTE *)v3 + 64);
  if ( v70 >> 6 != 1 )
  {
    if ( v70 >> 6 < 0 )
    {
      goto LABEL_91;
    }
    v71 = *((_BYTE *)v3 + 65);
    if ( (char)(4 * v71) >> 6 != 1 )
    {
      if ( (char)(4 * v71) >> 6 < 0 )
      {
LABEL_103:
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v3[1] - 0.0) & _xmm) < 0.000081380211
          && COERCE_FLOAT(COERCE_UNSIGNED_INT(v3[4] - 0.0) & _xmm) < 0.000081380211 )
        {
          *((_BYTE *)v3 + 64) = v70 | 0xC0;
          goto LABEL_91;
        }
        goto LABEL_104;
      }
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT((_DWORD)v3[7] & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT((_DWORD)v3[3] & _xmm) * 61440.0))
                                + COERCE_FLOAT((_DWORD)v3[15] & _xmm))
                        - 1.0) & _xmm) < 0.000081380211 )
      {
        *((_BYTE *)v3 + 65) = v71 | 0x30;
        goto LABEL_103;
      }
      *((_BYTE *)v3 + 65) = v71 & 0xCF | 0x10;
    }
LABEL_104:
    *((_BYTE *)v3 + 64) = v70 & 0x3F | 0x40;
  }
  if ( !CMILMatrix::Is90Or270RotationWithTranslateAndScaleIgnoreZ<1>((__int64)v3) )
  {
LABEL_47:
    v128 = 0;
    goto LABEL_48;
  }
LABEL_91:
  if ( *(_DWORD *)(v68 + 248) == 4
    || !*(_DWORD *)(v68 + 652) && *(_DWORD *)(v68 + 456)
    || *(_QWORD *)(v68 + 3304)
    || CDrawingContext::IsHDRTarget((CDrawingContext *)v68)
    || ((unsigned int (__fastcall *)(void ***))(*v107)[1])(v107) != 1
    || HIDWORD(v118) )
  {
    goto LABEL_47;
  }
  v128 = 1;
LABEL_48:
  DrawListWorker = CBrushDrawListGenerator::GenerateDrawListWorker((struct CBrushDrawListGenerator::GenerateDrawListParameters *)v106);
  v45 = DrawListWorker;
  if ( DrawListWorker < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, DrawListWorker, 0x137u, 0LL);
  }
  else if ( *((_QWORD *)v6 + 10) )
  {
    BuiltHWPrimitiveEntry = CDrawListEntryBuilder::ExtractBuiltHWPrimitiveEntry(v6, v44, 0LL, 0LL);
    v45 = BuiltHWPrimitiveEntry;
    if ( BuiltHWPrimitiveEntry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BuiltHWPrimitiveEntry, 0x32Du, 0LL);
    }
    v47 = *((_QWORD *)v6 + 10);
    *((_QWORD *)v6 + 10) = 0LL;
    if ( v47 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 8LL))(v47);
    }
    v48 = *((_QWORD *)v6 + 11);
    *((_QWORD *)v6 + 11) = 0LL;
    if ( v48 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
    }
    v49 = *((_QWORD *)v6 + 12);
    *((_QWORD *)v6 + 12) = 0LL;
    if ( v49 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v49 + 8LL))(v49);
    }
    v50 = *((_QWORD *)v6 + 13);
    *((_QWORD *)v6 + 13) = 0LL;
    if ( v50 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v50 + 8LL))(v50);
    }
    if ( (v45 & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x13Cu, 0LL);
    }
  }
  if ( !v111 )
  {
    return v45;
  }
  v51 = v110;
  if ( !v110 )
  {
    return v45;
  }
  v52 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v110;
  if ( v52 == CRectanglesShape::`scalar deleting destructor' )
  {
    CRectanglesShape::~CRectanglesShape(v110);
    CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v51);
    return v45;
  }
  if ( v52 == CRoundedRectangleShape::`vector deleting destructor' )
  {
    CRoundedRectangleShape::~CRoundedRectangleShape(v110);
    CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v51);
    return v45;
  }
  else
  {
    if ( v52 != CPolygonShape::`scalar deleting destructor' )
    {
      v52(v110, 1);
      return v45;
    }
    CPolygonShape::`scalar deleting destructor'(v110, 1);
    return v45;
  }
}
