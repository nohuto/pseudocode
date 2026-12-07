/*
 * XREFs of ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callers:
 *     ?InsertHW@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@PEBV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@_N@Z
 *     ?PartitionPrimitive@CDrawListEntryBuilder@@AEAAJIAEBUD2D_RECT_F@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 * Callees:
 *     ??$emplace_back@UD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@_N@Z
 *     ??$move_backward@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_K@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?PartitionPrimitiveWithRoundedRectangleClip@CDrawListEntryBuilder@@CA_NIAEBUD2D_RECT_F@@W4D2D1_EDGE_FLAGS@@AEBUCRoundedRectangleGeometryData@@PEAV?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@@Z
 *     ?reserve_region@?$vector_facade@UPrimitiveSubRect@CDrawListEntryBuilder@@V?$buffer_impl@UPrimitiveSubRect@CDrawListEntryBuilder@@$08$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUPrimitiveSubRect@CDrawListEntryBuilder@@_K0@Z
 *     __security_check_cookie
 */

char __fastcall CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
        int a1,
        float *a2,
        unsigned int a3,
        __int64 a4,
        detail::liberal_expansion_policy *a5)
{
  int v5; // r14d
  float v6; // xmm5_4
  unsigned int v7; // r12d
  float v8; // xmm7_4
  __int64 v11; // rcx
  float v12; // xmm4_4
  float v13; // xmm8_4
  float v14; // xmm11_4
  float v15; // xmm12_4
  float v16; // xmm3_4
  float v17; // xmm10_4
  float v18; // xmm13_4
  float v19; // xmm0_4
  float v20; // xmm2_4
  float v21; // xmm1_4
  float v22; // xmm14_4
  float v23; // xmm0_4
  __int128 v24; // xmm15
  float *v25; // rax
  float v26; // xmm3_4
  __m128 v27; // xmm6
  float v28; // xmm2_4
  float v29; // xmm6_4
  float *v30; // rdx
  float v31; // xmm5_4
  float v32; // xmm2_4
  float v33; // xmm3_4
  float *v34; // rdx
  float v35; // xmm4_4
  float v36; // xmm2_4
  float v37; // xmm9_4
  float v38; // xmm7_4
  float v39; // xmm8_4
  unsigned int v40; // xmm7_4
  unsigned int v41; // xmm8_4
  float v42; // xmm1_4
  unsigned __int64 v43; // rdi
  float v44; // xmm2_4
  __int64 v45; // r10
  __int64 v46; // rdx
  _DWORD *v47; // rbx
  unsigned __int64 v48; // r14
  signed __int64 v49; // r9
  unsigned __int64 v50; // rdx
  char *v51; // r8
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rax
  __int128 v56; // xmm0
  unsigned int v58; // ebx
  __int64 v59; // r10
  __int64 v60; // rdx
  _DWORD *v61; // rbx
  unsigned __int64 v62; // r12
  signed __int64 v63; // r9
  unsigned __int64 v64; // rdx
  _DWORD *v65; // r8
  __int64 v66; // rax
  __int64 v67; // rcx
  __int64 v68; // rax
  __int64 v69; // rax
  float v70; // xmm2_4
  unsigned int v71; // xmm1_4
  unsigned int v72; // r12d
  __int64 v73; // r8
  __int64 v74; // rdx
  _DWORD *v75; // rbx
  unsigned __int64 v76; // r14
  signed __int64 v77; // r9
  unsigned __int64 v78; // rdx
  _DWORD *v79; // r10
  __int64 v80; // rax
  __int64 v81; // rax
  __int64 v82; // rax
  __int128 v83; // xmm0
  __int64 v84; // r10
  __int64 v85; // rdx
  signed __int64 v86; // r9
  unsigned __int64 v87; // rdx
  char *v88; // r8
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  unsigned int v92; // xmm1_4
  unsigned int v93; // r12d
  __int64 v94; // rdx
  char *v95; // rax
  unsigned int v96; // ebx
  __int64 v97; // r10
  __int64 v98; // r10
  __int64 v99; // r8
  __int64 v100; // r10
  LPVOID v101; // rax
  __int64 v102; // r8
  _DWORD *v103; // rdx
  LPVOID v104; // rbx
  _DWORD *v105; // rcx
  bool v106; // zf
  __int64 v107; // rax
  unsigned __int64 v108; // rdi
  LPVOID v109; // rax
  __int64 v110; // r8
  _DWORD *v111; // rdx
  LPVOID v112; // rbx
  _DWORD *v113; // rcx
  _DWORD *v114; // rcx
  unsigned __int64 v115; // rdi
  LPVOID v116; // rax
  __int64 v117; // r8
  _DWORD *v118; // rdx
  LPVOID v119; // rbx
  _DWORD *v120; // rcx
  unsigned __int64 v121; // rdi
  LPVOID v122; // rax
  __int64 v123; // r8
  _DWORD *v124; // rdx
  LPVOID v125; // rbx
  _DWORD *v126; // rcx
  float v127; // [rsp+38h] [rbp-D0h]
  unsigned int v128; // [rsp+38h] [rbp-D0h]
  float v129; // [rsp+3Ch] [rbp-CCh]
  __int128 v130; // [rsp+48h] [rbp-C0h] BYREF
  signed __int64 v131; // [rsp+58h] [rbp-B0h]
  int v132; // [rsp+68h] [rbp-A0h]
  __int128 v133; // [rsp+78h] [rbp-90h] BYREF
  __int64 v134; // [rsp+88h] [rbp-80h]
  __int128 v135; // [rsp+98h] [rbp-70h] BYREF
  __int64 v136; // [rsp+A8h] [rbp-60h]
  unsigned int v137; // [rsp+B8h] [rbp-50h]
  unsigned int v138; // [rsp+BCh] [rbp-4Ch]
  __int128 v139; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v140; // [rsp+D8h] [rbp-30h] BYREF

  v5 = a4;
  v6 = *(float *)(a4 + 4);
  v7 = a3;
  v8 = *(float *)a4;
  v11 = *(unsigned __int8 *)(a4 + 52);
  v138 = a3;
  v132 = a1;
  if ( (_BYTE)v11 )
  {
    v12 = v8 + *(float *)(a4 + 8);
    v13 = v6 + *(float *)(a4 + 12);
  }
  else
  {
    v12 = *(float *)(a4 + 8);
    v13 = *(float *)(a4 + 12);
  }
  v14 = *a2;
  v15 = a2[2];
  v16 = fmaxf(v8, *a2);
  v17 = a2[1];
  v18 = a2[3];
  v19 = fminf(v12, v15);
  v20 = fmaxf(v6, v17);
  v21 = fminf(v13, v18);
  if ( v19 <= v16 || v21 <= v20 )
  {
    return 0;
  }
  v22 = 0.0;
  if ( v19 < v16 || v21 < v20 )
  {
    v23 = 0.0;
  }
  else
  {
    v23 = (float)(v19 - v16) * (float)(v21 - v20);
  }
  v127 = (float)a1;
  if ( (float)a1 > v23 )
  {
    return 0;
  }
  v24 = *(_OWORD *)a2;
  v25 = (float *)(a4 + 16);
  v26 = v8 + *(float *)(a4 + 16);
  v27 = (__m128)v24;
  v28 = v6 + *(float *)(a4 + 20);
  v140 = *(_OWORD *)a2;
  v139 = v24;
  if ( (float)(v26 - v14) <= 0.015625 || (float)(v28 - v17) <= 0.015625 )
  {
    LODWORD(v24) = v140;
    v29 = *((float *)&v139 + 1);
  }
  else
  {
    if ( *(float *)&v24 <= v26 )
    {
      *(float *)&v24 = v26;
    }
    v29 = _mm_shuffle_ps(v27, v27, 85).m128_f32[0];
    if ( v29 <= v28 )
    {
      v29 = v28;
    }
  }
  if ( (_BYTE)v11 )
  {
    v30 = (float *)(a4 + 16);
  }
  else
  {
    v30 = (float *)(a4 + 24);
  }
  v31 = v6 + v30[1];
  v32 = v12 - *v30;
  if ( (float)(v15 - v32) <= 0.015625 || (float)(v31 - v17) <= 0.015625 )
  {
    v33 = *((float *)&v140 + 2);
    v129 = *((float *)&v140 + 2);
  }
  else
  {
    v33 = *((float *)&v140 + 2);
    v129 = *((float *)&v140 + 2);
    if ( v32 <= *((float *)&v140 + 2) )
    {
      v129 = v12 - *v30;
      v33 = v129;
    }
    if ( v29 <= v31 )
    {
      v29 = v31;
    }
  }
  if ( (_BYTE)v11 )
  {
    v34 = (float *)(a4 + 16);
  }
  else
  {
    v34 = (float *)(a4 + 32);
  }
  v35 = v12 - *v34;
  v36 = v13 - v34[1];
  if ( (float)(v15 - v35) <= 0.015625 || (float)(v18 - v36) <= 0.015625 )
  {
    v37 = *((float *)&v139 + 3);
  }
  else
  {
    if ( v35 <= v33 )
    {
      v129 = v35;
      v33 = v35;
    }
    v37 = *((float *)&v139 + 3);
    if ( v36 <= *((float *)&v139 + 3) )
    {
      v37 = v13 - v34[1];
    }
  }
  if ( !(_BYTE)v11 )
  {
    v25 = (float *)(a4 + 40);
  }
  v38 = v8 + *v25;
  v39 = v13 - v25[1];
  if ( (float)(v38 - v14) > 0.015625 && (float)(v18 - v39) > 0.015625 )
  {
    if ( *(float *)&v24 <= v38 )
    {
      *(float *)&v24 = v38;
    }
    if ( v39 <= v37 )
    {
      v37 = v39;
    }
  }
  v40 = DWORD2(v139);
  v41 = v139;
  if ( *((float *)&v139 + 2) < *(float *)&v139 || v37 < v29 )
  {
    v42 = 0.0;
  }
  else
  {
    v42 = (float)(*((float *)&v139 + 2) - *(float *)&v139) * (float)(v37 - v29);
  }
  if ( v33 >= *(float *)&v24 && *((float *)&v140 + 3) >= *((float *)&v140 + 1) )
  {
    v22 = (float)(*((float *)&v140 + 3) - *((float *)&v140 + 1)) * (float)(v33 - *(float *)&v24);
  }
  if ( v42 < v22 )
  {
    if ( v127 > v22 )
    {
      return 0;
    }
    v58 = a3;
    v128 = a3;
    v43 = 1LL;
    if ( *(float *)&v24 <= v14 )
    {
LABEL_73:
      v70 = a2[2];
      if ( v70 <= v33 )
      {
        goto LABEL_83;
      }
      v71 = *((_DWORD *)a2 + 3);
      v72 = v7 & 0xFCFFFFFF;
      *(_QWORD *)&v139 = __PAIR64__(*((_DWORD *)a2 + 1), LODWORD(v33));
      *((_QWORD *)&v139 + 1) = __PAIR64__(v71, LODWORD(v70));
      v128 = v58 & 0xFFFFFCFF;
      if ( (unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                              a1,
                              (unsigned int)&v139,
                              v72,
                              v5,
                              (__int64)a5) )
      {
LABEL_82:
        v33 = v129;
LABEL_83:
        v84 = *((_QWORD *)a5 + 1);
        v85 = *((_QWORD *)a5 + 2);
        v47 = *(_DWORD **)a5;
        v48 = 0xAAAAAAAAAAAAAAABuLL * ((v84 - *(_QWORD *)a5) >> 3);
        *(_QWORD *)&v139 = __PAIR64__(DWORD1(v140), v24);
        *((_QWORD *)&v139 + 1) = __PAIR64__(HIDWORD(v140), LODWORD(v33));
        if ( !(0xAAAAAAAAAAAAAAABuLL * ((v85 - v84) >> 3)) )
        {
          if ( v48 + 1 < v48 )
          {
LABEL_150:
            v91 = std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
LABEL_151:
            while ( 1 )
            {
              *(_OWORD *)v88 = *(_OWORD *)v100;
              *((_QWORD *)v88 + 2) = *(_QWORD *)(v100 + 16);
              if ( v100 == v91 )
              {
                break;
              }
              v100 -= 24LL;
              if ( v43 )
              {
                --v43;
                v88 -= 24;
                if ( !v43 )
                {
                  continue;
                }
              }
              goto LABEL_40;
            }
LABEL_88:
            if ( v87 > 1 )
            {
              if ( v86 && (!v47 || v86 < 0) )
              {
                goto LABEL_40;
              }
              *((_QWORD *)&v130 + 1) = v86;
              v131 = v86;
              *(_QWORD *)&v130 = v47;
              std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
                (__int64)&v135,
                &v47[6 * v48],
                (__int64)&v47[6 * v86 - 6],
                &v130);
            }
            *((_QWORD *)a5 + 1) += 24LL;
            v55 = 3 * v48;
            v56 = v139;
            v47[6 * v48 + 4] = v128;
            goto LABEL_39;
          }
          v121 = detail::liberal_expansion_policy::expand(
                   (detail::liberal_expansion_policy *)v11,
                   0xAAAAAAAAAAAAAAABuLL * ((v85 - (__int64)v47) >> 3),
                   v48 + 1);
          v122 = operator new[](saturated_mul(v121, 0x18uLL));
          v123 = *((_QWORD *)a5 + 1);
          v124 = *(_DWORD **)a5;
          *(_QWORD *)&v130 = v122;
          *((_QWORD *)&v130 + 1) = v48;
          v125 = v122;
          v131 = 0LL;
          v135 = v130;
          v136 = 0LL;
          std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
            (__int64)&v130,
            v124,
            v123,
            &v135);
          v126 = *(_DWORD **)a5;
          v106 = *(_QWORD *)a5 == (_QWORD)a5 + 24;
          *(_QWORD *)a5 = v125;
          if ( v106 )
          {
            v126 = 0LL;
          }
          operator delete(v126);
          v47 = *(_DWORD **)a5;
          v84 = *(_QWORD *)a5 + 24 * v48;
          *((_QWORD *)a5 + 1) = v84;
          *((_QWORD *)a5 + 2) = &v47[6 * v121];
        }
        v86 = 0xAAAAAAAAAAAAAAABuLL * ((v84 - (__int64)v47) >> 3);
        v87 = v86 - v48;
        v88 = (char *)&v47[2 * ((v84 - (__int64)v47) >> 3)];
        if ( !v88 )
        {
          goto LABEL_40;
        }
        v89 = 0xAAAAAAAAAAAAAAABuLL * ((v84 - (__int64)v47) >> 3) - v48;
        if ( v87 > 1 )
        {
          v89 = 1LL;
        }
        v90 = 24 * v89;
        v91 = v84 - 24 * v89;
        if ( v84 != v84 - v90 )
        {
          v100 = v84 - 24;
          v43 = 0LL;
          goto LABEL_151;
        }
        goto LABEL_88;
      }
      v73 = *((_QWORD *)a5 + 1);
      v74 = *((_QWORD *)a5 + 2);
      v75 = *(_DWORD **)a5;
      v133 = v139;
      v76 = 0xAAAAAAAAAAAAAAABuLL * ((v73 - (__int64)v75) >> 3);
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v74 - v73) >> 3)) )
      {
        if ( v76 + 1 < v76 )
        {
          v81 = std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
          goto LABEL_128;
        }
        v115 = detail::liberal_expansion_policy::expand(
                 (detail::liberal_expansion_policy *)v11,
                 0xAAAAAAAAAAAAAAABuLL * ((v74 - (__int64)v75) >> 3),
                 v76 + 1);
        v116 = operator new[](saturated_mul(v115, 0x18uLL));
        v117 = *((_QWORD *)a5 + 1);
        v118 = *(_DWORD **)a5;
        *(_QWORD *)&v130 = v116;
        *((_QWORD *)&v130 + 1) = v76;
        v119 = v116;
        v131 = 0LL;
        v135 = v130;
        v136 = 0LL;
        std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
          (__int64)&v130,
          v118,
          v117,
          &v135);
        v120 = *(_DWORD **)a5;
        v106 = *(_QWORD *)a5 == (_QWORD)a5 + 24;
        *(_QWORD *)a5 = v119;
        if ( v106 )
        {
          v120 = 0LL;
        }
        operator delete(v120);
        v75 = *(_DWORD **)a5;
        v73 = *(_QWORD *)a5 + 24 * v76;
        *((_QWORD *)a5 + 1) = v73;
        *((_QWORD *)a5 + 2) = &v75[6 * v115];
        v43 = 1LL;
      }
      v77 = 0xAAAAAAAAAAAAAAABuLL * ((v73 - (__int64)v75) >> 3);
      v78 = v77 - v76;
      v79 = &v75[2 * ((v73 - (__int64)v75) >> 3)];
      if ( !v79 )
      {
        goto LABEL_91;
      }
      v80 = 0xAAAAAAAAAAAAAAABuLL * ((v73 - (__int64)v75) >> 3) - v76;
      if ( v78 > 1 )
      {
        v80 = 1LL;
      }
      v11 = 24 * v80;
      v81 = v73 - 24 * v80;
      if ( v73 == v73 - v11 )
      {
LABEL_80:
        if ( v78 <= 1 )
        {
LABEL_81:
          *((_QWORD *)a5 + 1) += 24LL;
          v82 = 3 * v76;
          v83 = v133;
          v75[2 * v82 + 4] = v72;
          LOBYTE(v75[2 * v82 + 5]) = 0;
          *(_OWORD *)&v75[2 * v82] = v83;
          goto LABEL_82;
        }
        if ( !v77 || v75 && v77 >= 0 )
        {
          *((_QWORD *)&v130 + 1) = v77;
          v131 = v77;
          *(_QWORD *)&v130 = v75;
          std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
            (__int64)&v135,
            &v75[6 * v76],
            (__int64)&v75[6 * v77 - 6],
            &v130);
          goto LABEL_81;
        }
LABEL_91:
        _invalid_parameter_noinfo_noreturn();
      }
LABEL_128:
      v99 = v73 - 24;
      v11 = 0LL;
      *(_OWORD *)v79 = *(_OWORD *)v99;
      *((_QWORD *)v79 + 2) = *(_QWORD *)(v99 + 16);
      if ( v99 != v81 )
      {
        goto LABEL_91;
      }
      goto LABEL_80;
    }
    *(_QWORD *)&v139 = __PAIR64__(LODWORD(v17), LODWORD(v14));
    v58 = a3 & 0xFCFFFFFF;
    *((_QWORD *)&v139 + 1) = __PAIR64__(LODWORD(v18), v24);
    v128 = a3 & 0xFCFFFFFF;
    v137 = a3 & 0xFFFFFCFF;
    if ( (unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                            a1,
                            (unsigned int)&v139,
                            a3 & 0xFFFFFCFF,
                            a4,
                            (__int64)a5) )
    {
LABEL_72:
      a1 = v132;
      v33 = v129;
      goto LABEL_73;
    }
    v59 = *((_QWORD *)a5 + 1);
    v60 = *((_QWORD *)a5 + 2);
    v61 = *(_DWORD **)a5;
    v133 = v139;
    v62 = 0xAAAAAAAAAAAAAAABuLL * ((v59 - (__int64)v61) >> 3);
    if ( !(0xAAAAAAAAAAAAAAABuLL * ((v60 - v59) >> 3)) )
    {
      if ( v62 + 1 < v62 )
      {
        v68 = std::_Xoverflow_error((__int64)"overflow");
        __debugbreak();
        goto LABEL_125;
      }
      v108 = detail::liberal_expansion_policy::expand(
               (detail::liberal_expansion_policy *)v11,
               0xAAAAAAAAAAAAAAABuLL * ((v60 - (__int64)v61) >> 3),
               v62 + 1);
      v109 = operator new[](saturated_mul(v108, 0x18uLL));
      v110 = *((_QWORD *)a5 + 1);
      v111 = *(_DWORD **)a5;
      *(_QWORD *)&v130 = v109;
      v112 = v109;
      *((_QWORD *)&v130 + 1) = v62;
      v131 = 0LL;
      v135 = v130;
      v136 = 0LL;
      std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
        (__int64)&v130,
        v111,
        v110,
        &v135);
      v113 = *(_DWORD **)a5;
      v106 = *(_QWORD *)a5 == (_QWORD)a5 + 24;
      *(_QWORD *)a5 = v112;
      if ( v106 )
      {
        v113 = 0LL;
      }
      operator delete(v113);
      v61 = *(_DWORD **)a5;
      v59 = *(_QWORD *)a5 + 24 * v62;
      *((_QWORD *)a5 + 1) = v59;
      v114 = &v61[6 * v108];
      v43 = 1LL;
      *((_QWORD *)a5 + 2) = v114;
    }
    v63 = 0xAAAAAAAAAAAAAAABuLL * ((v59 - (__int64)v61) >> 3);
    v64 = v63 - v62;
    v65 = &v61[2 * ((v59 - (__int64)v61) >> 3)];
    if ( !v65 )
    {
      goto LABEL_90;
    }
    v66 = 0xAAAAAAAAAAAAAAABuLL * ((v59 - (__int64)v61) >> 3) - v62;
    if ( v64 > 1 )
    {
      v66 = 1LL;
    }
    v67 = 24 * v66;
    v68 = v59 - 24 * v66;
    if ( v59 == v59 - v67 )
    {
LABEL_70:
      if ( v64 <= 1 )
      {
LABEL_71:
        *((_QWORD *)a5 + 1) += 24LL;
        v69 = 3 * v62;
        v11 = v137;
        v7 = v138;
        *(_OWORD *)&v61[2 * v69] = v133;
        v61[2 * v69 + 4] = v11;
        LOBYTE(v61[2 * v69 + 5]) = 0;
        v58 = v128;
        goto LABEL_72;
      }
      if ( !v63 || v61 && v63 >= 0 )
      {
        *((_QWORD *)&v130 + 1) = v63;
        v131 = v63;
        *(_QWORD *)&v130 = v61;
        std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
          (__int64)&v135,
          &v61[6 * v62],
          (__int64)&v61[6 * v63 - 6],
          &v130);
        goto LABEL_71;
      }
LABEL_90:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_125:
    v98 = v59 - 24;
    *(_OWORD *)v65 = *(_OWORD *)v98;
    *((_QWORD *)v65 + 2) = *(_QWORD *)(v98 + 16);
    if ( v98 != v68 )
    {
      goto LABEL_90;
    }
    goto LABEL_70;
  }
  if ( v127 <= v42 )
  {
    v43 = a3;
    if ( v29 > v17 )
    {
      *(_QWORD *)&v140 = __PAIR64__(LODWORD(v17), LODWORD(v14));
      v96 = a3 & 0xFFFCFFFF;
      *((_QWORD *)&v140 + 1) = __PAIR64__(LODWORD(v29), LODWORD(v15));
      v43 = a3 & 0xFFFFFFFC;
      if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                               a1,
                               (unsigned int)&v140,
                               a3 & 0xFFFCFFFF,
                               a4,
                               (__int64)a5) )
      {
        v133 = v140;
        detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::emplace_back<D2D_RECT_F,enum D2D1_EDGE_FLAGS,bool>(
          a5,
          &v133,
          v96,
          0);
      }
      a1 = v132;
    }
    v44 = a2[3];
    if ( v44 > v37 )
    {
      v92 = *((_DWORD *)a2 + 2);
      v93 = v7 & 0xFFFFFFFC;
      *(float *)&v139 = *a2;
      *(_QWORD *)((char *)&v139 + 4) = __PAIR64__(v92, LODWORD(v37));
      *((float *)&v139 + 3) = v44;
      v43 = (unsigned int)v43 & 0xFFFCFFFF;
      if ( !(unsigned __int8)CDrawListEntryBuilder::PartitionPrimitiveWithRoundedRectangleClip(
                               a1,
                               (unsigned int)&v139,
                               v93,
                               v5,
                               (__int64)a5) )
      {
        v94 = *((_QWORD *)a5 + 1) - *(_QWORD *)a5;
        v140 = v139;
        v95 = detail::vector_facade<CDrawListEntryBuilder::PrimitiveSubRect,detail::buffer_impl<CDrawListEntryBuilder::PrimitiveSubRect,9,1,detail::liberal_expansion_policy>>::reserve_region(
                a5,
                0xAAAAAAAAAAAAAAABuLL * (v94 >> 3));
        *(_OWORD *)v95 = v140;
        *((_DWORD *)v95 + 4) = v93;
        v95[20] = 0;
      }
    }
    v45 = *((_QWORD *)a5 + 1);
    v46 = *((_QWORD *)a5 + 2);
    v47 = *(_DWORD **)a5;
    *(_QWORD *)&v140 = __PAIR64__(LODWORD(v29), v41);
    v48 = 0xAAAAAAAAAAAAAAABuLL * ((v45 - (__int64)v47) >> 3);
    *((_QWORD *)&v140 + 1) = __PAIR64__(LODWORD(v37), v40);
    v128 = v43;
    if ( 0xAAAAAAAAAAAAAAABuLL * ((v46 - v45) >> 3) )
    {
      goto LABEL_33;
    }
    if ( v48 + 1 >= v48 )
    {
      v43 = detail::liberal_expansion_policy::expand(
              (detail::liberal_expansion_policy *)v11,
              0xAAAAAAAAAAAAAAABuLL * ((v46 - (__int64)v47) >> 3),
              v48 + 1);
      v101 = operator new[](saturated_mul(v43, 0x18uLL));
      v102 = *((_QWORD *)a5 + 1);
      v103 = *(_DWORD **)a5;
      *(_QWORD *)&v133 = v101;
      *((_QWORD *)&v133 + 1) = v48;
      v104 = v101;
      v134 = 0LL;
      v130 = v133;
      v131 = 0LL;
      std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
        (__int64)&v135,
        v103,
        v102,
        &v130);
      v105 = *(_DWORD **)a5;
      v106 = *(_QWORD *)a5 == (_QWORD)a5 + 24;
      *(_QWORD *)a5 = v104;
      if ( v106 )
      {
        v105 = 0LL;
      }
      operator delete(v105);
      v47 = *(_DWORD **)a5;
      v45 = *(_QWORD *)a5 + 24 * v48;
      v107 = 3 * v43;
      *((_QWORD *)a5 + 1) = v45;
      LODWORD(v43) = v128;
      *((_QWORD *)a5 + 2) = &v47[2 * v107];
LABEL_33:
      v49 = 0xAAAAAAAAAAAAAAABuLL * ((v45 - (__int64)v47) >> 3);
      v50 = v49 - v48;
      v51 = (char *)&v47[2 * ((v45 - (__int64)v47) >> 3)];
      if ( !v51 )
      {
        goto LABEL_40;
      }
      v52 = 0xAAAAAAAAAAAAAAABuLL * ((v45 - (__int64)v47) >> 3) - v48;
      if ( v50 > 1 )
      {
        v52 = 1LL;
      }
      v53 = 24 * v52;
      v54 = v45 - 24 * v52;
      if ( v45 != v45 - v53 )
      {
        v97 = v45 - 24;
        *(_OWORD *)v51 = *(_OWORD *)v97;
        *((_QWORD *)v51 + 2) = *(_QWORD *)(v97 + 16);
        if ( v97 != v54 )
        {
LABEL_40:
          _invalid_parameter_noinfo_noreturn();
        }
      }
      if ( v50 > 1 )
      {
        if ( v49 && (!v47 || v49 < 0) )
        {
          goto LABEL_40;
        }
        *((_QWORD *)&v130 + 1) = v49;
        v131 = v49;
        *(_QWORD *)&v130 = v47;
        std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
          (__int64)&v135,
          &v47[6 * v48],
          (__int64)&v47[6 * v49 - 6],
          &v130);
      }
      *((_QWORD *)a5 + 1) += 24LL;
      v55 = 3 * v48;
      v56 = v140;
      v47[6 * v48 + 4] = v43;
LABEL_39:
      LOBYTE(v47[2 * v55 + 5]) = 1;
      *(_OWORD *)&v47[2 * v55] = v56;
      return 1;
    }
    goto LABEL_150;
  }
  return 0;
}
