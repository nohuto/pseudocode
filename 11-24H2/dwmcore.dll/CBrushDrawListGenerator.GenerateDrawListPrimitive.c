/*
 * XREFs of ?GenerateDrawListPrimitive@CBrushDrawListGenerator@@AEBAJPEAUGenerateDrawListParameters@1@@Z
 * Callers:
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??1?$_Tree@V?$_Tmap_traits@_KPEAVCCursorState@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KPEAVCCursorState@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ??1CEdgeFlagsMap@@QEAA@XZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??DMatrix3x3@@QEBA?AV0@AEBV0@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?Begin@CDrawListEntryBuilder@@QEAAXAEBUDrawListEntryBuilderSetupParams@@PEAVCRenderingEffect@@@Z
 *     ?ComputeBrushClamp@CBrushDrawListGenerator@@CAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAPEAVCShape@@@Z
 *     ?CreateRenderingEffect@CBrushRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?CreateRenderingEffect@CCommonRenderingEffectFactory@@UEAAJV?$span@PEBVCDrawListBrush@@$0?0@gsl@@PEAPEAVCRenderingEffect@@@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?GetDeterminant@Matrix3x3@@QEBAMXZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 *     ?GetTightBounds@CRectanglesShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?Insert@CDrawListEntryBuilder@@QEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBUD2D_MATRIX_3X2_F@@@Z
 *     ?Is2DAxisAlignedPreserving@D2DMatrixHelper@@YA_NAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?IsEmpty@CRectanglesShape@@UEBA_NXZ
 *     ?IsOfType@CColorDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CGeometryOnlyDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOfType@CSurfaceDrawListBrush@@UEBA_NW4DrawListBrushType@@@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ProcessBrushClampEdges_Polygon@CBrushDrawListGenerator@@CAXW4D2D1_ANTIALIAS_MODE@@V?$span@PEBVCDrawListBrush@@$0?0@gsl@@KAEBVMatrix3x3@@PEAVCEdgeFlagsMap@@@Z
 *     ?ProcessBrushClampEdges_Rectangle@CBrushDrawListGenerator@@CAXV?$span@PEBVCDrawListBrush@@$0?0@gsl@@AEBUD2D_RECT_F@@PEAW4D2D1_EDGE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CBrushDrawListGenerator::GenerateDrawListPrimitive(
        CBrushDrawListGenerator *this,
        struct CBrushDrawListGenerator::GenerateDrawListParameters *a2)
{
  __int64 v2; // rax
  unsigned int v3; // esi
  CBrushDrawListGenerator *v5; // r12
  int v6; // xmm6_4
  char *v7; // r14
  unsigned int v8; // eax
  __int64 v9; // rdx
  DWORD v10; // edi
  CRectanglesShape *v11; // rsi
  CRectanglesShape *(__fastcall *v12)(CRectanglesShape *, char); // rax
  __int64 (*v13)(void); // rax
  char IsEmpty; // al
  char v15; // r15
  __m128i *v16; // r13
  float v17; // xmm7_4
  float v18; // xmm8_4
  __int64 v19; // rdi
  bool (__fastcall *v20)(__int64, int); // rax
  bool v21; // al
  _QWORD *v22; // rcx
  float v23; // xmm14_4
  float v24; // xmm15_4
  float v25; // xmm10_4
  float v26; // xmm9_4
  struct D2D_RECT_F v27; // xmm13
  const struct D2D_MATRIX_3X2_F *v28; // rdx
  __int64 v29; // r8
  float Determinant; // xmm0_4
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm1_4
  float v34; // xmm12_4
  float left; // xmm0_4
  float v36; // xmm11_4
  float v37; // xmm2_4
  float v38; // xmm0_4
  float v39; // xmm9_4
  float v40; // xmm12_4
  float v41; // xmm2_4
  float v42; // xmm0_4
  float v43; // xmm5_4
  float v44; // xmm12_4
  float v45; // xmm15_4
  float v46; // xmm9_4
  float v47; // xmm3_4
  float v48; // xmm5_4
  float v49; // xmm10_4
  struct D2D_RECT_F v50; // xmm0
  float v51; // xmm15_4
  float v52; // xmm3_4
  float v53; // xmm8_4
  float v54; // xmm6_4
  float v55; // xmm13_4
  float v56; // xmm7_4
  float v57; // xmm9_4
  float v58; // xmm10_4
  float v59; // xmm3_4
  float v60; // xmm14_4
  float v61; // xmm4_4
  float v62; // xmm5_4
  __m128 v63; // xmm12
  float v64; // xmm11_4
  __m128 v65; // xmm15
  __m128 v66; // xmm12
  float v67; // xmm2_4
  __m128 v68; // xmm12
  float v69; // xmm2_4
  float v70; // xmm1_4
  __m128 v71; // xmm15
  __m128 v72; // xmm15
  __m128 v73; // xmm15
  __m128 v74; // xmm15
  __m128 v75; // xmm12
  __m128 v76; // xmm12
  int v77; // eax
  CRectanglesShape *v78; // rax
  bool (__fastcall *v79)(CRegionShape *, unsigned int *); // r8
  int v80; // edi
  __int64 v81; // rcx
  __int64 v82; // rcx
  bool v83; // r15
  unsigned int v84; // eax
  char v85; // r14
  bool v86; // r13
  _BYTE *v87; // rdi
  bool (__fastcall *v88)(__int64, int); // rax
  __int64 v89; // rcx
  bool v90; // al
  __int64 v91; // rdx
  __int64 v92; // r8
  __int64 v93; // rax
  unsigned int v94; // xmm0_4
  FLOAT v95; // xmm1_4
  __int64 v96; // r8
  int v97; // ecx
  int v98; // edx
  struct CBrushRenderingEffect *v99; // rcx
  __int64 v100; // rax
  __int64 (__fastcall *v101)(struct CBrushRenderingEffect *, __m128i *, CRectanglesShape **); // rax
  signed __int32 v102; // eax
  __int64 v103; // rcx
  signed __int32 TightBounds; // eax
  int v105; // eax
  struct D2D_RECT_F *v106; // rax
  FLOAT v107; // xmm1_4
  FLOAT v108; // xmm0_4
  struct D2D_RECT_F v109; // xmm0
  CDrawListEntryBuilder *v110; // rcx
  signed __int32 v111; // eax
  CRectanglesShape *v112; // rbx
  CRectanglesShape *(__fastcall *v113)(CRectanglesShape *, char); // rax
  unsigned int v115; // eax
  __m128 v116; // xmm3
  __m128 v117; // xmm2
  bool (__fastcall *v118)(__int64, int); // rax
  bool v119; // al
  float *v120; // rax
  int v121; // ecx
  CRectanglesShape *v122; // [rsp+30h] [rbp-D0h] BYREF
  float v123; // [rsp+38h] [rbp-C8h] BYREF
  float v124; // [rsp+3Ch] [rbp-C4h]
  float v125; // [rsp+40h] [rbp-C0h]
  struct D2D_RECT_F v126; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v127; // [rsp+58h] [rbp-A8h] BYREF
  __m128i v128; // [rsp+70h] [rbp-90h] BYREF
  float v129; // [rsp+80h] [rbp-80h]
  float v130; // [rsp+84h] [rbp-7Ch]
  float v131; // [rsp+88h] [rbp-78h]
  __m128 v132; // [rsp+90h] [rbp-70h] BYREF
  __m128 v133; // [rsp+A0h] [rbp-60h]
  _BYTE v134[24]; // [rsp+B8h] [rbp-48h] BYREF
  __m128i *v135; // [rsp+D0h] [rbp-30h]
  struct D2D_RECT_F v136; // [rsp+D8h] [rbp-28h]
  struct D2D_RECT_F v137; // [rsp+F0h] [rbp-10h] BYREF
  struct D2D_RECT_F v138; // [rsp+100h] [rbp+0h] BYREF
  __int128 v139; // [rsp+110h] [rbp+10h] BYREF
  __int128 v140; // [rsp+120h] [rbp+20h]
  _QWORD v141[28]; // [rsp+130h] [rbp+30h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v3 = 0;
  *(_QWORD *)&v137.left = this;
  v5 = this;
  if ( *(_QWORD *)(v2 + 80) )
  {
    v6 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    goto LABEL_3;
  }
  v82 = *((_QWORD *)a2 + 2);
  v139 = 0LL;
  v140 = 0LL;
  v6 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v83 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v82 + 8LL))(v82) == 1
     && COERCE_FLOAT(COERCE_UNSIGNED_INT(*((float *)v5 + 17) - 1.0) & _xmm) < 0.0000011920929;
  v84 = *((_DWORD *)a2 + 45);
  v85 = 0;
  v86 = 0;
  if ( v84 )
  {
    while ( 1 )
    {
      v87 = (_BYTE *)*((_QWORD *)a2 + v3 + 17);
      if ( v87 )
      {
        v88 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v87 + 8LL);
        v89 = *((_QWORD *)a2 + v3 + 17);
        if ( v88 == CSurfaceDrawListBrush::IsOfType )
        {
          v90 = CSurfaceDrawListBrush::IsOfType(v89, 2);
        }
        else
        {
          v90 = v88(v89, 2);
        }
        if ( v90 )
        {
          v83 = v83 && CDrawListBitmap::IsOpaque((CDrawListBitmap *)(v87 + 56));
          if ( v85 || v87[146] )
          {
            v85 = 1;
          }
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
                 (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
                 v91,
                 v92) )
          {
            v86 = v86 || v87[148];
          }
        }
        else
        {
          v118 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v87 + 8LL);
          if ( v118 == CColorDrawListBrush::IsOfType )
          {
            v119 = CColorDrawListBrush::IsOfType((__int64)v87, 1);
          }
          else
          {
            if ( v118 == CGeometryOnlyDrawListBrush::IsOfType )
            {
              if ( !CGeometryOnlyDrawListBrush::IsOfType((__int64)v87, 1) )
              {
                v87 = 0LL;
              }
              goto LABEL_58;
            }
            v119 = v118((__int64)v87, 1);
          }
          if ( !v119 )
          {
            v87 = 0LL;
          }
        }
      }
LABEL_58:
      v93 = v3++;
      *((_QWORD *)&v139 + v93) = v87;
      v84 = *((_DWORD *)a2 + 45);
      if ( v3 >= v84 )
      {
        v5 = *(CBrushDrawListGenerator **)&v137.left;
        break;
      }
    }
  }
  v94 = *((_DWORD *)a2 + 67);
  v3 = 0;
  v95 = *((float *)a2 + 68);
  v96 = v84;
  v126.bottom = *((FLOAT *)a2 + 66);
  v97 = *((_DWORD *)v5 + 13) | (v85 != 0 ? 0x10 : 0);
  *(_QWORD *)&v127 = (char *)a2 + 24;
  BYTE13(v127) = *((_BYTE *)a2 + 277);
  v98 = v97 | v83;
  v99 = (struct CBrushRenderingEffect *)*((_QWORD *)a2 + 2);
  BYTE12(v127) = *((_BYTE *)a2 + 276);
  *(_QWORD *)&v126.left = __PAIR64__(v94, v84);
  v126.right = v95;
  DWORD2(v127) = v98 | (v86 ? 0x40 : 0);
  v100 = *(_QWORD *)v99;
  v128.m128i_i64[1] = (__int64)&v139;
  v128.m128i_i64[0] = v96;
  v101 = *(__int64 (__fastcall **)(struct CBrushRenderingEffect *, __m128i *, CRectanglesShape **))(v100 + 16);
  HIWORD(v127) = 0;
  v122 = 0LL;
  if ( (char *)v101 == (char *)CCommonRenderingEffectFactory::CreateRenderingEffect )
  {
    v102 = CCommonRenderingEffectFactory::CreateRenderingEffect((__int64)v99, (__int128 *)v128.m128i_i8, &v122);
  }
  else if ( (char *)v101 == (char *)CBrushRenderingEffectFactory::CreateRenderingEffect )
  {
    v102 = CBrushRenderingEffectFactory::CreateRenderingEffect(v99, &v128, &v122);
  }
  else
  {
    v102 = v101(v99, &v128, &v122);
  }
  v10 = v102;
  if ( v102 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v102, 0x1F6u, 0LL);
    wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>((__int64 *)&v122);
    return v10;
  }
  CDrawListEntryBuilder::Begin(
    *((CDrawListEntryBuilder **)a2 + 1),
    (const struct DrawListEntryBuilderSetupParams *)&v126,
    (__int64 (__fastcall ***)(CMILRefCountImpl *))v122);
  if ( v122 )
  {
    (*(void (__fastcall **)(CRectanglesShape *))(*(_QWORD *)v122 + 8LL))(v122);
  }
LABEL_3:
  v122 = 0LL;
  v7 = (char *)a2 + 136;
  v132.m128_u64[0] = (unsigned __int64)&v122;
  v8 = *((_DWORD *)a2 + 44);
  v128.m128i_i64[0] = v8;
  v132.m128_u64[1] = 0LL;
  v133.m128_i8[0] = 1;
  v128.m128i_i64[1] = (__int64)a2 + 136;
  if ( a2 == (struct CBrushDrawListGenerator::GenerateDrawListParameters *)-136LL && v8 )
  {
LABEL_43:
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v9 = *((unsigned int *)a2 + 47);
  v138 = (struct D2D_RECT_F)v128;
  v10 = CBrushDrawListGenerator::ComputeBrushClamp((unsigned __int64 *)&v138, v9, (float *)a2 + 48, &v132.m128_u64[1]);
  if ( v133.m128_i8[0] )
  {
    v11 = *(CRectanglesShape **)v132.m128_u64[0];
    *(_QWORD *)v132.m128_u64[0] = v132.m128_u64[1];
    if ( v11 )
    {
      v12 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v11;
      if ( v12 == CRectanglesShape::`scalar deleting destructor' )
      {
        CRectanglesShape::~CRectanglesShape(v11);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v11);
      }
      else
      {
        v12(v11, 1);
      }
    }
    v3 = 0;
  }
  if ( (v10 & 0x80000000) != 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x209u, 0LL);
    goto LABEL_141;
  }
  v13 = *(__int64 (**)(void))(*(_QWORD *)v122 + 16LL);
  if ( (char *)v13 == (char *)CRectanglesShape::IsEmpty )
  {
    IsEmpty = CRectanglesShape::IsEmpty(v122);
  }
  else
  {
    IsEmpty = v13();
  }
  if ( IsEmpty )
  {
    goto LABEL_141;
  }
  v128.m128i_i64[0] = 0LL;
  v15 = 1;
  v16 = 0LL;
  memset_0(v141, 0, sizeof(v141));
  if ( *((_DWORD *)a2 + 44) )
  {
    v17 = FLOAT_3_4028235e38;
    v18 = FLOAT_N3_4028235e38;
    do
    {
      v19 = *((_QWORD *)a2 + v3 + 17);
      if ( v19 )
      {
        if ( v15 && *((_DWORD *)a2 + 66) != 1 && *(_BYTE *)(v19 + 52) && *(_DWORD *)(v19 + 48) != 50529027 )
        {
          v15 = 0;
        }
        v20 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v19 + 8LL);
        if ( v20 == CSurfaceDrawListBrush::IsOfType )
        {
          v21 = CSurfaceDrawListBrush::IsOfType(*((_QWORD *)a2 + v3 + 17), 2);
        }
        else
        {
          v81 = *((_QWORD *)a2 + v3 + 17);
          if ( v20 == CGeometryOnlyDrawListBrush::IsOfType )
          {
            v21 = CGeometryOnlyDrawListBrush::IsOfType(v81, 2);
          }
          else
          {
            v21 = v20(v81, 2);
          }
        }
        if ( v21 )
        {
          v22 = &v141[7 * v3];
          *(_DWORD *)v22 = *(_DWORD *)(v19 + 8);
          v23 = *(float *)(v19 + 12);
          *(_QWORD *)((char *)v22 + 4) = LODWORD(v23);
          v24 = *(float *)(v19 + 16);
          *((float *)v22 + 3) = v24;
          v25 = *(float *)(v19 + 20);
          v22[2] = LODWORD(v25);
          v26 = *(float *)(v19 + 24);
          *((float *)v22 + 6) = v26;
          v27 = (struct D2D_RECT_F)*(unsigned int *)(v19 + 28);
          *((_DWORD *)v22 + 7) = LODWORD(v27.left);
          v123 = v24;
          *((_DWORD *)v22 + 8) = 1065353216;
          Determinant = Matrix3x3::GetDeterminant((Matrix3x3 *)v22);
          v32 = Determinant;
          if ( COERCE_FLOAT(LODWORD(Determinant) & _xmm) < 0.0000011920929 )
          {
            *(_OWORD *)v29 = _xmm;
            *(_OWORD *)(v29 + 16) = _xmm;
            *(_DWORD *)(v29 + 32) = v6;
          }
          else
          {
            v33 = 1.0 / Determinant;
            v34 = v24 * v27.left;
            left = v27.left;
            v27.left = v27.left * 0.0;
            v36 = (float)((float)(v31 * v25) - (float)(v24 * v23)) * (float)(1.0 / v32);
            v37 = (float)(v23 * v26) - (float)(left * v31);
            v38 = v25 * v26;
            *(float *)(v29 + 32) = v36;
            v39 = v26 * 0.0;
            v40 = v34 - v38;
            v41 = v37 * v33;
            v42 = v31;
            v43 = v31 - v39;
            v44 = v40 * v33;
            v45 = (float)(v24 * 0.0) - (float)(v42 * 0.0);
            v46 = (float)(v39 - v123) * v33;
            *(float *)(v29 + 28) = v41;
            *(float *)(v29 + 12) = v46;
            *(float *)(v29 + 24) = v44;
            v47 = (float)(v23 * 0.0) - (float)(v25 * 0.0);
            v48 = v43 * v33;
            v49 = (float)(v25 - v27.left) * v33;
            v50 = v27;
            v51 = v45 * v33;
            v52 = v47 * v33;
            *(float *)v29 = v49;
            v50.left = (float)(v27.left - v23) * v33;
            *(float *)(v29 + 8) = v52;
            *(float *)(v29 + 16) = v48;
            *(FLOAT *)(v29 + 4) = v50.left;
            *(float *)(v29 + 20) = v51;
            v53 = *(float *)(v19 + 104);
            v54 = *(float *)(v19 + 100);
            v55 = *(float *)(v19 + 88);
            v56 = *(float *)(v19 + 112);
            v129 = v52;
            v138 = v50;
            v124 = v46;
            v57 = *(float *)(v19 + 92);
            v123 = v49;
            v58 = *(float *)(v19 + 116);
            v125 = v48;
            v131 = (float)((float)(v44 * v57) + (float)(v41 * v53)) + (float)(v36 * v58);
            v59 = *(float *)(v19 + 96);
            v60 = (float)((float)(v44 * v55) + (float)(v41 * v54)) + (float)(v36 * v56);
            v61 = *(float *)(v19 + 84);
            v62 = *(float *)(v19 + 108);
            v130 = (float)((float)(v44 * v61) + (float)(v41 * v59)) + (float)(v36 * v62);
            v63 = (__m128)LODWORD(v125);
            v64 = (float)((float)(v125 * v53) + (float)(v124 * v57)) + (float)(v58 * v51);
            v63.m128_f32[0] = (float)((float)(v125 * v54) + (float)(v55 * v124)) + (float)(v51 * v56);
            v50.left = v62 * v51;
            v65 = (__m128)v138;
            v66 = _mm_shuffle_ps(v63, v63, 225);
            v67 = (float)((float)(v125 * v59) + (float)(v124 * v61)) + v50.left;
            v66.m128_f32[0] = v64;
            v68 = _mm_shuffle_ps(v66, v66, 198);
            v50.left = v138.left * v54;
            v6 = (int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
            v125 = v67;
            v69 = v138.left * v53;
            v70 = v129 * v56;
            v17 = FLOAT_3_4028235e38;
            v65.m128_f32[0] = (float)((float)(v138.left * v59) + (float)(v61 * v123)) + (float)(v62 * v129);
            v18 = FLOAT_N3_4028235e38;
            v71 = _mm_shuffle_ps(v65, v65, 225);
            v71.m128_f32[0] = (float)((float)(v55 * v123) + v50.left) + v70;
            v72 = _mm_shuffle_ps(v71, v71, 198);
            v72.m128_f32[0] = (float)(v69 + (float)(v57 * v123)) + (float)(v58 * v129);
            v73 = _mm_shuffle_ps(v72, v72, 39);
            v73.m128_f32[0] = v125;
            v68.m128_f32[0] = v130;
            v74 = _mm_shuffle_ps(v73, v73, 57);
            v50.left = v131;
            v75 = _mm_shuffle_ps(v68, v68, 39);
            *(__m128 *)v29 = v74;
            v75.m128_f32[0] = v60;
            v76 = _mm_shuffle_ps(v75, v75, 57);
            *(__m128 *)(v29 + 16) = v76;
            *(FLOAT *)(v29 + 32) = v50.left;
            v132 = v74;
            v133 = v76;
          }
          v77 = *((_DWORD *)a2 + 47);
          if ( _bittest(&v77, v3) )
          {
            v120 = Matrix3x3::operator*((float *)a2 + 57, v132.m128_f32, (float *)v29);
            *(_OWORD *)v29 = *(_OWORD *)v120;
            *(_OWORD *)(v29 + 16) = *((_OWORD *)v120 + 1);
            *(float *)(v29 + 32) = v120[8];
          }
          else if ( !v16
                 && *(_BYTE *)(v19 + 147)
                 && D2DMatrixHelper::Is2DAxisAlignedPreserving((D2DMatrixHelper *)(v19 + 8), v28) )
          {
            v16 = &v128;
            v116 = (__m128)*(unsigned int *)(v19 + 136);
            v117 = v116;
            v117.m128_f32[0] = (float)((float)(v116.m128_f32[0] * *(float *)(v19 + 8))
                                     + (float)(*(float *)(v19 + 140) * *(float *)(v19 + 16)))
                             + *(float *)(v19 + 24);
            v116.m128_f32[0] = (float)((float)(v116.m128_f32[0] * *(float *)(v19 + 12))
                                     + (float)(*(float *)(v19 + 140) * *(float *)(v19 + 20)))
                             + *(float *)(v19 + 28);
            v128.m128i_i64[0] = _mm_unpacklo_ps(v117, v116).m128_u64[0];
          }
          if ( !*(_BYTE *)(v19 + 52)
            || *(_BYTE *)(v19 + 144)
            || *(float *)(v19 + 120) == v18
            && *(float *)(v19 + 124) == v18
            && *(float *)(v19 + 128) == v17
            && *(float *)(v19 + 132) == v17 )
          {
            *(_BYTE *)(v29 + 52) = 0;
          }
          else
          {
            *(_BYTE *)(v29 + 52) = 1;
            *(_OWORD *)(v29 + 36) = *(_OWORD *)(v19 + 120);
          }
        }
      }
      ++v3;
    }
    while ( v3 < *((_DWORD *)a2 + 44) );
    v7 = (char *)a2 + 136;
    v5 = *(CBrushDrawListGenerator **)&v137.left;
  }
  v78 = v122;
  BYTE8(v140) = 0;
  v126 = 0LL;
  v123 = 0.0;
  v127 = 0LL;
  v79 = *(bool (__fastcall **)(CRegionShape *, unsigned int *))(*(_QWORD *)v122 + 64LL);
  if ( (char *)v79 == (char *)CRoundedRectangleShape::IsRectangles )
  {
    if ( CRoundedRectangleGeometryData::HasAnyRoundedCorners((CRoundedRectangleGeometryData *)(*((_QWORD *)v122 + 2)
                                                                                             + 16LL)) )
    {
LABEL_36:
      v78 = v122;
LABEL_37:
      BYTE8(v127) |= 1u;
      *(_QWORD *)&v126.left = v78;
      if ( !v15 || *((_QWORD *)a2 + 3) || *((_QWORD *)a2 + 5) )
      {
        v80 = *((_DWORD *)a2 + 47);
        gsl::details::extent_type<-1>::extent_type<-1>(&v137, *((unsigned int *)a2 + 44));
        *(_QWORD *)&v137.right = v7;
        if ( *(_QWORD *)&v137.left == -1LL || !v7 && *(_QWORD *)&v137.left )
        {
          goto LABEL_43;
        }
        v121 = *((_DWORD *)a2 + 66);
        v138 = v137;
        CBrushDrawListGenerator::ProcessBrushClampEdges_Polygon(
          v121,
          (unsigned __int64 *)&v138,
          v80,
          (float *)a2 + 48,
          (__int64)&v139);
        *(_QWORD *)&v126.right = &v139;
      }
      goto LABEL_85;
    }
    v78 = v122;
  }
  else
  {
    if ( (char *)v79 == (char *)CRectanglesShape::IsRectangles )
    {
      v103 = (__int64)(*((_QWORD *)v122 + 3) - *((_QWORD *)v122 + 2)) >> 4;
    }
    else
    {
      if ( v79 == CRegionShape::IsRectangles )
      {
        LODWORD(v103) = FastRegion::CRegion::GetRectangleCount((int **)v122 + 2);
      }
      else
      {
        if ( !(*(unsigned __int8 (__fastcall **)(CRectanglesShape *, float *))(*(_QWORD *)v122 + 64LL))(v122, &v123) )
        {
          goto LABEL_36;
        }
        *(float *)&v103 = v123;
      }
      v78 = v122;
    }
    if ( (_DWORD)v103 != 1 )
    {
      goto LABEL_37;
    }
  }
  v137 = 0LL;
  if ( *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v78 + 48LL) == CRectanglesShape::GetTightBounds )
  {
    TightBounds = CRectanglesShape::GetTightBounds((__int64)v78, &v137, 0LL);
  }
  else
  {
    TightBounds = (*(__int64 (__fastcall **)(CRectanglesShape *, struct D2D_RECT_F *, _QWORD))(*(_QWORD *)v78 + 48LL))(
                    v78,
                    &v137,
                    0LL);
  }
  v10 = TightBounds;
  if ( TightBounds < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x25Au, 0LL);
    CEdgeFlagsMap::~CEdgeFlagsMap((CEdgeFlagsMap *)&v139);
LABEL_141:
    std::unique_ptr<CShape>::~unique_ptr<CShape>(&v122);
    return v10;
  }
  v126 = v137;
  if ( v15 )
  {
    v105 = 50529027;
    if ( *((_DWORD *)a2 + 66) == 1 )
    {
      v105 = 0;
    }
    LODWORD(v127) = v105;
  }
  else
  {
    v115 = *((_DWORD *)a2 + 44);
    *(_QWORD *)&v138.left = v115;
    *(_QWORD *)&v138.right = v7;
    if ( !v7 && v115 )
    {
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
    CBrushDrawListGenerator::ProcessBrushClampEdges_Rectangle((__int64 *)&v138, &v126.left, &v127);
  }
LABEL_85:
  *(_QWORD *)&v138.left = *((unsigned int *)a2 + 45);
  *(_QWORD *)&v138.right = v141;
  memset(v134, 0, sizeof(v134));
  v136 = v138;
  if ( *((_BYTE *)a2 + 277) )
  {
    v106 = &v138;
    v138 = *(struct D2D_RECT_F *)((char *)v5 + 56);
  }
  else
  {
    v106 = &v137;
    v137.bottom = *((FLOAT *)v5 + 17);
    v107 = v137.bottom * *((float *)v5 + 15);
    v108 = v137.bottom * *((float *)v5 + 16);
    v137.left = v137.bottom * *((float *)v5 + 14);
    v137.top = v107;
    v137.right = v108;
  }
  v109 = *v106;
  v110 = (CDrawListEntryBuilder *)*((_QWORD *)a2 + 1);
  v135 = v16;
  *(struct D2D_RECT_F *)v134 = v109;
  v111 = CDrawListEntryBuilder::Insert(
           v110,
           (const struct PrimitiveGeometryDesc *)&v126,
           (struct _D3DCOLORVALUE *)v134,
           0LL);
  v10 = v111;
  if ( v111 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v111, 0x28Cu, 0LL);
    CEdgeFlagsMap::~CEdgeFlagsMap((CEdgeFlagsMap *)&v139);
    goto LABEL_141;
  }
  if ( SBYTE8(v140) != -1LL && BYTE8(v140) && SBYTE8(v140) != 1LL )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>((_QWORD **)&v139);
  }
  v112 = v122;
  if ( v122 )
  {
    v113 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v122;
    if ( v113 == CRectanglesShape::`scalar deleting destructor' )
    {
      CRectanglesShape::~CRectanglesShape(v122);
      CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v112);
    }
    else
    {
      v113(v122, 1);
    }
  }
  return v10;
}
