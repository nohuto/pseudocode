/*
 * XREFs of ?ProcessVisualsWorldTransformAndClip@CPreComputeContext@@AEAAJPEAVCVisual@@0PEAVSubTreeContext@1@PEAVCMILMatrix@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?GetBoundingRect@CRegion@FastRegion@@QEBA_NAEAUtagRECT@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Transform2DRectToPerspective@CMILMatrix@@QEBAXAEBUD2D_RECT_F@@QEAUD2D_POINT_2F@@@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CPreComputeContext::ProcessVisualsWorldTransformAndClip(
        CPreComputeContext *this,
        struct CVisual *a2,
        struct CVisual *a3,
        struct CPreComputeContext::SubTreeContext *a4,
        struct CMILMatrix *a5)
{
  _QWORD **v5; // rdi
  char *v8; // r13
  bool v9; // bl
  struct CMILMatrix *v10; // rax
  __int64 v11; // r8
  CGeometry *v13; // rcx
  signed __int32 ShapeData; // eax
  int v15; // ebx
  CRectanglesShape *v16; // r12
  signed __int32 v17; // r13d
  __int64 (__fastcall *v18)(__int64, struct D2D_RECT_F *, __int64); // rax
  _OWORD *v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  unsigned int v26; // eax
  unsigned int v27; // ecx
  __int64 v28; // rbx
  __int64 v29; // r8
  __int64 v30; // rax
  _BYTE *v31; // rdx
  unsigned int k; // ecx
  _QWORD *v33; // rdx
  _QWORD *m; // rax
  signed __int32 TightBounds; // eax
  CRectanglesShape *(__fastcall *v36)(CRectanglesShape *, char); // rax
  unsigned __int64 v37; // r13
  char v38; // cl
  float x; // xmm5_4
  float v40; // xmm3_4
  float y; // xmm4_4
  float v42; // xmm2_4
  __int64 v43; // rdx
  __m128 v44; // xmm6
  float v45; // xmm7_4
  float v46; // xmm0_4
  __m128 v47; // xmm6
  float v48; // xmm4_4
  float v49; // xmm1_4
  __m128 v50; // xmm6
  float v51; // xmm3_4
  __m128 v52; // xmm6
  unsigned int v53; // eax
  unsigned int v54; // ecx
  __int64 v55; // rbx
  __int64 v56; // r8
  __int64 v57; // rax
  _BYTE *v58; // rdx
  __int64 i; // rcx
  _QWORD **v60; // rcx
  _QWORD *v61; // rcx
  _QWORD *j; // rax
  char v63; // dl
  int v64; // xmm12_4
  int v65; // xmm10_4
  float v66; // xmm7_4
  float v67; // xmm2_4
  int v68; // xmm11_4
  float v69; // xmm3_4
  float v70; // xmm8_4
  int v71; // xmm4_4
  float v72; // xmm13_4
  float v73; // xmm9_4
  float v74; // xmm5_4
  __int64 v75; // rax
  unsigned int v76; // r12d
  __int64 v77; // rdx
  DWORD v78; // ebx
  unsigned __int64 v79; // rbx
  __int64 v80; // rdx
  DWORD v81; // ebx
  HANDLE ProcessHeap; // rax
  void *v83; // rax
  void *v84; // rbx
  float v85; // xmm1_4
  float v86; // xmm0_4
  unsigned int v87; // r12d
  void *v88; // rax
  void *v89; // r13
  HANDLE v90; // rax
  __int64 v91; // r13
  bool v92; // [rsp+30h] [rbp-D0h] BYREF
  CPolygonShape *v93[2]; // [rsp+38h] [rbp-C8h] BYREF
  float v94; // [rsp+50h] [rbp-B0h] BYREF
  float v95; // [rsp+54h] [rbp-ACh]
  int v96; // [rsp+5Ch] [rbp-A4h]
  float v97; // [rsp+60h] [rbp-A0h]
  float v98; // [rsp+64h] [rbp-9Ch]
  int v99; // [rsp+6Ch] [rbp-94h]
  float v100; // [rsp+80h] [rbp-80h]
  float v101; // [rsp+84h] [rbp-7Ch]
  int v102; // [rsp+8Ch] [rbp-74h]
  int v103; // [rsp+90h] [rbp-70h]
  size_t Size[2]; // [rsp+A0h] [rbp-60h] BYREF
  struct D2D_POINT_2F v105[2]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+98h]

  v5 = 0LL;
  v8 = 0LL;
  v103 = 0;
  v92 = 0;
  v9 = 0;
  if ( *((_QWORD *)a2 + 31) && *((char *)a2 + 105) >= 0 && (!a3 || *((_DWORD *)a3 + 28) != 1) )
  {
    if ( *((_DWORD *)a2 + 28) != 1
      || ((v75 = *((_QWORD *)a2 + 10), (v75 & 2) == 0)
        ? (LODWORD(v75) = v75 & 1)
        : (v75 = *(_QWORD *)(v75 & 0xFFFFFFFFFFFFFFFCuLL)),
          !(_DWORD)v75) )
    {
      v9 = 1;
    }
  }
  v10 = (struct CMILMatrix *)&v94;
  if ( !v9 )
  {
    v10 = 0LL;
  }
  CVisual::EnsureWorldTransform(a2, *((const struct CVisualTree **)a4 + 41), a5, &v92, v10);
  v11 = 8LL;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  v13 = (CGeometry *)*((_QWORD *)a2 + 31);
  v93[0] = 0LL;
  LOBYTE(v93[1]) = 0;
  *(_OWORD *)Size = 0LL;
  ShapeData = CGeometry::GetShapeData(v13, (const struct D2D_SIZE_F *)a2 + 18, v93);
  v15 = ShapeData;
  if ( ShapeData >= 0 )
  {
    v16 = v93[0];
    v17 = -2003304309;
    if ( v93[0] )
    {
      v18 = *(__int64 (__fastcall **)(__int64, struct D2D_RECT_F *, __int64))(*(_QWORD *)v93[0] + 48LL);
      if ( v18 == CRectanglesShape::GetTightBounds )
      {
        v19 = (_OWORD *)*((_QWORD *)v93[0] + 2);
        if ( *((_OWORD **)v93[0] + 3) != v19 )
        {
          v20 = 1LL;
          *(_OWORD *)Size = *v19;
          v21 = *((_QWORD *)v93[0] + 2);
          if ( (unsigned __int64)((*((_QWORD *)v93[0] + 3) - v21) >> 4) > 1 )
          {
            v91 = 16LL;
            do
            {
              TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
                (float *)Size,
                (float *)(v21 + v91));
              v21 = *((_QWORD *)v16 + 2);
              v91 += 16LL;
              ++v20;
            }
            while ( v20 < (*((_QWORD *)v16 + 3) - v21) >> 4 );
            v16 = v93[0];
          }
        }
        goto LABEL_18;
      }
      if ( (char *)v18 == (char *)CRegionShape::GetTightBounds )
      {
        *(_OWORD *)&v105[0].x = 0LL;
        if ( FastRegion::CRegion::GetBoundingRect((LONG **)v93[0] + 2, (struct tagRECT *)v105) )
        {
          *(float *)Size = (float)SLODWORD(v105[0].x);
          *((float *)Size + 1) = (float)SLODWORD(v105[0].y);
          *(float *)&Size[1] = (float)SLODWORD(v105[1].x);
          *((float *)&Size[1] + 1) = (float)SLODWORD(v105[1].y);
        }
        v16 = v93[0];
        v15 = 0;
        goto LABEL_52;
      }
      if ( (char *)v18 == (char *)CRoundedRectangleShape::GetTightBounds )
      {
        TightBounds = CRoundedRectangleShape::GetTightBounds(v93[0], (struct D2D_RECT_F *)Size, 0LL);
      }
      else
      {
        TightBounds = v18((__int64)v93[0], (struct D2D_RECT_F *)Size, 0LL);
      }
      v17 = TightBounds;
      v15 = TightBounds;
      if ( TightBounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, TightBounds, 0x140u, 0LL);
LABEL_47:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x67u, 0LL);
        goto LABEL_48;
      }
      v16 = v93[0];
    }
    v15 = v17;
    if ( v17 >= 0 )
    {
      goto LABEL_50;
    }
    goto LABEL_47;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, ShapeData, 0x66u, 0LL);
LABEL_48:
  v16 = v93[0];
LABEL_50:
  if ( v15 == -2003304438 || v15 == -2003304309 )
  {
    LODWORD(Size[0]) = _xmm;
    HIDWORD(Size[1]) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 255).m128_u32[0];
    HIDWORD(Size[0]) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 85).m128_u32[0];
    LODWORD(Size[1]) = _mm_shuffle_ps((__m128)_xmm, (__m128)_xmm, 170).m128_u32[0];
LABEL_18:
    v15 = 0;
  }
LABEL_52:
  if ( !LOBYTE(v93[1]) || !v16 )
  {
    goto LABEL_56;
  }
  v36 = **(CRectanglesShape *(__fastcall ***)(CRectanglesShape *, char))v16;
  if ( v36 == CRectanglesShape::`scalar deleting destructor' )
  {
    CRectanglesShape::~CRectanglesShape(v16);
    CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v16);
LABEL_56:
    v37 = 1LL;
    goto LABEL_57;
  }
  if ( v36 == CRoundedRectangleShape::`vector deleting destructor' )
  {
    CRoundedRectangleShape::~CRoundedRectangleShape(v16);
    CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v16);
    goto LABEL_56;
  }
  v37 = 1LL;
  if ( v36 == CPolygonShape::`scalar deleting destructor' )
  {
    CPolygonShape::`scalar deleting destructor'(v16, 1);
  }
  else
  {
    v36(v16, 1);
  }
LABEL_57:
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      295LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
      (const char *)(unsigned int)v15);
    return (unsigned int)v15;
  }
  v38 = v103;
  if ( (char)(4 * v103) >> 6 == 1 )
  {
    v63 = BYTE1(v103);
    v64 = v102;
    v65 = v99;
    v66 = v98;
    v67 = v97;
    v68 = v96;
    v69 = v95;
    v70 = v94;
    v71 = _xmm;
    v72 = FLOAT_61440_0;
    v73 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
    v74 = FLOAT_0_000081380211;
    goto LABEL_93;
  }
  if ( (char)(4 * v103) >> 6 < 0 )
  {
LABEL_61:
    x = v100 + *(float *)Size;
    v40 = v100 + *(float *)&Size[1];
    y = v101 + *((float *)Size + 1);
    v42 = v101 + *((float *)&Size[1] + 1);
    goto LABEL_62;
  }
  v66 = v98;
  v64 = v102;
  v65 = v99;
  v67 = v97;
  v68 = v96;
  v69 = v95;
  v70 = v94;
  v71 = _xmm;
  v72 = FLOAT_61440_0;
  v73 = *(float *)&`CVisual::SetOpacityInternal'::`2'::sc_defaultValue;
  v74 = FLOAT_0_000081380211;
  v63 = BYTE1(v103);
  if ( (char)v103 >> 6 == 1 )
  {
    goto LABEL_114;
  }
  if ( (char)v103 >> 6 < 0 )
  {
LABEL_113:
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v94 - 1.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v98 - 1.0) & _xmm) < 0.000081380211 )
    {
      goto LABEL_61;
    }
LABEL_114:
    v38 = v38 & 0xCF | 0x10;
    LOBYTE(v103) = v38;
    goto LABEL_93;
  }
  if ( (char)(4 * BYTE1(v103)) >> 6 != 1 )
  {
    if ( (char)(4 * BYTE1(v103)) >> 6 >= 0 )
    {
      if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(
                          (float)((float)((float)(COERCE_FLOAT(v99 & _xmm) * 61440.0)
                                        + (float)(COERCE_FLOAT(v96 & _xmm) * 61440.0))
                                + COERCE_FLOAT(v102 & _xmm))
                        - 1.0) & _xmm) >= 0.000081380211 )
      {
        v63 = BYTE1(v103) & 0xCF | 0x10;
        BYTE1(v103) = v63;
        goto LABEL_155;
      }
      v63 = BYTE1(v103) | 0x30;
      BYTE1(v103) |= 0x30u;
    }
    if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v95 - 0.0) & _xmm) < 0.000081380211
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(v97 - 0.0) & _xmm) < 0.000081380211 )
    {
      v38 = v103 | 0xC0;
      goto LABEL_113;
    }
  }
LABEL_155:
  v38 = v103 & 0xF | 0x50;
  LOBYTE(v103) = v38;
LABEL_93:
  if ( v38 >> 6 == 1 )
  {
    goto LABEL_133;
  }
  if ( v38 >> 6 < 0 )
  {
    goto LABEL_95;
  }
  if ( (char)(4 * v63) >> 6 == 1 )
  {
    goto LABEL_132;
  }
  if ( (char)(4 * v63) >> 6 >= 0 )
  {
    if ( v74 > COERCE_FLOAT(COERCE_UNSIGNED_INT(
                              (float)((float)((float)(COERCE_FLOAT(v65 & v71) * v72)
                                            + (float)(COERCE_FLOAT(v68 & v71) * v72))
                                    + COERCE_FLOAT(v64 & v71))
                            - v73) & v71) )
    {
      BYTE1(v103) = v63 | 0x30;
      goto LABEL_131;
    }
    BYTE1(v103) = v63 & 0xCF | 0x10;
LABEL_132:
    LOBYTE(v103) = v38 & 0x3F | 0x40;
LABEL_133:
    CMILMatrix::Transform2DRectToPerspective((CMILMatrix *)&v94, (const struct D2D_RECT_F *)Size, v105);
    x = v105[0].x;
    y = v105[0].y;
    v40 = v105[0].x;
    v42 = v105[0].y;
    do
    {
      v85 = v105[v37].x;
      v86 = v105[v37].y;
      x = fminf(x, v85);
      ++v37;
      y = fminf(y, v86);
      v40 = fmaxf(v40, v85);
      v42 = fmaxf(v42, v86);
    }
    while ( v37 < 4 );
    goto LABEL_62;
  }
LABEL_131:
  if ( v74 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v69 - 0.0) & v71)
    || v74 <= COERCE_FLOAT(COERCE_UNSIGNED_INT(v67 - 0.0) & v71) )
  {
    goto LABEL_132;
  }
LABEL_95:
  x = (float)(v70 * *(float *)Size) + v100;
  y = (float)(v66 * *((float *)Size + 1)) + v101;
  v40 = (float)(v70 * *(float *)&Size[1]) + v100;
  v42 = (float)(v66 * *((float *)&Size[1] + 1)) + v101;
  if ( v70 <= 0.0 || v66 <= 0.0 )
  {
    if ( x > v40 )
    {
      x = (float)(v70 * *(float *)&Size[1]) + v100;
      v40 = (float)(v70 * *(float *)Size) + v100;
    }
    if ( y > v42 )
    {
      y = (float)(v66 * *((float *)&Size[1] + 1)) + v101;
      v42 = (float)(v66 * *((float *)Size + 1)) + v101;
    }
  }
LABEL_62:
  v43 = *((unsigned int *)a4 + 76);
  *(_OWORD *)v93 = 0LL;
  if ( (_DWORD)v43 )
  {
    v44 = *(__m128 *)(*((_QWORD *)a4 + 37) + 16LL * (unsigned int)(v43 - 1));
  }
  else
  {
    v44 = (__m128)_xmm;
  }
  *(__m128 *)v93 = v44;
  v45 = v44.m128_f32[0];
  if ( x > v44.m128_f32[0] )
  {
    v44.m128_f32[0] = x;
    v45 = x;
    *(__m128 *)v93 = v44;
  }
  v46 = _mm_shuffle_ps(v44, v44, 85).m128_f32[0];
  if ( y > v46 )
  {
    v46 = y;
    v47 = _mm_shuffle_ps(*(__m128 *)v93, *(__m128 *)v93, 225);
    v47.m128_f32[0] = y;
    v44 = _mm_shuffle_ps(v47, v47, 225);
    *(__m128 *)v93 = v44;
  }
  v48 = v46;
  v49 = _mm_shuffle_ps(v44, v44, 170).m128_f32[0];
  if ( v49 > v40 )
  {
    v49 = v40;
    v50 = _mm_shuffle_ps(*(__m128 *)v93, *(__m128 *)v93, 210);
    v50.m128_f32[0] = v40;
    v44 = _mm_shuffle_ps(v50, v50, 201);
    *(__m128 *)v93 = v44;
  }
  v51 = _mm_shuffle_ps(v44, v44, 255).m128_f32[0];
  if ( v51 > v42 )
  {
    v51 = v42;
    v48 = v46;
    v52 = _mm_shuffle_ps(*(__m128 *)v93, *(__m128 *)v93, 147);
    v52.m128_f32[0] = v42;
    v44 = _mm_shuffle_ps(v52, v52, 57);
    *(__m128 *)v93 = v44;
  }
  if ( v49 <= v45 || v51 <= v48 )
  {
    v93[1] = 0LL;
    v93[0] = 0LL;
    v44 = 0u;
  }
  if ( (_DWORD)v43 != *((_DWORD *)a4 + 77) )
  {
    goto LABEL_75;
  }
  v79 = 2LL * *((unsigned int *)a4 + 77);
  if ( v79 > 0xFFFFFFFF )
  {
    v80 = 98LL;
LABEL_119:
    v81 = -2147024362;
    goto LABEL_120;
  }
  if ( (unsigned int)v79 <= 8 )
  {
    LODWORD(v79) = 8;
  }
  v87 = 16 * v43;
  if ( (unsigned __int64)(16 * v43) > 0xFFFFFFFF )
  {
    v80 = 101LL;
    goto LABEL_119;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)v79 <= 0x10 )
  {
    v81 = -2147024809;
  }
  else
  {
    v88 = MIDL_user_allocate(16LL * (unsigned int)v79);
    v89 = v88;
    if ( v88 )
    {
      memcpy_0(v88, *((const void **)a4 + 37), v87);
      operator delete(*((void **)a4 + 37));
      *((_QWORD *)a4 + 37) = v89;
      *((_DWORD *)a4 + 77) = v79;
LABEL_75:
      v8 = 0LL;
      *(__m128 *)(*((_QWORD *)a4 + 37) + 16LL * *((unsigned int *)a4 + 76)) = v44;
      v53 = *((_DWORD *)a4 + 79);
      v54 = *((_DWORD *)a4 + 76) + 1;
      *((_DWORD *)a4 + 76) = v54;
      if ( v53 <= v54 )
      {
        v53 = v54;
      }
      *((_DWORD *)a4 + 79) = v53;
      v55 = *((_QWORD *)a4 + 41);
      if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v55 + 184LL))(v55) )
      {
        v8 = (char *)a2 + 328;
      }
      else
      {
        v56 = *((_QWORD *)a2 + 29);
        if ( *(int *)v56 < 0 )
        {
          v57 = *(unsigned int *)(v56 + 4);
          v58 = (_BYTE *)(v56 + 8);
          for ( i = 0LL; (unsigned int)i < (unsigned int)v57; ++v58 )
          {
            if ( *v58 == 1 )
            {
              break;
            }
            i = (unsigned int)(i + 1);
          }
          v60 = (unsigned int)i >= (unsigned int)v57
              ? 0LL
              : (_QWORD **)(v56 + v57 + 15 + 8 * i - (((_BYTE)v57 + 15) & 7));
          v61 = *v60;
          if ( v61 )
          {
            for ( j = (_QWORD *)*v61; j != v61; j = (_QWORD *)*j )
            {
              if ( j[4] == v55 )
              {
                v8 = (char *)(j - 44);
                break;
              }
            }
          }
        }
      }
      v8[9] = 1;
      v11 = 8LL;
LABEL_6:
      if ( !v92 )
      {
        return 0LL;
      }
      v22 = *((unsigned int *)a4 + 70);
      v23 = *((unsigned int *)a4 + 71);
      if ( (_DWORD)v22 != (_DWORD)v23 )
      {
        goto LABEL_20;
      }
      v76 = 2 * v23;
      if ( (unsigned __int64)(2 * v23) <= 0xFFFFFFFF )
      {
        if ( v76 <= 8 )
        {
          v76 = 8;
        }
        Size[0] = 68 * v22;
        if ( (unsigned __int64)(68 * v22) <= 0xFFFFFFFF )
        {
          if ( 0xFFFFFFFFFFFFFFFFuLL / v76 <= 0x44 )
          {
            v78 = -2147024809;
          }
          else
          {
            ProcessHeap = GetProcessHeap();
            v83 = HeapAlloc(ProcessHeap, 0, 68LL * v76);
            v84 = v83;
            if ( v83 )
            {
              memcpy_0(v83, *((const void **)a4 + 34), LODWORD(Size[0]));
              Size[0] = *((_QWORD *)a4 + 34);
              if ( Size[0] )
              {
                v90 = GetProcessHeap();
                HeapFree(v90, 0, (LPVOID)Size[0]);
              }
              *((_QWORD *)a4 + 34) = v84;
              *((_DWORD *)a4 + 71) = v76;
LABEL_20:
              v24 = *((_QWORD *)a4 + 34);
              v25 = 68LL * *((unsigned int *)a4 + 70);
              *(_OWORD *)(v25 + v24) = *(_OWORD *)a5;
              *(_OWORD *)(v25 + v24 + 16) = *((_OWORD *)a5 + 1);
              *(_OWORD *)(v25 + v24 + 32) = *((_OWORD *)a5 + 2);
              *(_OWORD *)(v25 + v24 + 48) = *((_OWORD *)a5 + 3);
              *(_DWORD *)(v25 + v24 + 64) = *((_DWORD *)a5 + 16);
              v26 = *((_DWORD *)a4 + 73);
              v27 = *((_DWORD *)a4 + 70) + 1;
              *((_DWORD *)a4 + 70) = v27;
              if ( v26 <= v27 )
              {
                v26 = v27;
              }
              *((_DWORD *)a4 + 73) = v26;
              goto LABEL_23;
            }
            v78 = -2147024882;
          }
          v77 = 104LL;
LABEL_110:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v77,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v78);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            131LL,
            (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
            (const char *)v78);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v78, 0x36u, 0LL);
LABEL_23:
          if ( !v8 )
          {
            v28 = *((_QWORD *)a4 + 41);
            v8 = 0LL;
            if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v28 + 184LL))(v28, v25, v11) )
            {
              v8 = (char *)a2 + 328;
            }
            else
            {
              v29 = *((_QWORD *)a2 + 29);
              if ( *(int *)v29 < 0 )
              {
                v30 = *(unsigned int *)(v29 + 4);
                v31 = (_BYTE *)(v29 + 8);
                for ( k = 0; k < (unsigned int)v30; ++v31 )
                {
                  if ( *v31 == 1 )
                  {
                    break;
                  }
                  ++k;
                }
                if ( k < (unsigned int)v30 )
                {
                  v5 = (_QWORD **)(v30 + 15 + v29 + 8LL * k - (((_BYTE)v30 + 15) & 7));
                }
                v33 = *v5;
                if ( *v5 )
                {
                  for ( m = (_QWORD *)*v33; m != v33; m = (_QWORD *)*m )
                  {
                    if ( m[4] == v28 )
                    {
                      v8 = (char *)(m - 44);
                      break;
                    }
                  }
                }
              }
            }
          }
          v8[8] = 1;
          return 0LL;
        }
        v77 = 101LL;
      }
      else
      {
        v77 = 98LL;
      }
      v78 = -2147024362;
      goto LABEL_110;
    }
    v81 = -2147024882;
  }
  v80 = 104LL;
LABEL_120:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v80,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v81);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    131LL,
    (__int64)"onecoreuap\\windows\\DWM\\dwmcore\\common\\WatermarkStack.inl",
    (const char *)v81);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v81, 0x31u, 0LL);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    302LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)v81);
  return v81;
}
