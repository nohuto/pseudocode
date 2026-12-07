/*
 * XREFs of ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 * Callers:
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?GetOutline@CRoundedRectangleShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Insert_counted_range@PEAVCMilPoint2F@@@?$vector@VCMilPoint2F@@V?$allocator@VCMilPoint2F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCMilPoint2F@@@std@@@std@@@1@PEAVCMilPoint2F@@_K@Z
 *     ??$insert@PEBUD2D_POINT_2F@@X@?$vector_facade@UD2D_POINT_2F@@V?$buffer_impl@UD2D_POINT_2F@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA?AV?$basic_iterator@UD2D_POINT_2F@@@1@V?$basic_iterator@$$CBUD2D_POINT_2F@@@1@PEBUD2D_POINT_2F@@1@Z
 *     ??3@YAXPEAX_K@Z
 *     ?CalcEdgesAndControlPoints@CRoundedRectangleShape@@AEBAXPEAVCMilPoint2F@@@Z
 *     ?clear@?$vector_facade@PEAVCResponseItemBase@@V?$buffer_impl@PEAVCResponseItemBase@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 *     ?EndFigure@CPolygonBuilder@@EEAAXW4D2D1_FIGURE_END@@@Z
 *     ?HalveTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAAXXZ
 *     ?push_back@?$vector_facade@UD2D_POINT_2F@@V?$buffer_impl@UD2D_POINT_2F@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXAEBUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memmove_0
 */

void __fastcall CRoundedRectangleShape::AddNonIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1GeometrySink *a2)
{
  __int64 v2; // r13
  CPolygonBuilder *v3; // r15
  CRoundedRectangleShape *v4; // r12
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rbx
  int *v8; // rdi
  int *v9; // r12
  __int64 v10; // rcx
  float v11; // xmm0_4
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rsi
  __int64 v15; // r14
  __m128 v16; // xmm0
  __m128 v17; // xmm1
  __int64 v18; // r15
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __m128 v21; // xmm3
  __m128 v22; // xmm4
  __m128 v23; // xmm0
  __m128 v24; // xmm4
  __m128 v25; // xmm4
  __int64 v26; // rax
  void (__fastcall *v27)(struct ID2D1GeometrySink *, __m128 *); // rax
  __int64 v28; // rax
  char **v29; // r14
  __int64 v30; // rcx
  _QWORD *v31; // rax
  int v32; // xmm2_4
  float v33; // xmm1_4
  unsigned int v34; // r15d
  float v35; // xmm6_4
  __int64 v36; // rcx
  __int64 v37; // r9
  __int64 v38; // rdx
  char v39; // r8
  float *v40; // rax
  int v41; // eax
  __int64 v42; // rdx
  float *v43; // r8
  int *v44; // rax
  __int64 v45; // r8
  __int64 v46; // r9
  __int64 v47; // r10
  __int64 v48; // r11
  bool v49; // r12
  float v50; // xmm9_4
  float v51; // xmm3_4
  float v52; // xmm5_4
  int v53; // edx
  __int128 v54; // xmm4
  float v55; // xmm2_4
  float v56; // xmm10_4
  float v57; // xmm11_4
  __int128 v58; // xmm13
  float v59; // xmm0_4
  float v60; // xmm1_4
  float v61; // xmm9_4
  __int128 v62; // xmm12
  float v63; // xmm14_4
  float v64; // xmm6_4
  __int128 v65; // xmm7
  float v66; // xmm2_4
  int v67; // xmm4_4
  __int128 v68; // xmm8
  float v69; // xmm2_4
  float v70; // xmm3_4
  float v71; // xmm2_4
  float v72; // xmm3_4
  __m128 v73; // xmm5
  float v74; // xmm3_4
  __m128d v75; // xmm0
  float v76; // xmm7_4
  float v77; // xmm8_4
  unsigned __int64 v78; // xmm0_8
  __int64 v79; // rax
  __int64 v80; // r8
  _QWORD *v81; // r9
  void (__fastcall *v82)(CPolygonBuilder *, enum D2D1_FIGURE_END); // rax
  char *v83; // rax
  __int64 v84; // rcx
  int v85; // r10d
  unsigned int v86; // r9d
  char v87; // r14
  unsigned int v88; // r8d
  _DWORD *v89; // r11
  int v90; // xmm1_4
  __int64 v91; // rax
  float v92; // xmm0_4
  __int64 v93; // rax
  float v94; // xmm1_4
  __int128 v95; // xmm4
  __int128 v96; // xmm1
  __int64 v97; // r13
  char *v98; // r12
  unsigned int *v99; // rcx
  char *v100; // rax
  __int64 v101; // r14
  unsigned __int64 v102; // rcx
  unsigned __int64 v103; // rdx
  unsigned __int64 v104; // r15
  SIZE_T size_of; // rax
  char *v106; // rax
  __int64 v107; // xmm0_8
  char **v108; // r13
  char *v109; // r8
  char *v110; // rdx
  char *v111; // r13
  char *v112; // rcx
  __int64 v113; // rax
  unsigned __int64 v114; // rdx
  unsigned __int64 v115; // rax
  __int64 v116; // rax
  char *v117; // r8
  __int128 v118; // xmm0
  __int128 v119; // xmm0
  unsigned int v120; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v121; // [rsp+38h] [rbp-C8h] BYREF
  CRoundedRectangleShape *v122; // [rsp+40h] [rbp-C0h]
  __int64 v123; // [rsp+48h] [rbp-B8h]
  struct ID2D1GeometrySink *v124; // [rsp+50h] [rbp-B0h]
  char **v125; // [rsp+58h] [rbp-A8h] BYREF
  char *v126; // [rsp+60h] [rbp-A0h]
  _DWORD v127[6]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v128; // [rsp+98h] [rbp-68h]
  __int128 v129; // [rsp+A0h] [rbp-60h]
  __int128 v130; // [rsp+B0h] [rbp-50h]
  float v131; // [rsp+C0h] [rbp-40h]
  float v132; // [rsp+C4h] [rbp-3Ch]
  unsigned __int64 v133; // [rsp+C8h] [rbp-38h]
  __int128 v134; // [rsp+D0h] [rbp-30h]
  __m128 v135; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v136; // [rsp+F0h] [rbp-10h]
  unsigned int v137[8]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v138[128]; // [rsp+120h] [rbp+20h] BYREF
  _DWORD v139[8]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v140; // [rsp+1C0h] [rbp+C0h] BYREF

  v2 = *((_QWORD *)this + 2);
  v3 = a2;
  v124 = a2;
  v4 = this;
  v122 = this;
  v123 = v2;
  if ( *(float *)(v2 + 64) <= 0.0 )
  {
    v5 = 20LL;
    v6 = v138;
    v7 = 0LL;
    do
    {
      --v5;
      if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(v6 - 1) = 0LL;
        *v6 = 0LL;
      }
      ++v6;
    }
    while ( v5 );
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v4, (struct CMilPoint2F *)v137);
    v8 = (int *)&unk_180347864;
    v9 = dword_180347848;
    while ( 1 )
    {
      v10 = *((_QWORD *)v122 + 2) + 16LL;
      if ( !*(_BYTE *)(*((_QWORD *)v122 + 2) + 68LL) )
      {
        v10 += 8 * v7;
      }
      v11 = *(float *)(v10 + 16);
      v12 = v10 + 16;
      if ( v11 > 0.0 && *(float *)(v12 + 4) > 0.0 )
      {
        break;
      }
      v113 = *(_QWORD *)v3;
      v114 = _mm_unpacklo_ps((__m128)v137[2 * *v9], (__m128)v137[2 * *v9 + 1]).m128_u64[0];
      if ( (_DWORD)v7 )
      {
        (*(void (__fastcall **)(CPolygonBuilder *, unsigned __int64))(v113 + 80))(v3, v114);
LABEL_14:
        v7 = (unsigned int)(v7 + 1);
        ++v9;
        v8 += 4;
        if ( (unsigned int)v7 >= 4 )
        {
          (*(void (__fastcall **)(CPolygonBuilder *, __int64))(*(_QWORD *)v3 + 64LL))(v3, 1LL);
          return;
        }
      }
      else
      {
        (*(void (__fastcall **)(CPolygonBuilder *, unsigned __int64, _QWORD))(v113 + 40))(v3, v114, 0LL);
        v7 = 1LL;
        ++v9;
        v8 += 4;
      }
    }
    v13 = *(v8 - 1);
    v14 = *v8;
    v15 = v8[1];
    v16 = (__m128)v137[2 * v13];
    v17 = (__m128)v137[2 * v13 + 1];
    v18 = v8[2];
    v19 = *(_QWORD *)v124;
    v20 = _mm_unpacklo_ps(v16, v17).m128_u64[0];
    if ( (_DWORD)v7 )
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64))(v19 + 80))(v124, v20);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(v19 + 40))(v124, v20, 0LL);
    }
    v21 = (__m128)v137[2 * v18 + 1];
    v22 = _mm_shuffle_ps((__m128)v137[2 * v14], (__m128)v137[2 * v14], 225);
    v22.m128_f32[0] = *(float *)&v137[2 * v14 + 1];
    v23 = (__m128)v137[2 * v18];
    v3 = v124;
    v24 = _mm_shuffle_ps(v22, v22, 198);
    v24.m128_f32[0] = *(float *)&v137[2 * v15];
    v25 = _mm_shuffle_ps(v24, v24, 39);
    v26 = *(_QWORD *)v124;
    v25.m128_f32[0] = *(float *)&v137[2 * v15 + 1];
    v135 = _mm_shuffle_ps(v25, v25, 57);
    v27 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __m128 *))(v26 + 88);
    v136 = _mm_unpacklo_ps(v23, v21).m128_u64[0];
    v27(v124, &v135);
    goto LABEL_14;
  }
  v28 = *(_QWORD *)(v2 + 88);
  v29 = (char **)(v2 + 80);
  v125 = (char **)(v2 + 80);
  if ( *(_QWORD *)(v2 + 80) == v28 )
  {
    v30 = 20LL;
    v31 = v138;
    do
    {
      --v30;
      if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
      {
        *(v31 - 1) = 0LL;
        *v31 = 0LL;
      }
      ++v31;
    }
    while ( v30 );
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v4, (struct CMilPoint2F *)v137);
    v32 = _xmm;
    v33 = FLOAT_0_000099999997;
    v34 = 0;
    v35 = FLOAT_0_25;
    do
    {
      v36 = *((_QWORD *)v4 + 2);
      v37 = v34++;
      v120 = v34;
      v38 = v34 & 3;
      v39 = *(_BYTE *)(v36 + 68);
      if ( v39 )
      {
        v40 = (float *)(v36 + 32);
      }
      else
      {
        v40 = (float *)(v36 + 8 * ((v34 & 3) + 4LL));
      }
      if ( *v40 <= 0.0 || v40[1] <= 0.0 )
      {
        v41 = dword_180347848[v38];
      }
      else
      {
        v41 = *((_DWORD *)&unk_180347860 + 4 * v38);
      }
      v42 = v41;
      if ( v39 )
      {
        v43 = (float *)(v36 + 32);
      }
      else
      {
        v43 = (float *)(v36 + 8 * (v37 + 4));
      }
      if ( *v43 <= 0.0 || v43[1] <= 0.0 )
      {
        v97 = dword_180347848[v37];
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v137[2 * v97] - *(float *)&v137[2 * v41]) & v32) > 0.0000011920929
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v137[2 * v97 + 1] - *(float *)&v137[2 * v41 + 1]) & v32) > 0.0000011920929 )
        {
          v98 = v29[1];
          v99 = (unsigned int *)v29[2];
          if ( v98 == (char *)v99 )
          {
            v100 = *v29;
            v101 = (v98 - *v29) >> 3;
            if ( v101 == 0x1FFFFFFFFFFFFFFFLL )
            {
              std::_Xlength_error((__int64)"vector too long");
            }
            v102 = ((char *)v99 - v100) >> 3;
            v121 = v101 + 1;
            v103 = v102 >> 1;
            if ( v102 > 0x1FFFFFFFFFFFFFFFLL - (v102 >> 1) )
            {
              v104 = 0x1FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v104 = v102 + v103;
              if ( v102 + v103 < v101 + 1 )
              {
                v104 = v101 + 1;
              }
            }
            size_of = std::_Get_size_of_n<8>(v104);
            v106 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
            v107 = *(_QWORD *)&v137[2 * v97];
            v108 = v125;
            v126 = v106;
            *(_QWORD *)&v106[8 * v101] = v107;
            v109 = v108[1];
            v110 = *v108;
            if ( v98 == v109 )
            {
              memmove_0(v106, v110, v109 - v110);
              v111 = v126;
            }
            else
            {
              memmove_0(v106, v110, v98 - v110);
              v117 = v108[1];
              v111 = v126;
              memmove_0(&v126[8 * v101 + 8], v98, v117 - v98);
            }
            v29 = v125;
            v112 = *v125;
            if ( *v125 )
            {
              if ( ((v125[2] - v112) & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
              {
                if ( (unsigned __int64)&v112[-*((_QWORD *)v112 - 1) - 8] > 0x1F )
                {
                  _invalid_parameter_noinfo_noreturn();
                }
                v112 = (char *)*((_QWORD *)v112 - 1);
              }
              operator delete(v112);
            }
            v115 = v121;
            v33 = FLOAT_0_000099999997;
            v32 = _xmm;
            *v125 = v111;
            v29[1] = &v111[8 * v115];
            v116 = 8 * v104;
            v34 = v120;
            v29[2] = &v111[v116];
          }
          else
          {
            *(_QWORD *)v98 = *(_QWORD *)&v137[2 * v97];
            v29[1] += 8;
          }
          v4 = v122;
        }
        v2 = v123;
      }
      else
      {
        v44 = (int *)((char *)&unk_180347860 + 16 * v37);
        v45 = v44[3];
        v46 = *v44;
        v47 = v44[1];
        v48 = v44[2];
        v49 = COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v137[2 * v45] - *(float *)&v137[2 * v42]) & v32) <= 0.0000011920929
           && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)&v137[2 * v45 + 1] - *(float *)&v137[2 * v42 + 1]) & v32) <= 0.0000011920929;
        v50 = *(float *)(v36 + 64);
        if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
        {
          v129 = 0uLL;
          v130 = 0LL;
          v134 = 0uLL;
          v128 = 0LL;
          v133 = 0LL;
        }
        v51 = *(float *)&v137[2 * v48];
        v52 = *(float *)&v137[2 * v48 + 1];
        v53 = 1;
        v54 = v137[2 * v47];
        LODWORD(v55) = v137[2 * v45 + 1];
        LODWORD(v56) = v137[2 * v46];
        v58 = LODWORD(v55);
        LODWORD(v57) = v137[2 * v46 + 1];
        *(float *)&v58 = v55 - v57;
        *(_QWORD *)&v134 = 1LL;
        *(float *)&v127[4] = v51;
        v65 = v54;
        v59 = (float)(v50 * v50) * v33;
        LODWORD(v60) = v137[2 * v45];
        v61 = fmaxf(v50, 0.0) * 6.0;
        v62 = LODWORD(v60);
        *((float *)&v129 + 3) = v59;
        *(float *)&v62 = v60 - v56;
        v127[2] = v54;
        *(float *)&v127[5] = v52;
        *(float *)&v129 = v61;
        *(float *)v127 = v56;
        v63 = v61 * v35;
        v68 = v137[2 * v47 + 1];
        v127[3] = v68;
        *((float *)&v129 + 2) = v61 * v35;
        *(float *)&v127[1] = v57;
        v64 = *(float *)&v68 + *(float *)&v68;
        v128 = __PAIR64__(LODWORD(v55), LODWORD(v60));
        *(_QWORD *)&v130 = __PAIR64__(LODWORD(v57), LODWORD(v56));
        *(float *)&v65 = (float)((float)(*(float *)&v54 - (float)(v51 + v51)) + v60) * 6.0;
        *(float *)&v68 = (float)(*(float *)&v68 - (float)(v52 + v52)) + v55;
        v66 = v56 - (float)(*(float *)&v54 + *(float *)&v54);
        v67 = _xmm;
        *(float *)&v68 = *(float *)&v68 * 6.0;
        v69 = v66 + v51;
        v70 = v57 - v64;
        v35 = FLOAT_0_25;
        v71 = v69 * 6.0;
        v72 = v70 + v52;
        v73 = (__m128)(unsigned int)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        DWORD2(v134) = (_DWORD)`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
        v74 = v72 * 6.0;
        while ( 1 )
        {
          *((_QWORD *)&v130 + 1) = __PAIR64__(v58, v62);
          v133 = __PAIR64__(LODWORD(v74), LODWORD(v71));
          v132 = *(float *)&v68;
          v131 = *(float *)&v65;
          if ( fmaxf(COERCE_FLOAT(v65 & _xmm), COERCE_FLOAT(v68 & _xmm)) <= v61
            && fmaxf(COERCE_FLOAT(LODWORD(v71) & _xmm), COERCE_FLOAT(LODWORD(v74) & _xmm)) <= v61 )
          {
            break;
          }
          v75 = _mm_cvtps_pd(v73);
          if ( v75.m128d_f64[0] <= 0.001 )
          {
            break;
          }
          v75.m128d_f64[0] = v75.m128d_f64[0] * 0.5;
          v76 = *(float *)&v65 + v71;
          v53 *= 2;
          v77 = *(float *)&v68 + v74;
          v71 = v71 * 0.25;
          v74 = v74 * 0.25;
          *(float *)&v65 = v76 * 0.125;
          *(float *)&v68 = v77 * 0.125;
          v73 = _mm_cvtpd_ps(v75);
          *(float *)&v62 = (float)(*(float *)&v62 - *(float *)&v65) * 0.5;
          *(float *)&v58 = (float)(*(float *)&v58 - *(float *)&v68) * 0.5;
        }
        DWORD2(v134) = v73.m128_i32[0];
        v83 = &v140;
        LODWORD(v134) = v53;
        v84 = 10LL;
        do
        {
          --v84;
          if ( Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal == CDirtyRegionAnnotation::CDirtyRegionAnnotation )
          {
            *((_QWORD *)v83 - 1) = 0LL;
            *(_QWORD *)v83 = 0LL;
          }
          v83 += 8;
        }
        while ( v84 );
        *(float *)v139 = v56;
        v85 = 1;
        *(float *)&v139[1] = v57;
        while ( 1 )
        {
          v86 = 10 - v85;
          v87 = 1;
          v88 = 0;
          v89 = &v139[2 * v85];
          if ( v53 > 1 )
          {
            while ( v88 < v86 )
            {
              v92 = *(float *)&v65;
              v93 = v88;
              v94 = *(float *)&v68;
              v133 = __PAIR64__(v68, v65);
              v56 = v56 + *(float *)&v62;
              *(float *)&v62 = *(float *)&v62 + *(float *)&v65;
              --v53;
              v57 = v57 + *(float *)&v58;
              LODWORD(v134) = v53;
              *(float *)&v58 = *(float *)&v58 + *(float *)&v68;
              ++v88;
              *(float *)&v130 = v56;
              *(_QWORD *)((char *)&v130 + 4) = __PAIR64__(v62, LODWORD(v57));
              HIDWORD(v130) = v58;
              *(float *)&v65 = (float)(*(float *)&v65 + *(float *)&v65) - v71;
              v89[2 * v93] = LODWORD(v56);
              v71 = v92;
              v89[2 * v93 + 1] = LODWORD(v57);
              *(float *)&v68 = (float)(*(float *)&v68 + *(float *)&v68) - v74;
              v74 = v94;
              v131 = *(float *)&v65;
              v132 = *(float *)&v68;
              *((float *)&v134 + 1) = *((float *)&v134 + 1) + v73.m128_f32[0];
              if ( fmaxf(COERCE_FLOAT(v65 & v67), COERCE_FLOAT(v68 & v67)) <= v61 || v73.m128_f32[0] <= 0.001 )
              {
                while ( (v53 & 1) == 0 )
                {
                  v95 = v65;
                  v96 = v68;
                  *(float *)&v95 = (float)(*(float *)&v65 + *(float *)&v65) - v71;
                  *(float *)&v96 = (float)(*(float *)&v68 + *(float *)&v68) - v74;
                  if ( v63 < COERCE_FLOAT(LODWORD(v71) & _xmm)
                    || v63 < COERCE_FLOAT(LODWORD(v74) & _xmm)
                    || v63 < COERCE_FLOAT(v95 & _xmm)
                    || v63 < COERCE_FLOAT(v96 & _xmm) )
                  {
                    break;
                  }
                  v71 = v71 * 4.0;
                  v118 = v62;
                  v74 = v74 * 4.0;
                  *(float *)&v118 = *(float *)&v62 + *(float *)&v62;
                  v73.m128_f32[0] = v73.m128_f32[0] * 2.0;
                  v133 = __PAIR64__(LODWORD(v74), LODWORD(v71));
                  v53 /= 2;
                  v62 = v118;
                  v119 = v58;
                  *(float *)&v62 = *(float *)&v62 + *(float *)&v65;
                  *(float *)&v119 = *(float *)&v58 + *(float *)&v58;
                  v65 = v95;
                  *(float *)&v65 = *(float *)&v95 * 4.0;
                  DWORD2(v130) = v62;
                  v58 = v119;
                  v131 = *(float *)&v95 * 4.0;
                  *(float *)&v58 = *(float *)&v119 + *(float *)&v68;
                  v68 = v96;
                  *(float *)&v68 = *(float *)&v96 * 4.0;
                  v132 = *(float *)&v96 * 4.0;
                  HIDWORD(v130) = v58;
                }
                v67 = _xmm;
                DWORD2(v134) = v73.m128_i32[0];
                LODWORD(v134) = v53;
              }
              else
              {
                CBezierFlattener<float,CMilPoint2F>::HalveTheStep((__int64)v127);
                v74 = *((float *)&v133 + 1);
                LODWORD(v71) = v133;
                v73.m128_i32[0] = DWORD2(v134);
                v53 = v134;
                v68 = LODWORD(v132);
                v65 = LODWORD(v131);
                v58 = HIDWORD(v130);
                v62 = DWORD2(v130);
                v57 = *((float *)&v130 + 1);
                LODWORD(v56) = v130;
                v63 = *((float *)&v129 + 2);
                v61 = *(float *)&v129;
              }
              if ( v53 <= 1 )
              {
                goto LABEL_58;
              }
            }
          }
          else
          {
LABEL_58:
            if ( v88 < v86 )
            {
              if ( !v49 )
              {
                v90 = HIDWORD(v128);
                v91 = v88++;
                v89[2 * v91] = v128;
                v89[2 * v91 + 1] = v90;
              }
              v87 = 0;
            }
          }
          std::vector<CMilPoint2F>::_Insert_counted_range<CMilPoint2F *>(
            (_QWORD *)(v2 + 80),
            *(_BYTE **)(v2 + 88),
            v139,
            v88 + v85);
          v85 = 0;
          if ( !v87 )
          {
            break;
          }
          v73.m128_i32[0] = DWORD2(v134);
          v53 = v134;
          v74 = *((float *)&v133 + 1);
          LODWORD(v71) = v133;
          v68 = LODWORD(v132);
          v65 = LODWORD(v131);
          v58 = HIDWORD(v130);
          v62 = DWORD2(v130);
          v57 = *((float *)&v130 + 1);
          LODWORD(v56) = v130;
          v63 = *((float *)&v129 + 2);
          v61 = *(float *)&v129;
          v67 = _xmm;
        }
        v33 = FLOAT_0_000099999997;
        v32 = _xmm;
        v29 = (char **)(v2 + 80);
        v4 = v122;
      }
    }
    while ( v34 < 4 );
    v3 = v124;
  }
  v78 = _mm_unpacklo_ps((__m128)*(unsigned int *)*v29, (__m128)*((unsigned int *)*v29 + 1)).m128_u64[0];
  if ( *(void (__fastcall **)(CPolygonBuilder *__hidden, struct D2D_POINT_2F, enum D2D1_FIGURE_BEGIN))(*(_QWORD *)v3 + 40LL) == CPolygonBuilder::BeginFigure )
  {
    v121 = v78;
    detail::vector_facade<CResponseItemBase *,detail::buffer_impl<CResponseItemBase *,2,1,detail::liberal_expansion_policy>>::clear((_QWORD *)v3 + 2);
    detail::vector_facade<D2D_POINT_2F,detail::buffer_impl<D2D_POINT_2F,40,1,detail::liberal_expansion_policy>>::push_back(
      (CPolygonBuilder *)((char *)v3 + 16),
      &v121);
  }
  else
  {
    (*(void (__fastcall **)(CPolygonBuilder *, unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(v3, v78, 0LL);
  }
  v79 = *(_QWORD *)(v2 + 80);
  v80 = (unsigned int)((*(_QWORD *)(v2 + 88) - v79) >> 3) - 1;
  v81 = (_QWORD *)(v79 + 8);
  if ( *(void (__fastcall **)(CPolygonBuilder *__hidden, const struct D2D_POINT_2F *, unsigned int))(*(_QWORD *)v3 + 48LL) == CPolygonBuilder::AddLines )
  {
    v121 = *((_QWORD *)v3 + 3);
    detail::vector_facade<D2D_POINT_2F,detail::buffer_impl<D2D_POINT_2F,40,1,detail::liberal_expansion_policy>>::insert<D2D_POINT_2F const *,void>(
      (CPolygonBuilder *)((char *)v3 + 16),
      &v125,
      &v121,
      v81,
      &v81[v80]);
  }
  else
  {
    (*(void (__fastcall **)(CPolygonBuilder *, _QWORD *, __int64))(*(_QWORD *)v3 + 48LL))(v3, v81, v80);
  }
  v82 = *(void (__fastcall **)(CPolygonBuilder *, enum D2D1_FIGURE_END))(*(_QWORD *)v3 + 64LL);
  if ( v82 == CPolygonBuilder::EndFigure )
  {
    CPolygonBuilder::EndFigure(v3, D2D1_FIGURE_END_CLOSED);
  }
  else
  {
    v82(v3, D2D1_FIGURE_END_CLOSED);
  }
}
