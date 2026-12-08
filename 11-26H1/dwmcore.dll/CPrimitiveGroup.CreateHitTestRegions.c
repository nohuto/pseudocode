/*
 * XREFs of ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 * Callers:
 *     ?EnsureHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??$ReleaseInterfaceNoNULL@UID2D1Ink@@@@YAXPEAUID2D1Ink@@@Z
 *     ??0?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ?AddFilledPolygonToD2DSink@CPrimitiveGroup@@CAXPEAUID2D1GeometrySink@@PEAUD2D_POINT_2F@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMil3DRectL@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?Is2DAxisAlignedPreservingApprox@MILMatrix3x2@@QEBA_NXZ
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Transform2DBounds@MILMatrix3x2@@QEBAXAEBUD2D_RECT_F@@AEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPrimitiveGroup::CreateHitTestRegions(CPrimitiveGroup *this, __int64 a2, double a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // r14
  int v8; // edi
  unsigned int v9; // eax
  char v10; // r12
  __int64 v11; // r13
  unsigned int v12; // edx
  unsigned int v13; // r11d
  __int64 v14; // rax
  unsigned __int64 v15; // rcx
  bool v16; // zf
  int v17; // r9d
  char v18; // r10
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rsi
  unsigned __int64 v22; // rax
  unsigned int v23; // ecx
  unsigned __int64 v24; // rdx
  unsigned int v25; // r14d
  const struct D2D_RECT_F *v26; // rdx
  MILMatrix3x2 *v27; // rcx
  __int64 v28; // rdx
  LONG v29; // r9d
  LONG v30; // r8d
  LONG v31; // edx
  LONG v32; // ecx
  unsigned int v33; // edx
  signed __int32 D2DGeometry; // eax
  DWORD v35; // r9d
  char v37; // cl
  unsigned int v38; // eax
  DWORD v39; // r9d
  struct D2D_POINT_2F *v40; // rax
  FLOAT v41; // xmm2_4
  __int64 v42; // r8
  float v43; // xmm0_4
  FLOAT v44; // xmm3_4
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __m128 v47; // xmm1
  __m128 v48; // xmm1
  int v49; // eax
  int v50; // eax
  _BYTE *v51; // rax
  const struct D2D_RECT_F *v52; // r9
  MILMatrix3x2 *v53; // rcx
  float *v54; // rcx
  FLOAT *v55; // r9
  const struct D2D_RECT_F *v56; // r10
  __int64 v57; // rdx
  int v58; // r11d
  int v59; // r9d
  __m128 v60; // xmm1
  int v61; // r8d
  __m128 v62; // xmm1
  int v63; // edx
  __m128 v64; // xmm1
  int v65; // ecx
  __m128 v66; // xmm1
  struct tagRECT v67; // xmm0
  __int64 v68; // rcx
  int v69; // eax
  DWORD v70; // r9d
  unsigned int v71; // eax
  FLOAT right; // xmm0_4
  FLOAT bottom; // xmm1_4
  struct D2D_POINT_2F *v74; // rax
  FLOAT v75; // xmm2_4
  __int64 v76; // rdx
  float v77; // xmm0_4
  FLOAT v78; // xmm3_4
  float *v79; // r9
  __int64 v80; // r10
  int v81; // r11d
  __m128i v82; // xmm0
  LONG v83; // r10d
  __m128 v84; // xmm1
  __m128i v85; // xmm0
  LONG v86; // r8d
  __m128 v87; // xmm1
  __m128i v88; // xmm0
  LONG v89; // edx
  __m128 v90; // xmm1
  __m128i v91; // xmm0
  LONG v92; // ecx
  __m128 v93; // xmm1
  int v94; // eax
  DWORD v95; // r9d
  unsigned int v96; // eax
  unsigned int v97; // [rsp+28h] [rbp-E0h]
  float v98; // [rsp+38h] [rbp-D0h]
  float v99; // [rsp+38h] [rbp-D0h]
  float v100; // [rsp+38h] [rbp-D0h]
  float v101; // [rsp+38h] [rbp-D0h]
  float v102; // [rsp+38h] [rbp-D0h]
  float v103; // [rsp+38h] [rbp-D0h]
  float v104; // [rsp+38h] [rbp-D0h]
  float v105; // [rsp+38h] [rbp-D0h]
  float v106; // [rsp+38h] [rbp-D0h]
  float v107; // [rsp+38h] [rbp-D0h]
  float v108; // [rsp+38h] [rbp-D0h]
  float v109; // [rsp+38h] [rbp-D0h]
  char v110; // [rsp+3Ch] [rbp-CCh]
  struct D2D_POINT_2F v111; // [rsp+40h] [rbp-C8h] BYREF
  FLOAT v112; // [rsp+48h] [rbp-C0h]
  FLOAT y; // [rsp+4Ch] [rbp-BCh]
  FLOAT v114; // [rsp+50h] [rbp-B8h]
  FLOAT v115; // [rsp+54h] [rbp-B4h]
  FLOAT left; // [rsp+58h] [rbp-B0h]
  FLOAT v117; // [rsp+5Ch] [rbp-ACh]
  __int64 v118; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1GeometrySink *v119; // [rsp+68h] [rbp-A0h] BYREF
  struct D2D_RECT_F v120; // [rsp+70h] [rbp-98h] BYREF
  int v121; // [rsp+80h] [rbp-88h]
  unsigned int v122; // [rsp+84h] [rbp-84h]
  unsigned int v123; // [rsp+88h] [rbp-80h]
  struct D2D_RECT_F v124; // [rsp+90h] [rbp-78h] BYREF
  struct tagRECT v125; // [rsp+A0h] [rbp-68h] BYREF
  int *v126[3]; // [rsp+B8h] [rbp-50h] BYREF
  int v127; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v128; // [rsp+110h] [rbp+8h]
  const struct tagRECT *v129[2]; // [rsp+118h] [rbp+10h] BYREF
  unsigned int v130; // [rsp+12Ch] [rbp+24h]
  unsigned int v131; // [rsp+130h] [rbp+28h]

  v4 = 0;
  DynArrayIA<TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,16,0>::DynArrayIA<TMilRect_<int,tagRECT,Mil3DRectL,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>,16,0>((__int64)v129);
  v118 = 0LL;
  v119 = 0LL;
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 11);
  ReleaseInterface<ID2D1Geometry>((__int64 *)this + 12);
  v6 = *((_QWORD *)this + 45);
  v7 = v6 + *((_QWORD *)this + 46);
LABEL_2:
  v8 = 0;
  while ( v6 < v7 )
  {
    v51 = (_BYTE *)(v6 + 16);
    v52 = (const struct D2D_RECT_F *)v6;
    v6 += 17LL;
    if ( (unsigned __int64)v51 > v7 || v6 > v7 )
    {
      v97 = 815;
      goto LABEL_36;
    }
    if ( !*v51 )
    {
      if ( IsPixelAligned(v52, v5, a3) )
      {
        v82 = (__m128i)*(unsigned int *)(v80 + 12);
        if ( (v81 & (unsigned int)_mm_cvtsi128_si32(v82)) > 0x497FFFF0 )
        {
          v84.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)*(float *)v82.m128i_i32 - *(float *)v82.m128i_i32;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v84);
          v83 = (int)*(float *)v82.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v106 = *(float *)v82.m128i_i32 + 6291456.25;
          v83 = (int)(LODWORD(v106) << 10) >> 11;
        }
        v85 = (__m128i)*((unsigned int *)v79 + 2);
        if ( (v81 & (unsigned int)_mm_cvtsi128_si32(v85)) > 0x497FFFF0 )
        {
          v87.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)*(float *)v85.m128i_i32 - *(float *)v85.m128i_i32;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v87);
          v86 = (int)*(float *)v85.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v107 = *(float *)v85.m128i_i32 + 6291456.25;
          v86 = (int)(LODWORD(v107) << 10) >> 11;
        }
        v88 = (__m128i)*((unsigned int *)v79 + 1);
        if ( (v81 & (unsigned int)_mm_cvtsi128_si32(v88)) > 0x497FFFF0 )
        {
          v90.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)*(float *)v88.m128i_i32 - *(float *)v88.m128i_i32;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v90);
          v89 = (int)*(float *)v88.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v108 = *(float *)v88.m128i_i32 + 6291456.25;
          v89 = (int)(LODWORD(v108) << 10) >> 11;
        }
        v91 = (__m128i)*(unsigned int *)v79;
        if ( (v81 & (unsigned int)_mm_cvtsi128_si32(v91)) > 0x497FFFF0 )
        {
          v93.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)*(float *)v91.m128i_i32 - *(float *)v91.m128i_i32;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v93);
          v92 = (int)*(float *)v91.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v109 = *(float *)v91.m128i_i32 + 6291456.25;
          v92 = (int)(LODWORD(v109) << 10) >> 11;
        }
        v125.right = v86;
        v125.top = v89;
        v125.left = v92;
        v125.bottom = v83;
        v5 = v131 + 1;
        if ( (unsigned int)v5 < v131 )
        {
          v8 = -2147024362;
          v96 = 183;
          v4 = -2147024362;
          v95 = -2147024362;
LABEL_119:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v95, v96, 0LL);
          v97 = 896;
LABEL_45:
          v35 = v8;
          goto LABEL_37;
        }
        if ( (unsigned int)v5 <= v130 )
        {
          v67 = v125;
          v68 = v131;
          goto LABEL_83;
        }
        v94 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x10u, 1, &v125);
        v8 = v94;
        v4 = v94;
        if ( v94 < 0 )
        {
          v95 = v94;
          v96 = 194;
          goto LABEL_119;
        }
LABEL_86:
        v4 = v8;
        goto LABEL_2;
      }
      *(_OWORD *)&a3 = *(unsigned int *)v79;
      right = v79[2];
      v111.y = v79[1];
      y = v111.y;
      bottom = *(float *)(v80 + 12);
      goto LABEL_109;
    }
    v53 = (MILMatrix3x2 *)v6;
    v6 += 24LL;
    if ( v6 > v7 )
    {
      v97 = 826;
      goto LABEL_36;
    }
    if ( MILMatrix3x2::Is2DAxisAlignedPreservingApprox(v53) )
    {
      v120 = 0LL;
      MILMatrix3x2::Transform2DBounds((MILMatrix3x2 *)v54, v56, &v120);
      if ( IsPixelAligned(&v120, v57, a3) )
      {
        if ( (v58 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v120.bottom))) > 0x497FFFF0 )
        {
          v60.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)v120.bottom - v120.bottom;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v60);
          v59 = (int)v120.bottom - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v102 = v120.bottom + 6291456.25;
          v59 = (int)(LODWORD(v102) << 10) >> 11;
        }
        if ( (v58 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v120.right))) > 0x497FFFF0 )
        {
          v62.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)v120.right - v120.right;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v62);
          v61 = (int)v120.right - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v103 = v120.right + 6291456.25;
          v61 = (int)(LODWORD(v103) << 10) >> 11;
        }
        if ( (v58 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v120.top))) > 0x497FFFF0 )
        {
          v64.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)v120.top - v120.top;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v64);
          v63 = (int)v120.top - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v104 = v120.top + 6291456.25;
          v63 = (int)(LODWORD(v104) << 10) >> 11;
        }
        if ( (v58 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v120.left))) > 0x497FFFF0 )
        {
          v66.m128_f32[0] = -0.5;
          *(float *)&a3 = (float)(int)v120.left - v120.left;
          *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v66);
          v65 = (int)v120.left - _mm_cvtsi128_si32(*(__m128i *)&a3);
        }
        else
        {
          v105 = v120.left + 6291456.25;
          v65 = (int)(LODWORD(v105) << 10) >> 11;
        }
        LODWORD(v124.top) = v63;
        LODWORD(v124.left) = v65;
        LODWORD(v124.right) = v61;
        v5 = v131 + 1;
        LODWORD(v124.bottom) = v59;
        if ( (unsigned int)v5 < v131 )
        {
          v8 = -2147024362;
          v71 = 183;
          v4 = -2147024362;
          v70 = -2147024362;
        }
        else
        {
          if ( (unsigned int)v5 <= v130 )
          {
            v67 = (struct tagRECT)v124;
            v68 = v131;
LABEL_83:
            v129[0][v68] = v67;
            v131 = v5;
            goto LABEL_86;
          }
          v69 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x10u, 1, &v124);
          v8 = v69;
          v4 = v69;
          if ( v69 >= 0 )
          {
            goto LABEL_86;
          }
          v70 = v69;
          v71 = 194;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, v71, 0LL);
        v97 = 845;
        goto LABEL_45;
      }
      *(_OWORD *)&a3 = LODWORD(v120.left);
      right = v120.right;
      v111.y = v120.top;
      y = v120.top;
      bottom = v120.bottom;
LABEL_109:
      v117 = bottom;
      left = *(float *)&a3;
      v115 = bottom;
      v114 = right;
      v112 = right;
      v111.x = *(FLOAT *)&a3;
      goto LABEL_110;
    }
    v74 = &v111;
    v75 = *v55;
    v76 = 4LL;
    v77 = v55[2];
    v111.y = v55[1];
    y = v111.y;
    v115 = v55[3];
    v117 = v115;
    v111.x = v75;
    v112 = v77;
    v114 = v77;
    left = v75;
    do
    {
      *(_OWORD *)&a3 = LODWORD(v74->x);
      *(float *)&a3 = *(float *)&a3 * v54[1];
      v78 = (float)((float)(v74->y * v54[3]) + *(float *)&a3) + v54[5];
      v74->x = (float)((float)(v74->y * v54[2]) + (float)(v74->x * *v54)) + v54[4];
      v74->y = v78;
      ++v74;
      --v76;
    }
    while ( v76 );
LABEL_110:
    if ( !v118 )
    {
      v50 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)g_DeviceManager + 80LL))(g_DeviceManager, &v118);
      v4 = v50;
      if ( v50 < 0 )
      {
        v97 = 921;
        goto LABEL_123;
      }
      v50 = (*(__int64 (__fastcall **)(__int64, struct ID2D1GeometrySink **))(*(_QWORD *)v118 + 136LL))(v118, &v119);
      v4 = v50;
      if ( v50 < 0 )
      {
        v97 = 923;
        goto LABEL_123;
      }
      (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v119 + 24LL))(v119, 1LL);
    }
    CPrimitiveGroup::AddFilledPolygonToD2DSink(v119, &v111);
  }
  v9 = *((_DWORD *)this + 84);
  v10 = 0;
  v11 = *((_QWORD *)this + 41);
  v12 = 0;
  v123 = v9;
  while ( 1 )
  {
    v13 = v12 + 144;
    v122 = v12 + 144;
    if ( v12 + 144 > v9 )
    {
      break;
    }
    v14 = v12;
    v15 = *(unsigned int *)(v12 + v11 + 16);
    v16 = (*(_DWORD *)(v12 + v11 + 4) & 0x20) == 0;
    v17 = *(_DWORD *)(v12 + v11 + 4) & 0x20;
    v121 = v17;
    if ( !v16 && (_DWORD)v15 != *((_DWORD *)this + 73) )
    {
      v110 = 1;
LABEL_9:
      v19 = *((_QWORD *)this + 44);
      v20 = v15;
      if ( v15 >= v19
        || (v21 = 148LL * *(unsigned int *)(v14 + v11 + 20), v21 > 0xFFFFFFFF)
        || (v22 = (unsigned int)(v21 + v15), (unsigned int)v22 < (unsigned int)v21)
        || v22 > v19 )
      {
        v97 = 969;
LABEL_36:
        v35 = -2147467259;
        v4 = -2147467259;
        goto LABEL_37;
      }
      v23 = 0;
      v24 = v20 + *((_QWORD *)this + 43);
      *(_QWORD *)&v120.left = v24;
      while ( 2 )
      {
        v25 = v23 + 148;
        if ( v23 + 148 > (unsigned int)v21 )
        {
          v17 = v121;
          v18 = v110;
          v13 = v122;
          goto LABEL_40;
        }
        if ( MILMatrix3x2::Is2DAxisAlignedPreservingApprox((MILMatrix3x2 *)(v23 + v24 + 16)) )
        {
          v124 = 0LL;
          MILMatrix3x2::Transform2DBounds(v27, v26, &v124);
          if ( IsPixelAligned(&v124, v28, a3) )
          {
            if ( (_mm_cvtsi128_si32((__m128i)LODWORD(v124.bottom)) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v45.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v124.bottom - v124.bottom;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v45);
              v29 = (int)v124.bottom - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v98 = v124.bottom + 6291456.25;
              v29 = (int)(LODWORD(v98) << 10) >> 11;
            }
            if ( (_mm_cvtsi128_si32((__m128i)LODWORD(v124.right)) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v46.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v124.right - v124.right;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v46);
              v30 = (int)v124.right - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v99 = v124.right + 6291456.25;
              v30 = (int)(LODWORD(v99) << 10) >> 11;
            }
            if ( (_mm_cvtsi128_si32((__m128i)LODWORD(v124.top)) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v47.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v124.top - v124.top;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v47);
              v31 = (int)v124.top - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v100 = v124.top + 6291456.25;
              v31 = (int)(LODWORD(v100) << 10) >> 11;
            }
            if ( (_mm_cvtsi128_si32((__m128i)LODWORD(v124.left)) & 0x7FFFFFFFu) > 0x497FFFF0 )
            {
              v48.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v124.left - v124.left;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v48);
              v32 = (int)v124.left - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v101 = v124.left + 6291456.25;
              v32 = (int)(LODWORD(v101) << 10) >> 11;
            }
            v125.top = v31;
            v125.left = v32;
            v125.right = v30;
            v33 = v131 + 1;
            v125.bottom = v29;
            if ( v131 + 1 < v131 )
            {
              v8 = -2147024362;
              v38 = 183;
              v4 = -2147024362;
              v39 = -2147024362;
LABEL_44:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v39, v38, 0LL);
              v97 = 999;
              goto LABEL_45;
            }
            if ( v33 > v130 )
            {
              v49 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x10u, 1, &v125);
              v8 = v49;
              v4 = v49;
              if ( v49 < 0 )
              {
                v39 = v49;
                v38 = 194;
                goto LABEL_44;
              }
            }
            else
            {
              v129[0][v131] = v125;
              v131 = v33;
            }
            v4 = v8;
            v8 = 0;
LABEL_29:
            v24 = *(_QWORD *)&v120.left;
            v23 = v25;
            continue;
          }
          *(_OWORD *)&a3 = LODWORD(v124.left);
          y = v124.top;
          v115 = v124.bottom;
          v117 = v124.bottom;
          v111 = *(struct D2D_POINT_2F *)&v124.left;
          v112 = v124.right;
          v114 = v124.right;
          left = v124.left;
        }
        else
        {
          v40 = &v111;
          v41 = v26->left;
          v42 = 4LL;
          v43 = v26->right;
          v111.y = v26->top;
          y = v111.y;
          v115 = v26->bottom;
          v117 = v115;
          v111.x = v41;
          v112 = v43;
          v114 = v43;
          left = v41;
          do
          {
            *(_OWORD *)&a3 = LODWORD(v40->x);
            *(float *)&a3 = *(float *)&a3 * v26[1].top;
            v44 = (float)((float)(v40->y * v26[1].bottom) + *(float *)&a3) + v26[2].top;
            v40->x = (float)((float)(v40->y * v26[1].right) + (float)(v40->x * *(float *)v27)) + v26[2].left;
            v40->y = v44;
            ++v40;
            --v42;
          }
          while ( v42 );
        }
        break;
      }
      if ( !v118 )
      {
        v50 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)g_DeviceManager + 80LL))(
                g_DeviceManager,
                &v118);
        v4 = v50;
        if ( v50 < 0 )
        {
          v97 = 1046;
LABEL_123:
          v35 = v50;
LABEL_37:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, v97, 0LL);
          goto LABEL_38;
        }
        v50 = (*(__int64 (__fastcall **)(__int64, struct ID2D1GeometrySink **))(*(_QWORD *)v118 + 136LL))(v118, &v119);
        v4 = v50;
        if ( v50 < 0 )
        {
          v97 = 1048;
          goto LABEL_123;
        }
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v119 + 24LL))(v119, 1LL);
      }
      CPrimitiveGroup::AddFilledPolygonToD2DSink(v119, &v111);
      goto LABEL_29;
    }
    v110 = 0;
    v18 = 0;
    if ( !v10 && (*(_BYTE *)(v12 + v11 + 4) & 2) == 0 )
    {
      goto LABEL_9;
    }
LABEL_40:
    v37 = v18;
    v12 = v13;
    if ( !v17 )
    {
      v37 = v10;
    }
    v9 = v123;
    v10 = v37;
  }
  if ( v119 )
  {
    v50 = (*(__int64 (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v119 + 72LL))(v119);
    v4 = v50;
    if ( v50 < 0 )
    {
      v97 = 1070;
      goto LABEL_123;
    }
    *((_QWORD *)this + 12) = v118;
    v118 = 0LL;
  }
  if ( v131 )
  {
    v126[0] = (int *)&CRegionShape::`vftable';
    v126[1] = 0LL;
    v126[2] = &v127;
    v127 = 0;
    v128 = 0LL;
    CRegionShape::BuildFromRects((__int64)v126, v129[0], v131);
    D2DGeometry = CRegionShape::GetD2DGeometry(v126, 0LL, (struct ID2D1Geometry **)this + 11);
    v4 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x43Fu, 0LL);
      CRegionShape::~CRegionShape((CRegionShape *)v126);
      goto LABEL_38;
    }
    CRegionShape::~CRegionShape((CRegionShape *)v126);
  }
  *((_BYTE *)this + 104) = 1;
LABEL_38:
  ReleaseInterfaceNoNULL<ID2D1Ink>((__int64)v119);
  ReleaseInterfaceNoNULL<ID2D1Ink>(v118);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v129);
  return v4;
}
