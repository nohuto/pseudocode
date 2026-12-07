/*
 * XREFs of ?AddNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAXPEAUID2D1GeometrySink@@@Z
 * Callers:
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?GetOutline@CRoundedRectangleShape@@UEBAJPEAUID2D1GeometrySink@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBVCMilPoint2F@@@?$vector@VCMilPoint2F@@V?$allocator@VCMilPoint2F@@@std@@@std@@AEAAPEAVCMilPoint2F@@QEAV2@AEBV2@@Z
 *     ??$_Insert_counted_range@PEAVCMilPoint2F@@@?$vector@VCMilPoint2F@@V?$allocator@VCMilPoint2F@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@VCMilPoint2F@@@std@@@std@@@1@PEAVCMilPoint2F@@_K@Z
 *     ?AsPrincipal@BamoPrincipalImpl@BamoImpl@Microsoft@@UEAAPEAV123@XZ
 *     ?CalcEdgesAndControlPoints@CRoundedRectangleShape@@AEBAXPEAVCMilPoint2F@@@Z
 *     ?HalveTheStep@?$CBezierFlattener@MVCMilPoint2F@@@@IEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRoundedRectangleShape::AddNonIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1GeometrySink *a2)
{
  __int64 v2; // rsi
  struct ID2D1GeometrySink *v3; // r12
  CRoundedRectangleShape *v4; // r14
  Microsoft::BamoImpl::BamoPrincipalImpl *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // r13
  int *v8; // rbx
  int *v9; // r15
  __int64 v10; // rcx
  float v11; // xmm0_4
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  __int64 v16; // r14
  __m128 v17; // xmm0
  __m128 v18; // xmm1
  __int64 v19; // rax
  unsigned __int64 v20; // rdx
  __m128 v21; // xmm4
  void (__fastcall *v22)(struct ID2D1GeometrySink *, __m128 *); // rax
  __m128 v23; // xmm4
  __m128 v24; // xmm4
  __int64 v25; // rax
  __int64 v26; // r14
  Microsoft::BamoImpl::BamoPrincipalImpl *v27; // rdi
  __int64 v28; // rbx
  CRoundedRectangleShape *v29; // rdi
  unsigned __int32 v30; // xmm14_4
  float v31; // xmm2_4
  int *v32; // r12
  float v33; // xmm7_4
  float v34; // xmm6_4
  int *v35; // rbx
  float v36; // xmm15_4
  unsigned int v37; // r15d
  __int64 v38; // rdx
  __int64 v39; // rcx
  char v40; // r9
  float *v41; // rax
  float *v42; // r8
  int v43; // r8d
  __int64 v44; // rcx
  __int64 v45; // rdi
  __int64 v46; // rsi
  __int64 v47; // r14
  float *v48; // rbx
  float v49; // xmm0_4
  float v50; // xmm9_4
  float v51; // xmm3_4
  float v52; // xmm5_4
  float v53; // xmm1_4
  float v54; // xmm2_4
  float v55; // xmm4_4
  float v56; // xmm11_4
  float v57; // xmm12_4
  float v58; // xmm13_4
  float v59; // xmm10_4
  float v60; // xmm0_4
  float v61; // xmm11_4
  int v62; // eax
  float v63; // xmm9_4
  float v64; // xmm6_4
  float v65; // xmm12_4
  float v66; // xmm7_4
  float v67; // xmm13_4
  float v68; // xmm8_4
  __m128 v69; // xmm2
  float v70; // xmm8_4
  __m128d v71; // xmm1
  float v72; // xmm0_4
  float v73; // xmm0_4
  int v74; // r11d
  Microsoft::BamoImpl::BamoPrincipalImpl *v75; // rbx
  __int64 v76; // rdi
  double v77; // xmm13_8
  int v78; // xmm1_4
  int v79; // ecx
  unsigned int v80; // r9d
  char v81; // bl
  unsigned int v82; // r8d
  _DWORD *v83; // r10
  float v84; // xmm12_4
  float v85; // xmm8_4
  float v86; // xmm9_4
  __int128 v87; // xmm2
  __int128 v88; // xmm3
  __int128 v89; // xmm4
  __int128 v90; // xmm5
  float v91; // xmm6_4
  float v92; // xmm7_4
  float v93; // xmm11_4
  float v94; // xmm0_4
  __int64 v95; // rax
  float v96; // xmm1_4
  float v97; // xmm1_4
  __int64 v98; // rax
  __int128 v99; // xmm1
  __int128 v100; // xmm10
  float *v101; // r8
  _QWORD *v102; // rdx
  __int64 v103; // rax
  unsigned __int64 v104; // rdx
  __int128 v105; // xmm0
  __int128 v106; // xmm0
  char v107; // [rsp+20h] [rbp-E0h]
  _DWORD v108[2]; // [rsp+30h] [rbp-D0h] BYREF
  _DWORD v109[2]; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v110[2]; // [rsp+40h] [rbp-C0h] BYREF
  float v111; // [rsp+48h] [rbp-B8h] BYREF
  float v112; // [rsp+4Ch] [rbp-B4h]
  float v113; // [rsp+50h] [rbp-B0h]
  float v114; // [rsp+58h] [rbp-A8h]
  float v115; // [rsp+5Ch] [rbp-A4h]
  float v116; // [rsp+60h] [rbp-A0h] BYREF
  float v117; // [rsp+64h] [rbp-9Ch]
  float v118; // [rsp+68h] [rbp-98h] BYREF
  float v119; // [rsp+6Ch] [rbp-94h]
  float v120; // [rsp+70h] [rbp-90h] BYREF
  float v121; // [rsp+74h] [rbp-8Ch]
  float v122; // [rsp+78h] [rbp-88h] BYREF
  float v123; // [rsp+7Ch] [rbp-84h]
  __int64 v124; // [rsp+80h] [rbp-80h]
  float v125; // [rsp+88h] [rbp-78h]
  CRoundedRectangleShape *v126; // [rsp+90h] [rbp-70h]
  __int64 v127; // [rsp+98h] [rbp-68h]
  int *v128; // [rsp+A0h] [rbp-60h]
  __int64 v129; // [rsp+A8h] [rbp-58h]
  __int64 v130; // [rsp+B0h] [rbp-50h]
  struct ID2D1GeometrySink *v131; // [rsp+B8h] [rbp-48h]
  __m128 v132; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v133; // [rsp+E8h] [rbp-18h]
  _DWORD v134[40]; // [rsp+F0h] [rbp-10h] BYREF
  _DWORD v135[20]; // [rsp+190h] [rbp+90h] BYREF

  v2 = *((_QWORD *)this + 2);
  v3 = a2;
  v131 = a2;
  v4 = this;
  v126 = this;
  v129 = v2;
  if ( *(float *)(v2 + 64) <= 0.0 )
  {
    v5 = (Microsoft::BamoImpl::BamoPrincipalImpl *)v134;
    v6 = 20LL;
    do
    {
      Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v5);
      v5 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v5 + 8);
      --v6;
    }
    while ( v6 );
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v4, (struct CMilPoint2F *)v134);
    v7 = 0LL;
    v8 = (int *)&unk_1802F7998;
    v9 = dword_1802F79D8;
    while ( 1 )
    {
      v10 = *((_QWORD *)v4 + 2);
      if ( !*(_BYTE *)(v10 + 68) )
      {
        v10 += 8 * v7;
      }
      v11 = *(float *)(v10 + 32);
      v12 = v10 + 32;
      if ( v11 > 0.0 && *(float *)(v12 + 4) > 0.0 )
      {
        break;
      }
      v103 = *(_QWORD *)v3;
      v104 = _mm_unpacklo_ps((__m128)(unsigned int)v134[2 * *v9], (__m128)(unsigned int)v134[2 * *v9 + 1]).m128_u64[0];
      if ( (_DWORD)v7 )
      {
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64))(v103 + 80))(v3, v104);
LABEL_12:
        v7 = (unsigned int)(v7 + 1);
        ++v9;
        v8 += 4;
        if ( (unsigned int)v7 >= 4 )
        {
          goto LABEL_41;
        }
      }
      else
      {
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(v103 + 40))(v3, v104, 0LL);
        v7 = 1LL;
        ++v9;
        v8 += 4;
      }
    }
    v13 = *(v8 - 2);
    v14 = *(v8 - 1);
    v15 = *v8;
    v16 = v8[1];
    v17 = (__m128)(unsigned int)v134[2 * v13];
    v18 = (__m128)(unsigned int)v134[2 * v13 + 1];
    v19 = *(_QWORD *)v3;
    v20 = _mm_unpacklo_ps(v17, v18).m128_u64[0];
    if ( (_DWORD)v7 )
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64))(v19 + 80))(v3, v20);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(v19 + 40))(v3, v20, 0LL);
    }
    v21 = _mm_shuffle_ps((__m128)(unsigned int)v134[2 * v14], (__m128)(unsigned int)v134[2 * v14], 225);
    v21.m128_f32[0] = *(float *)&v134[2 * v14 + 1];
    v22 = *(void (__fastcall **)(struct ID2D1GeometrySink *, __m128 *))(*(_QWORD *)v3 + 88LL);
    v23 = _mm_shuffle_ps(v21, v21, 198);
    v23.m128_f32[0] = *(float *)&v134[2 * v15];
    v24 = _mm_shuffle_ps(v23, v23, 39);
    v24.m128_f32[0] = *(float *)&v134[2 * v15 + 1];
    v133 = _mm_unpacklo_ps((__m128)(unsigned int)v134[2 * v16], (__m128)(unsigned int)v134[2 * v16 + 1]).m128_u64[0];
    v132 = _mm_shuffle_ps(v24, v24, 57);
    v22(v3, &v132);
    v4 = v126;
    goto LABEL_12;
  }
  v25 = *(_QWORD *)(v2 + 88);
  v26 = v2 + 80;
  v130 = v2 + 80;
  if ( *(_QWORD *)(v2 + 80) == v25 )
  {
    v27 = (Microsoft::BamoImpl::BamoPrincipalImpl *)v134;
    v28 = 20LL;
    do
    {
      Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v27);
      v27 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v27 + 8);
      --v28;
    }
    while ( v28 );
    v29 = v126;
    CRoundedRectangleShape::CalcEdgesAndControlPoints(v126, (struct CMilPoint2F *)v134);
    v30 = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
    v31 = FLOAT_0_0000011920929;
    v32 = (int *)&unk_1802F7998;
    v33 = FLOAT_0_000099999997;
    v34 = FLOAT_6_0;
    v35 = dword_1802F79D8;
    v36 = FLOAT_0_25;
    v128 = dword_1802F79D8;
    v37 = 0;
    while ( 1 )
    {
      v38 = *((_QWORD *)v29 + 2);
      v39 = ((_BYTE)v37 + 1) & 3;
      v40 = *(_BYTE *)(v38 + 68);
      v41 = (float *)(v38 + 32);
      if ( v40 )
      {
        v42 = (float *)(v38 + 32);
      }
      else
      {
        v42 = (float *)(v38 + 8 * (v39 + 4));
      }
      if ( *v42 > 0.0 && v42[1] > 0.0 )
      {
        v43 = *((_DWORD *)&unk_1802F7990 + 4 * v39);
      }
      else
      {
        v43 = dword_1802F79D8[v39];
      }
      v44 = v43;
      if ( !v40 )
      {
        v41 = (float *)(v38 + 8 * (v37 + 4LL));
      }
      if ( *v41 <= 0.0 || v41[1] <= 0.0 )
      {
        v101 = (float *)&v134[2 * *v35];
        if ( v31 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(*v101 - *(float *)&v134[2 * v44]) & v30)
          && v31 >= COERCE_FLOAT(COERCE_UNSIGNED_INT(v101[1] - *(float *)&v134[2 * v44 + 1]) & v30) )
        {
          goto LABEL_38;
        }
        v102 = *(_QWORD **)(v26 + 8);
        if ( v102 != *(_QWORD **)(v26 + 16) )
        {
          *v102 = *(_QWORD *)v101;
          *(_QWORD *)(v26 + 8) += 8LL;
          goto LABEL_38;
        }
        std::vector<CMilPoint2F>::_Emplace_reallocate<CMilPoint2F const &>((void **)v26, (__int64)v102, (__int64 *)v101);
      }
      else
      {
        v45 = v32[1];
        v46 = *(v32 - 1);
        v47 = *v32;
        v48 = (float *)&v134[2 * v45 + 1];
        v49 = *(float *)&v134[2 * v45] - *(float *)&v134[2 * v43];
        v127 = *(v32 - 2);
        if ( v31 < COERCE_FLOAT(LODWORD(v49) & v30)
          || (v107 = 1, v31 < COERCE_FLOAT(COERCE_UNSIGNED_INT(*v48 - *(float *)&v134[2 * v43 + 1]) & v30)) )
        {
          v107 = 0;
        }
        v50 = *(float *)(v38 + 64);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)v108);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)v109);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)v110);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)&v111);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)&v116);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)&v118);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)&v120);
        Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal((Microsoft::BamoImpl::BamoPrincipalImpl *)&v122);
        v51 = *(float *)&v134[2 * v47];
        v52 = *(float *)&v134[2 * v47 + 1];
        v53 = *(float *)&v134[2 * v45];
        v54 = *v48;
        v55 = *(float *)&v134[2 * v46];
        v56 = *v48;
        v124 = 1LL;
        *(float *)v109 = v55;
        v57 = *(float *)&v134[2 * v127];
        v58 = *(float *)&v134[2 * v127 + 1];
        v59 = v53 - v57;
        v60 = (float)(v50 * v50) * v33;
        v61 = v56 - v58;
        v62 = 1;
        v63 = fmaxf(v50, 0.0) * v34;
        v64 = *(float *)&v134[2 * v46 + 1];
        v115 = v60;
        *(float *)v108 = v57;
        *(float *)&v108[1] = v58;
        v116 = v57;
        v114 = v63 * v36;
        v117 = v58;
        *(float *)&v109[1] = v64;
        v111 = v53;
        v112 = v54;
        v113 = v63;
        *(float *)v110 = v51;
        *(float *)&v110[1] = v52;
        v65 = (float)((float)(v57 - (float)(v55 + v55)) + v51) * 6.0;
        v66 = (float)((float)(v55 - (float)(v51 + v51)) + v53) * 6.0;
        v67 = (float)((float)(v58 - (float)(v64 + v64)) + v52) * 6.0;
        v68 = (float)(v64 - (float)(v52 + v52)) + v54;
        v69 = (__m128)LODWORD(FLOAT_1_0);
        v70 = v68 * 6.0;
        while ( 1 )
        {
          v118 = v59;
          v125 = v69.m128_f32[0];
          v123 = v67;
          v122 = v65;
          v121 = v70;
          v120 = v66;
          v119 = v61;
          if ( fmaxf(COERCE_FLOAT(LODWORD(v66) & v30), COERCE_FLOAT(LODWORD(v70) & v30)) <= v63
            && fmaxf(COERCE_FLOAT(LODWORD(v65) & v30), COERCE_FLOAT(LODWORD(v67) & v30)) <= v63 )
          {
            break;
          }
          v71 = _mm_cvtps_pd(v69);
          if ( v71.m128d_f64[0] <= 0.001 )
          {
            break;
          }
          v71.m128d_f64[0] = v71.m128d_f64[0] * 0.5;
          v62 *= 2;
          v72 = v65 + v66;
          v65 = v65 * v36;
          v69 = _mm_cvtpd_ps(v71);
          v66 = v72 * 0.125;
          v73 = v67 + v70;
          v67 = v67 * v36;
          v70 = v73 * 0.125;
          v59 = (float)(v59 - v66) * 0.5;
          v61 = (float)(v61 - (float)(v73 * 0.125)) * 0.5;
        }
        LODWORD(v124) = v62;
        v75 = (Microsoft::BamoImpl::BamoPrincipalImpl *)v135;
        v76 = 10LL;
        do
        {
          Microsoft::BamoImpl::BamoPrincipalImpl::AsPrincipal(v75);
          v75 = (Microsoft::BamoImpl::BamoPrincipalImpl *)((char *)v75 + 8);
          --v76;
        }
        while ( v76 );
        v74 = 1;
        v77 = DOUBLE_0_001;
        v2 = v129;
        v78 = v134[2 * v127 + 1];
        v26 = v130;
        v135[0] = v134[2 * v127];
        v135[1] = v78;
        do
        {
          v79 = v124;
          v80 = 10 - v74;
          v81 = 1;
          v82 = 0;
          v83 = &v135[2 * v74];
          if ( (int)v124 <= 1 )
          {
LABEL_52:
            if ( v82 < v80 )
            {
              if ( !v107 )
              {
                v97 = v112;
                v98 = v82++;
                *(float *)&v83[2 * v98] = v111;
                *(float *)&v83[2 * v98 + 1] = v97;
              }
              v81 = 0;
            }
          }
          else
          {
            v84 = v125;
            v85 = v123;
            v86 = v122;
            v87 = LODWORD(v121);
            v88 = LODWORD(v120);
            v89 = LODWORD(v119);
            v90 = LODWORD(v118);
            v91 = v117;
            v92 = v116;
            v93 = v114;
            while ( v82 < v80 )
            {
              v94 = *(float *)&v88;
              v95 = v82;
              v122 = *(float *)&v88;
              v96 = *(float *)&v87;
              v92 = v92 + *(float *)&v90;
              v123 = *(float *)&v87;
              *(float *)&v90 = *(float *)&v90 + *(float *)&v88;
              --v79;
              v91 = v91 + *(float *)&v89;
              LODWORD(v124) = v79;
              *(float *)&v89 = *(float *)&v89 + *(float *)&v87;
              ++v82;
              *(float *)&v88 = (float)(*(float *)&v88 + *(float *)&v88) - v86;
              v116 = v92;
              v86 = v94;
              *(float *)&v83[2 * v95] = v92;
              *(float *)&v87 = (float)(*(float *)&v87 + *(float *)&v87) - v85;
              v117 = v91;
              v85 = v96;
              v118 = *(float *)&v90;
              v119 = *(float *)&v89;
              v120 = *(float *)&v88;
              v121 = *(float *)&v87;
              *((float *)&v124 + 1) = *((float *)&v124 + 1) + v84;
              *(float *)&v83[2 * v95 + 1] = v91;
              if ( fmaxf(COERCE_FLOAT(v88 & v30), COERCE_FLOAT(v87 & v30)) <= v113 || v84 <= v77 )
              {
                while ( (v79 & 1) == 0 )
                {
                  v99 = v88;
                  v100 = v87;
                  *(float *)&v99 = (float)(*(float *)&v88 + *(float *)&v88) - v86;
                  *(float *)&v100 = (float)(*(float *)&v87 + *(float *)&v87) - v85;
                  if ( v93 < COERCE_FLOAT(LODWORD(v86) & v30)
                    || v93 < COERCE_FLOAT(LODWORD(v85) & v30)
                    || v93 < COERCE_FLOAT(v99 & v30)
                    || v93 < COERCE_FLOAT(v100 & v30) )
                  {
                    break;
                  }
                  v105 = v90;
                  v86 = v86 * 4.0;
                  *(float *)&v105 = *(float *)&v90 + *(float *)&v90;
                  v85 = v85 * 4.0;
                  v84 = v84 * 2.0;
                  v79 /= 2;
                  v90 = v105;
                  v106 = v89;
                  *(float *)&v90 = *(float *)&v90 + *(float *)&v88;
                  v88 = v99;
                  *(float *)&v106 = *(float *)&v89 + *(float *)&v89;
                  *(float *)&v88 = *(float *)&v99 * 4.0;
                  v118 = *(float *)&v90;
                  v89 = v106;
                  v120 = *(float *)&v99 * 4.0;
                  *(float *)&v89 = *(float *)&v106 + *(float *)&v87;
                  v87 = v100;
                  *(float *)&v87 = *(float *)&v100 * 4.0;
                  v121 = *(float *)&v100 * 4.0;
                  v119 = *(float *)&v89;
                }
                v36 = FLOAT_0_25;
                v77 = DOUBLE_0_001;
                v123 = v85;
                v122 = v86;
                v125 = v84;
                LODWORD(v124) = v79;
              }
              else
              {
                CBezierFlattener<float,CMilPoint2F>::HalveTheStep((__int64)v108);
                v87 = LODWORD(v121);
                v88 = LODWORD(v120);
                v84 = v125;
                v79 = v124;
                v85 = v123;
                v86 = v122;
                v89 = LODWORD(v119);
                v90 = LODWORD(v118);
                v91 = v117;
                v92 = v116;
                v93 = v114;
              }
              if ( v79 <= 1 )
              {
                goto LABEL_52;
              }
            }
          }
          std::vector<CMilPoint2F>::_Insert_counted_range<CMilPoint2F *>(
            (char **)v26,
            *(char **)(v2 + 88),
            v135,
            v82 + v74);
          v74 = 0;
        }
        while ( v81 );
        v34 = FLOAT_6_0;
        v33 = FLOAT_0_000099999997;
        v35 = v128;
        v29 = v126;
      }
      v31 = FLOAT_0_0000011920929;
LABEL_38:
      ++v35;
      ++v37;
      v32 += 4;
      v128 = v35;
      if ( v37 >= 4 )
      {
        v3 = v131;
        break;
      }
    }
  }
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, unsigned __int64, _QWORD))(*(_QWORD *)v3 + 40LL))(
    v3,
    _mm_unpacklo_ps((__m128)**(unsigned int **)(v2 + 80), (__m128)*(unsigned int *)(*(_QWORD *)(v2 + 80) + 4LL)).m128_u64[0],
    0LL);
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64, _QWORD))(*(_QWORD *)v3 + 48LL))(
    v3,
    *(_QWORD *)(v2 + 80) + 8LL,
    (unsigned int)((__int64)(*(_QWORD *)(v2 + 88) - *(_QWORD *)(v2 + 80)) >> 3) - 1);
LABEL_41:
  (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v3 + 64LL))(v3, 1LL);
}
