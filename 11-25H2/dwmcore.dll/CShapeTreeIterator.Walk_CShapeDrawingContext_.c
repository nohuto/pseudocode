/*
 * XREFs of ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$IsTranslateAndScaleIgnoreZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$move_backward@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ??_U@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GetRealization@CComponentTransform2D@@UEBAXAEBUD2D_SIZE_F@@PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?IsOfType@CSpriteVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVectorShape@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?Optimize@?$CWatermarkStack@UCFrame@?$CGraphWalker@VCVectorShape@@@@$0EA@$01$09@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memmove_0
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeDrawingContext>(__int64 a1, __int64 a2, __m128 *a3)
{
  unsigned int v3; // r12d
  unsigned __int64 v6; // r15
  CSpriteVectorShape *v7; // r13
  char v8; // di
  CComponentTransform2D *v9; // rbx
  bool (__fastcall *v10)(__int64, int); // rax
  unsigned __int64 v11; // rax
  int v12; // xmm1_4
  int v13; // xmm1_4
  unsigned int v14; // xmm0_4
  __int64 v15; // rcx
  char v16; // dl
  float x; // xmm3_4
  float y; // xmm4_4
  float v19; // xmm5_4
  float v20; // xmm6_4
  float v21; // xmm2_4
  float v22; // xmm1_4
  float v23; // xmm0_4
  struct D2D_SIZE_F v24; // xmm0_8
  __int64 v25; // rax
  void (__fastcall *v26)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *); // rax
  char *v27; // r9
  unsigned __int64 v28; // rdx
  float v29; // xmm2_4
  float v30; // xmm5_4
  float v31; // xmm4_4
  float v32; // xmm0_4
  __m128 v33; // xmm6
  __m128 v34; // xmm7
  signed __int64 v35; // r8
  unsigned __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  char *v39; // rax
  __int64 v40; // rax
  _QWORD *v41; // rbx
  unsigned __int64 v42; // rcx
  unsigned __int64 v43; // r9
  signed __int64 v44; // r8
  unsigned __int64 v45; // rcx
  bool (__fastcall *v46)(__int64, int); // rax
  bool v47; // al
  _QWORD *v48; // rcx
  __int64 (__fastcall *v49)(CContainerVectorShape *); // rax
  __int64 v50; // rax
  int v51; // ebx
  _QWORD *v52; // r8
  unsigned int v53; // eax
  __int64 v54; // rbx
  struct CVectorShape *(__fastcall *v55)(CContainerVectorShape *, unsigned int); // rax
  __int64 v56; // rax
  DWORD v57; // ebx
  __int64 v58; // rcx
  int v59; // edx
  int v60; // eax
  unsigned int v61; // eax
  __int64 v62; // rcx
  __int64 v63; // rax
  __int64 v64; // rax
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // r8
  __int128 v67; // xmm0
  __int64 v68; // xmm1_8
  unsigned __int64 v69; // rax
  unsigned __int64 v70; // r9
  __int64 v71; // rbx
  unsigned __int64 v72; // r8
  unsigned __int64 v73; // rcx
  unsigned __int64 v74; // r15
  char *v75; // rdi
  __int128 v76; // xmm1
  char *v77; // rcx
  __int64 v78; // rax
  _BYTE *v79; // rbx
  __int128 v80; // xmm0
  unsigned __int64 v81; // r8
  const void *v82; // rdx
  size_t v83; // r8
  _QWORD *v84; // rcx
  _QWORD *v85; // rcx
  __int64 (*v86)(void); // rax
  __int64 v87; // rbx
  __int64 v88; // rcx
  unsigned int v89; // eax
  unsigned int v90; // ecx
  unsigned int v91; // edx
  _QWORD *v92; // r8
  struct CVectorShape *(__fastcall *v93)(CContainerVectorShape *, unsigned int); // rax
  __int64 v94; // rax
  __int64 v95; // rcx
  char v96; // dl
  float v97; // xmm8_4
  float v98; // xmm7_4
  float v99; // xmm1_4
  unsigned __int64 v100; // rdi
  __int64 v101; // rdx
  unsigned int v103; // r15d
  HANDLE ProcessHeap; // rax
  void *v105; // rax
  void *v106; // r13
  __int128 v107; // xmm1
  __int128 v108; // xmm0
  __int64 v109; // rax
  signed __int32 RenderTasks; // eax
  char v111; // dl
  unsigned __int64 v112; // rcx
  float v113; // xmm1_4
  float v114; // xmm0_4
  char v115; // al
  void *v116; // r15
  HANDLE v117; // rax
  unsigned __int64 v118; // r11
  unsigned __int64 v119; // rcx
  __int64 v120; // r10
  unsigned __int64 v121; // rdi
  LPVOID v122; // rax
  __int64 v123; // r8
  const void *v124; // rdx
  unsigned __int64 v125; // rbx
  __m128 *v126; // rcx
  __int64 v127; // rax
  char v128; // [rsp+38h] [rbp-D0h]
  char v129; // [rsp+39h] [rbp-CFh]
  char v130; // [rsp+3Ah] [rbp-CEh]
  __int128 v131; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v132; // [rsp+50h] [rbp-B8h]
  __int64 v133; // [rsp+58h] [rbp-B0h]
  struct D2D_SIZE_F v134; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v135; // [rsp+78h] [rbp-90h] BYREF
  signed __int64 v136; // [rsp+88h] [rbp-80h]
  struct D2D_RECT_F v137; // [rsp+98h] [rbp-70h] BYREF
  __int64 v138; // [rsp+A8h] [rbp-60h]
  _BYTE *v139; // [rsp+B8h] [rbp-50h]
  __int64 v140; // [rsp+C0h] [rbp-48h]
  __int128 v141; // [rsp+C8h] [rbp-40h]
  struct D2D_RECT_F v142; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v143; // [rsp+E8h] [rbp-20h]
  _BYTE v144[48]; // [rsp+F0h] [rbp-18h] BYREF
  unsigned __int64 v145; // [rsp+120h] [rbp+18h]
  int v146; // [rsp+128h] [rbp+20h]
  __int64 v147; // [rsp+12Ch] [rbp+24h]
  struct D2D_MATRIX_3X2_F v148; // [rsp+138h] [rbp+30h] BYREF
  struct D2D_POINT_2F v149[4]; // [rsp+150h] [rbp+48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v3 = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  *(_QWORD *)(a1 + 8) = a2;
LABEL_2:
  v6 = 1LL;
  while ( 2 )
  {
    v7 = (CSpriteVectorShape *)a3->m128_u64[1];
    v8 = 0;
    v130 = 1;
    v129 = 0;
    v9 = (CComponentTransform2D *)*((_QWORD *)v7 + 9);
    v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v7 + 64LL);
    if ( v10 == CContainerVectorShape::IsOfType )
    {
      if ( !CVectorShape::IsOfType((__int64)v7, 163) )
      {
        v128 = 0;
        goto LABEL_23;
      }
      v128 = 1;
LABEL_7:
      v130 = 0;
      v142 = (struct D2D_RECT_F)*((_OWORD *)v7 + 5);
      if ( !*((_BYTE *)v7 + 97) )
      {
        goto LABEL_23;
      }
      if ( a3[32].m128_i8[9] )
      {
        v11 = a3[4].m128_u64[0];
        v147 = 1065353216LL;
        *(_QWORD *)&v144[8] = 0LL;
        *(_QWORD *)&v144[40] = 1065353216LL;
        v12 = *(_DWORD *)(v11 - 20);
        *(_DWORD *)v144 = *(_DWORD *)(v11 - 24);
        *(_DWORD *)&v144[16] = *(_DWORD *)(v11 - 16);
        *(_DWORD *)&v144[4] = v12;
        v13 = *(_DWORD *)(v11 - 12);
        *(_OWORD *)&v144[24] = 0LL;
        v146 = 0;
        v14 = *(_DWORD *)(v11 - 8);
        *(_DWORD *)&v144[20] = v13;
        v145 = __PAIR64__(*(_DWORD *)(v11 - 4), v14);
        WORD2(v147) = 10248;
        CMILMatrix::Multiply((__m128 *)v144, a3 + 22, (struct CMILMatrix *)&a3[26].m128_i16[2]);
        a3[32].m128_i8[9] = 0;
      }
      v15 = (__int64)a3[26].m128_i64 + 4;
      v16 = a3[30].m128_i8[4];
      if ( (char)(4 * v16) >> 6 == 1 )
      {
        goto LABEL_89;
      }
      if ( (char)(4 * v16) >> 6 >= 0 )
      {
        goto LABEL_107;
      }
LABEL_12:
      x = v142.left + *(float *)(v15 + 48);
      y = v142.top + *(float *)(v15 + 52);
      v19 = v142.right + *(float *)(v15 + 48);
      v20 = v142.bottom + *(float *)(v15 + 52);
      goto LABEL_13;
    }
    if ( v10 == CSpriteVectorShape::IsOfType )
    {
      v115 = CSpriteVectorShape::IsOfType((__int64)v7, 163);
    }
    else
    {
      v115 = v10((__int64)v7, 163);
    }
    v128 = v115;
    if ( v115 )
    {
      goto LABEL_7;
    }
    while ( 1 )
    {
LABEL_23:
      if ( !v9 )
      {
        goto LABEL_36;
      }
      if ( a3[1].m128_u64[0] )
      {
        v24 = (struct D2D_SIZE_F)_mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      }
      else
      {
        v24 = (struct D2D_SIZE_F)a3[20].m128_u64[1];
      }
      v134 = v24;
      v25 = *(_QWORD *)v9;
      memset(&v148, 0, sizeof(v148));
      v26 = *(void (__fastcall **)(CComponentTransform2D *, const struct D2D_SIZE_F *, struct D2D_MATRIX_3X2_F *))(v25 + 208);
      if ( v26 == CComponentTransform2D::GetRealization )
      {
        CComponentTransform2D::GetRealization(v9, &v134, &v148);
      }
      else
      {
        v26(v9, &v134, &v148);
      }
      v27 = (char *)a3[4].m128_u64[0];
      v28 = a3[4].m128_u64[1];
      v9 = (CComponentTransform2D *)a3[3].m128_u64[1];
      v33 = (__m128)*((unsigned int *)v27 - 4);
      v29 = *((float *)v27 - 6) * v148.m21;
      v30 = *((float *)v27 - 5);
      v34 = (__m128)*((unsigned int *)v27 - 3);
      v31 = *((float *)v27 - 6) * v148.dx;
      v32 = *((float *)v27 - 3) * v148.m12;
      *(float *)&v135 = (float)(*((float *)v27 - 6) * v148.m11) + (float)(*((float *)v27 - 4) * v148.m12);
      *((float *)&v135 + 1) = (float)(v30 * v148.m11) + v32;
      *((float *)&v135 + 2) = v29 + (float)(v33.m128_f32[0] * v148.m22);
      v33.m128_f32[0] = (float)((float)(v33.m128_f32[0] * v148.dy) + v31) + *((float *)v27 - 2);
      v6 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - (char *)v9) >> 3);
      *((float *)&v135 + 3) = (float)(v34.m128_f32[0] * v148.m22) + (float)(v30 * v148.m21);
      v34.m128_f32[0] = (float)((float)(v34.m128_f32[0] * v148.dy) + (float)(v30 * v148.dx)) + *((float *)v27 - 1);
      if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v28 - (_QWORD)v27) >> 3) )
      {
        goto LABEL_29;
      }
      if ( v6 + 1 >= v6 )
      {
        break;
      }
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
LABEL_107:
      if ( CMILMatrix::IsTranslateAndScaleIgnoreZ<1>(v15)
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)v15 - 1.0) & _xmm) < 0.000081380211
        && COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v15 + 20) - 1.0) & _xmm) < 0.000081380211 )
      {
        *(_BYTE *)(v15 + 64) |= 0x30u;
        goto LABEL_12;
      }
      v16 = *(_BYTE *)(v15 + 64) & 0xCF | 0x10;
      *(_BYTE *)(v15 + 64) = v16;
LABEL_89:
      v96 = v16 >> 6;
      if ( v96 > 0 )
      {
        goto LABEL_129;
      }
      if ( v96 >= 0 )
      {
        v111 = *(_BYTE *)(v15 + 65);
        if ( (char)(4 * v111) >> 6 == 1 )
        {
          goto LABEL_128;
        }
        if ( (char)(4 * v111) >> 6 >= 0 )
        {
          if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(*(_DWORD *)(v15 + 28) & _xmm) * 61440.0)
                                            + (float)(COERCE_FLOAT(*(_DWORD *)(v15 + 12) & _xmm) * 61440.0))
                                    + COERCE_FLOAT(*(_DWORD *)(v15 + 60) & _xmm))
                            - 1.0) & _xmm) >= 0.000081380211 )
          {
            *(_BYTE *)(v15 + 65) = v111 & 0xCF | 0x10;
LABEL_128:
            *(_BYTE *)(v15 + 64) = *(_BYTE *)(v15 + 64) & 0x3F | 0x40;
LABEL_129:
            CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)v15, &v142, v149);
            x = v149[0].x;
            v112 = v6;
            y = v149[0].y;
            v19 = v149[0].x;
            v20 = v149[0].y;
            do
            {
              v113 = v149[v112].x;
              v114 = v149[v112].y;
              x = fminf(x, v113);
              ++v112;
              y = fminf(y, v114);
              v19 = fmaxf(v19, v113);
              v20 = fmaxf(v20, v114);
            }
            while ( v112 < 4 );
            goto LABEL_13;
          }
          *(_BYTE *)(v15 + 65) = v111 | 0x30;
        }
        if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v15 + 4) - 0.0) & _xmm) >= 0.000081380211
          || COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v15 + 16) - 0.0) & _xmm) >= 0.000081380211 )
        {
          goto LABEL_128;
        }
        *(_BYTE *)(v15 + 64) |= 0xC0u;
      }
      v97 = *(float *)(v15 + 20);
      x = (float)(*(float *)v15 * v142.left) + *(float *)(v15 + 48);
      v98 = (float)(v142.right * *(float *)v15) + *(float *)(v15 + 48);
      v99 = (float)(v142.bottom * v97) + *(float *)(v15 + 52);
      y = (float)(v142.top * v97) + *(float *)(v15 + 52);
      v19 = v98;
      v20 = v99;
      if ( *(float *)v15 <= 0.0 || v97 <= 0.0 )
      {
        if ( x > v98 )
        {
          v19 = (float)(*(float *)v15 * v142.left) + *(float *)(v15 + 48);
          v142.left = (float)(v142.right * *(float *)v15) + *(float *)(v15 + 48);
          x = v98;
        }
        if ( y > v99 )
        {
          v20 = y;
          v142.top = v99;
          y = v99;
        }
      }
LABEL_13:
      if ( v19 > x && v20 > y )
      {
        v21 = a3[21].m128_f32[2];
        v22 = a3[21].m128_f32[0];
        if ( v21 > v22 )
        {
          v23 = a3[21].m128_f32[3];
          if ( v23 > a3[21].m128_f32[1] && v19 > v22 && v21 > x && v20 > a3[21].m128_f32[1] && v23 > y )
          {
            v8 = 1;
          }
        }
      }
      v129 = v8;
    }
    v121 = detail::liberal_expansion_policy::expand(
             (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL,
             0xAAAAAAAAAAAAAAABuLL * ((__int64)(v28 - (_QWORD)v9) >> 3),
             v6 + 1);
    v122 = operator new[](saturated_mul(v121, 0x18uLL));
    v123 = a3[4].m128_i64[0];
    v124 = (const void *)a3[3].m128_u64[1];
    *(_QWORD *)&v142.left = v122;
    v125 = (unsigned __int64)v122;
    *(_QWORD *)&v142.right = v6;
    v143 = 0LL;
    v137 = v142;
    v138 = 0LL;
    std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
      (__int64)&v142,
      v124,
      v123,
      &v137);
    v126 = (__m128 *)a3[3].m128_u64[1];
    a3[3].m128_u64[1] = v125;
    if ( v126 == &a3[5] )
    {
      v126 = 0LL;
    }
    operator delete(v126);
    v9 = (CComponentTransform2D *)a3[3].m128_u64[1];
    v27 = (char *)v9 + 24 * v6;
    v127 = 3 * v121;
    a3[4].m128_u64[0] = (unsigned __int64)v27;
    v8 = v129;
    a3[4].m128_u64[1] = (unsigned __int64)v9 + 8 * v127;
LABEL_29:
    v133 = 0LL;
    v35 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - (char *)v9) >> 3);
    v138 = 0LL;
    v132 = 1LL;
    v36 = v35 - v6;
    *((_QWORD *)&v131 + 1) = (char *)v9 + 8 * ((v27 - (char *)v9) >> 3);
    if ( !*((_QWORD *)&v131 + 1) )
    {
      goto LABEL_73;
    }
    v138 = 1LL;
    v37 = 0xAAAAAAAAAAAAAAABuLL * ((v27 - (char *)v9) >> 3) - v6;
    if ( v36 > 1 )
    {
      v37 = 1LL;
    }
    v133 = 1LL;
    v38 = 24 * v37;
    v39 = &v27[-24 * v37];
    if ( v27 != &v27[-v38] )
    {
      v118 = v132;
      v119 = v133;
      v120 = *((_QWORD *)&v131 + 1) + 24LL;
      do
      {
        v27 -= 24;
        if ( !*((_QWORD *)&v131 + 1) )
        {
          goto LABEL_73;
        }
        if ( !v119 )
        {
          goto LABEL_73;
        }
        --v119;
        v120 -= 24LL;
        if ( v119 >= v118 )
        {
          goto LABEL_73;
        }
        *(_OWORD *)v120 = *(_OWORD *)v27;
        *(_QWORD *)(v120 + 16) = *((_QWORD *)v27 + 2);
      }
      while ( v27 != v39 );
    }
    if ( v36 <= 1 )
    {
      goto LABEL_34;
    }
    if ( v35 && (!v9 || v35 < 0) )
    {
LABEL_73:
      _invalid_parameter_noinfo_noreturn();
    }
    v132 = v35;
    v133 = v35;
    *((_QWORD *)&v131 + 1) = v9;
    std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
      (__int64)&v137,
      (char *)v9 + 24 * v6,
      (__int64)v9 + 24 * v35 - 24,
      (_QWORD *)&v131 + 1);
LABEL_34:
    a3[4].m128_u64[0] += 24LL;
    v40 = 3 * v6;
    LODWORD(v6) = 1;
    *(_OWORD *)((char *)v9 + 8 * v40) = v135;
    *((_QWORD *)v9 + v40 + 2) = _mm_unpacklo_ps(v33, v34).m128_u64[0];
    a3[32].m128_i8[8] = 1;
    if ( !v128 )
    {
      a3[32].m128_i8[9] = 1;
    }
LABEL_36:
    if ( !v8 )
    {
      goto LABEL_76;
    }
    if ( a3[32].m128_i8[8] )
    {
      v65 = a3[4].m128_u64[0];
      v66 = a3[32].m128_u64[0];
      *(_DWORD *)v144 = v6;
      v67 = *(_OWORD *)(v65 - 24);
      v68 = *(_QWORD *)(v65 - 8);
      v69 = a3[31].m128_u64[1];
      *(_QWORD *)&v144[24] = v68;
      v139 = (_BYTE *)v69;
      *(_OWORD *)&v144[8] = v67;
      if ( v69 == v66 )
      {
        v70 = a3[31].m128_u64[0];
        v71 = (__int64)(v69 - v70) / 56;
        if ( v71 == 0x492492492492492LL )
        {
          std::_Xlength_error((__int64)"vector too long");
        }
        v72 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v66 - v70) >> 3);
        *(_QWORD *)&v142.left = v71 + 1;
        v73 = v72 >> 1;
        if ( v72 > 0x492492492492492LL - (v72 >> 1) )
        {
          v74 = 0x492492492492492LL;
        }
        else
        {
          v74 = v73 + v72;
          if ( v73 + v72 < v71 + 1 )
          {
            v74 = v71 + 1;
          }
          if ( v74 > 0x492492492492492LL )
          {
            std::_Throw_bad_array_new_length();
          }
        }
        v75 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(56 * v74);
        v76 = *(_OWORD *)&v144[16];
        v77 = v75;
        v78 = 56 * v71;
        v79 = v139;
        v140 = v78;
        *(_OWORD *)&v75[v78] = *(_OWORD *)v144;
        v80 = *(_OWORD *)&v144[32];
        *(_OWORD *)&v75[v78 + 16] = v76;
        *(_QWORD *)&v76 = v145;
        *(_OWORD *)&v75[v78 + 32] = v80;
        *(_QWORD *)&v75[v78 + 48] = v76;
        v81 = a3[31].m128_u64[1];
        v82 = (const void *)a3[31].m128_u64[0];
        if ( v79 == (_BYTE *)v81 )
        {
          v83 = v81 - (_QWORD)v82;
        }
        else
        {
          memmove_0(v75, v82, v79 - (_BYTE *)v82);
          v82 = v79;
          v83 = a3[31].m128_u64[1] - (_QWORD)v79;
          v77 = &v75[v140 + 56];
        }
        memmove_0(v77, v82, v83);
        v84 = (_QWORD *)a3[31].m128_u64[0];
        if ( v84 )
        {
          if ( (unsigned __int64)(8 * ((__int64)(a3[32].m128_u64[0] - (_QWORD)v84) >> 3)) >= 0x1000 )
          {
            if ( (unsigned __int64)v84 - *(v84 - 1) - 8 > 0x1F )
            {
              goto LABEL_73;
            }
            v84 = (_QWORD *)*(v84 - 1);
          }
          operator delete(v84);
        }
        v109 = 56LL * *(_QWORD *)&v142.left;
        a3[31].m128_u64[0] = (unsigned __int64)v75;
        a3[31].m128_u64[1] = (unsigned __int64)&v75[v109];
        a3[32].m128_u64[0] = (unsigned __int64)&v75[56 * v74];
      }
      else
      {
        v107 = *(_OWORD *)&v144[16];
        *(_OWORD *)v69 = *(_OWORD *)v144;
        v108 = *(_OWORD *)&v144[32];
        *(_OWORD *)(v69 + 16) = v107;
        *(_QWORD *)&v107 = v145;
        *(_OWORD *)(v69 + 32) = v108;
        *(_QWORD *)(v69 + 48) = v107;
        a3[31].m128_u64[1] += 56LL;
      }
      a3[32].m128_i8[8] = 0;
    }
    RenderTasks = CSpriteVectorShape::CreateRenderTasks(v7, (struct CShapeDrawingContext *)a3);
    v57 = RenderTasks;
    if ( RenderTasks >= 0 )
    {
LABEL_76:
      if ( !v130 )
      {
        goto LABEL_38;
      }
      v85 = *(_QWORD **)(a1 + 8);
      v86 = *(__int64 (**)(void))(*v85 + 312LL);
      if ( (char *)v86 == (char *)CContainerVectorShape::GetChildrenCount )
      {
        v87 = (__int64)(v85[14] - v85[13]) >> 3;
      }
      else
      {
        LODWORD(v87) = v86();
      }
      if ( !(_DWORD)v87 )
      {
        goto LABEL_38;
      }
      *(_QWORD *)&v141 = *(_QWORD *)(a1 + 16);
      *((_QWORD *)&v141 + 1) = *(unsigned int *)(a1 + 24);
      v88 = *(unsigned int *)(a1 + 40);
      if ( (_DWORD)v88 != *(_DWORD *)(a1 + 44) )
      {
        goto LABEL_78;
      }
      v100 = 2LL * *(unsigned int *)(a1 + 44);
      if ( v100 <= 0xFFFFFFFF )
      {
        if ( (unsigned int)v100 <= 0x40 )
        {
          LODWORD(v100) = 64;
        }
        v103 = 16 * v88;
        if ( (unsigned __int64)(16 * v88) <= 0xFFFFFFFF )
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v100 <= 0x10 )
          {
            v57 = -2147024809;
          }
          else
          {
            ProcessHeap = GetProcessHeap();
            v105 = HeapAlloc(ProcessHeap, 0, 16LL * (unsigned int)v100);
            v106 = v105;
            if ( v105 )
            {
              memcpy_0(v105, *(const void **)(a1 + 32), v103);
              v116 = *(void **)(a1 + 32);
              if ( v116 )
              {
                v117 = GetProcessHeap();
                HeapFree(v117, 0, v116);
              }
              *(_QWORD *)(a1 + 32) = v106;
              *(_DWORD *)(a1 + 44) = v100;
LABEL_78:
              *(_OWORD *)(*(_QWORD *)(a1 + 32) + 16LL * *(unsigned int *)(a1 + 40)) = v141;
              v89 = *(_DWORD *)(a1 + 52);
              v90 = *(_DWORD *)(a1 + 40) + 1;
              *(_DWORD *)(a1 + 40) = v90;
              if ( v89 <= v90 )
              {
                v89 = v90;
              }
              *(_DWORD *)(a1 + 52) = v89;
              if ( *(_DWORD *)(a1 + 28) == 1 )
              {
                v91 = 0;
              }
              else
              {
                v91 = v87 - 1;
              }
              *(_DWORD *)(a1 + 24) = v91;
              v92 = *(_QWORD **)(a1 + 8);
              v93 = *(struct CVectorShape *(__fastcall **)(CContainerVectorShape *, unsigned int))(*v92 + 320LL);
              if ( v93 == CContainerVectorShape::GetChildAt )
              {
                v94 = *(_QWORD *)(v92[13] + 8LL * v91);
              }
              else
              {
                v94 = ((__int64 (__fastcall *)(_QWORD))v93)(*(_QWORD *)(a1 + 8));
              }
              v95 = *(_QWORD *)(a1 + 8);
              ++*(_DWORD *)(a1 + 4);
              v6 = 1LL;
              *(_QWORD *)(a1 + 16) = v95;
              *(_QWORD *)(a1 + 8) = v94;
              if ( !v94 )
              {
                while ( 1 )
                {
LABEL_38:
                  v41 = (_QWORD *)a3->m128_u64[1];
                  if ( v41[9] )
                  {
                    v42 = a3[4].m128_u64[0];
                    v43 = a3[3].m128_u64[1];
                    v44 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v42 - 24 - v43) >> 3);
                    v45 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v42 - v43) >> 3);
                    if ( v44 + 1 > v45 )
                    {
                      std::_Xoverflow_error((__int64)"overflow");
                      __debugbreak();
                      JUMPOUT(0x1800DF012LL);
                    }
                    if ( v44 + 1 != v45 )
                    {
                      if ( v44 && (!v43 || v44 < 0 || v45 < v44) )
                      {
                        _invalid_parameter_noinfo_noreturn();
                      }
                      *(_QWORD *)&v135 = a3[3].m128_u64[1];
                      *((_QWORD *)&v135 + 1) = v45;
                      v136 = v44;
                      std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
                        (__int64)&v137,
                        (const void *)(v43 + 24 * (v44 + 1)),
                        v43 + 24 * v45,
                        &v135);
                    }
                    a3[4].m128_u64[0] -= 24LL;
                    a3[32].m128_i8[8] = 1;
                    v46 = *(bool (__fastcall **)(__int64, int))(*v41 + 64LL);
                    if ( v46 == CContainerVectorShape::IsOfType )
                    {
                      v47 = CVectorShape::IsOfType((__int64)v41, 163);
                    }
                    else
                    {
                      v47 = v46((__int64)v41, 163);
                    }
                    if ( !v47 )
                    {
                      a3[32].m128_i8[9] = 1;
                    }
                  }
                  v48 = *(_QWORD **)(a1 + 16);
                  if ( v48
                    && (*(_DWORD *)(a1 + 28) == 1
                     && *(_DWORD *)(a1 + 24) != -1
                     && ((v49 = *(__int64 (__fastcall **)(CContainerVectorShape *))(*v48 + 312LL),
                          v49 != CContainerVectorShape::GetChildrenCount)
                       ? (LODWORD(v50) = ((__int64 (*)(void))v49)())
                       : (v50 = (__int64)(v48[14] - v48[13]) >> 3),
                         v51 = *(_DWORD *)(a1 + 24),
                         v51 + 1 < (unsigned int)v50)
                     || !*(_DWORD *)(a1 + 28) && (v51 = *(_DWORD *)(a1 + 24)) != 0) )
                  {
                    v52 = *(_QWORD **)(a1 + 16);
                    v53 = v51 - 1;
                    v54 = (unsigned int)(v51 + 1);
                    if ( *(_DWORD *)(a1 + 28) != 1 )
                    {
                      v54 = v53;
                    }
                    v55 = *(struct CVectorShape *(__fastcall **)(CContainerVectorShape *, unsigned int))(*v52 + 320LL);
                    if ( v55 == CContainerVectorShape::GetChildAt )
                    {
                      v56 = *(_QWORD *)(v52[13] + 8 * v54);
                    }
                    else
                    {
                      v56 = (__int64)v55(*(CContainerVectorShape **)(a1 + 16), v54);
                    }
                    *(_DWORD *)(a1 + 24) = v54;
                    v57 = 0;
                    *(_QWORD *)(a1 + 8) = v56;
                    if ( v56 )
                    {
                      goto LABEL_2;
                    }
                  }
                  else
                  {
                    v57 = 1;
                  }
                  if ( *(_DWORD *)(a1 + 4) )
                  {
                    v58 = 0LL;
                    v142.bottom = 0.0;
                    v59 = 0;
                    v60 = *(_DWORD *)(a1 + 40);
                    if ( v60 )
                    {
                      v61 = v60 - 1;
                      *(_DWORD *)(a1 + 40) = v61;
                      v62 = v61;
                      v63 = *(_QWORD *)(a1 + 32);
                      v62 *= 2LL;
                      v59 = *(_DWORD *)(v63 + 8 * v62 + 8);
                      v58 = *(_QWORD *)(v63 + 8 * v62);
                    }
                    v64 = *(_QWORD *)(a1 + 16);
                    *(_QWORD *)(a1 + 16) = v58;
                    --*(_DWORD *)(a1 + 4);
                    *(_QWORD *)(a1 + 8) = v64;
                    *(_DWORD *)(a1 + 24) = v59;
                    if ( v64 )
                    {
                      continue;
                    }
                  }
                  goto LABEL_100;
                }
              }
              continue;
            }
            v57 = -2147024882;
          }
          v101 = 104LL;
LABEL_99:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v101,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v57);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v57);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x87u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x29u, 0LL);
          goto LABEL_100;
        }
        v101 = 101LL;
      }
      else
      {
        v101 = 98LL;
      }
      v57 = -2147024362;
      goto LABEL_99;
    }
    break;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, RenderTasks, 0x148u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x24u, 0LL);
LABEL_100:
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 40) = 0;
  CWatermarkStack<CGraphWalker<CVectorShape>::CFrame,64,2,10>::Optimize(a1 + 32);
  if ( (v57 & 0x80000000) != 0 )
  {
    return v57;
  }
  return v3;
}
