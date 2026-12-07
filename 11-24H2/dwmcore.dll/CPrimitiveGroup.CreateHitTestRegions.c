/*
 * XREFs of ?CreateHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 * Callers:
 *     ?EnsureHitTestRegions@CPrimitiveGroup@@AEBAJXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ??$ReleaseInterfaceNoNULL@UID2D1PathGeometry@@@@YAXPEAUID2D1PathGeometry@@@Z
 *     ??$ReleaseInterfaceNoNULL@UIHolographicExclusivePresentData@@@@YAXPEAUIHolographicExclusivePresentData@@@Z
 *     ??0?$DynArrayIA@V?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@$0BA@$0A@@@QEAA@XZ
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CRegionShape@@UEAA@XZ
 *     ?AddFilledPolygonToD2DSink@CPrimitiveGroup@@CAXPEAUID2D1GeometrySink@@PEAUD2D_POINT_2F@@@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UD2D_POINTANDSIZE_L@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?GetD2DGeometry@CRegionShape@@UEBAJPEBVCMILMatrix@@PEAPEAUID2D1Geometry@@@Z
 *     ?Is2DAxisAlignedPreservingApprox@MILMatrix3x2@@QEBA_NXZ
 *     ?IsPixelAligned@@YA_NAEBUD2D_RECT_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Transform2DBounds@MILMatrix3x2@@QEBAXAEBUD2D_RECT_F@@AEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall CPrimitiveGroup::CreateHitTestRegions(__int64 **this, __int64 a2, double a3)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 *v6; // rsi
  __int64 *v7; // r14
  __int64 *v8; // rdx
  char v9; // si
  unsigned int v10; // ecx
  __int64 v11; // rax
  unsigned int v12; // r10d
  _DWORD *v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // r13d
  char v16; // r9
  __int64 *v17; // rdx
  __int64 v18; // r8
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // rax
  int v21; // ecx
  char *v22; // rax
  int v23; // r12d
  const struct D2D_RECT_F *v24; // rdx
  float *v25; // rcx
  __int64 v26; // rdx
  int v27; // r11d
  int v28; // r9d
  int v29; // r8d
  int v30; // edx
  int v31; // ecx
  unsigned int v32; // edx
  int v33; // edi
  signed __int32 D2DGeometry; // eax
  DWORD v35; // r9d
  struct D2D_POINT_2F *v37; // rax
  FLOAT v38; // xmm2_4
  float v39; // xmm0_4
  float v40; // xmm1_4
  __int64 v41; // rdx
  FLOAT v42; // xmm3_4
  __m128 v43; // xmm1
  __m128 v44; // xmm1
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __int64 *v47; // rax
  const struct D2D_RECT_F *v48; // r9
  unsigned int v49; // eax
  DWORD v50; // r9d
  unsigned int *v51; // r9
  __int64 v52; // r10
  int v53; // r11d
  FLOAT right; // xmm0_4
  FLOAT bottom; // xmm1_4
  __m128i v56; // xmm0
  int v57; // r10d
  __m128i v58; // xmm0
  int v59; // r8d
  __m128i v60; // xmm0
  int v61; // edx
  __m128i v62; // xmm0
  int v63; // ecx
  struct D2D_RECT_F v64; // xmm0
  __int64 v65; // rcx
  __m128 v66; // xmm1
  __m128 v67; // xmm1
  __m128 v68; // xmm1
  __m128 v69; // xmm1
  unsigned int v70; // eax
  DWORD v71; // r9d
  int v72; // eax
  int v73; // eax
  int v74; // eax
  MILMatrix3x2 *v75; // rcx
  float *v76; // rcx
  __int64 v77; // r9
  __int64 v78; // rdx
  int v79; // r11d
  int v80; // r9d
  __m128 v81; // xmm1
  int v82; // r8d
  __m128 v83; // xmm1
  int v84; // edx
  __m128 v85; // xmm1
  int v86; // ecx
  __m128 v87; // xmm1
  int v88; // eax
  DWORD v89; // r9d
  unsigned int v90; // eax
  struct D2D_POINT_2F *v91; // rax
  FLOAT v92; // xmm2_4
  __int64 v93; // rdx
  float v94; // xmm0_4
  FLOAT v95; // xmm3_4
  unsigned int v96; // [rsp+28h] [rbp-E0h]
  float v97; // [rsp+38h] [rbp-D0h]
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
  char v109; // [rsp+3Ch] [rbp-CCh]
  CDxHandleBitmapRealization *v110; // [rsp+40h] [rbp-C8h] BYREF
  struct ID2D1GeometrySink *v111; // [rsp+48h] [rbp-C0h] BYREF
  struct D2D_RECT_F v112; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v113; // [rsp+60h] [rbp-A8h]
  unsigned int v114; // [rsp+64h] [rbp-A4h]
  struct D2D_RECT_F v115; // [rsp+68h] [rbp-A0h] BYREF
  struct D2D_RECT_F v116; // [rsp+78h] [rbp-90h] BYREF
  __int128 v117; // [rsp+88h] [rbp-80h] BYREF
  int *v118[3]; // [rsp+98h] [rbp-70h] BYREF
  int v119; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v120; // [rsp+F0h] [rbp-18h]
  __int64 v121[2]; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v122; // [rsp+10Ch] [rbp+4h]
  unsigned int v123; // [rsp+110h] [rbp+8h]
  struct D2D_POINT_2F v124; // [rsp+218h] [rbp+110h] BYREF
  FLOAT v125; // [rsp+220h] [rbp+118h]
  FLOAT y; // [rsp+224h] [rbp+11Ch]
  unsigned __int64 v127; // [rsp+228h] [rbp+120h]
  FLOAT left; // [rsp+230h] [rbp+128h]
  FLOAT v129; // [rsp+234h] [rbp+12Ch]

  v4 = 0;
  DynArrayIA<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>,16,0>::DynArrayIA<TMilRect_<int,tagRECT,D2D_POINTANDSIZE_L,Mil3DRectL,RectUniqueness::_CMilRectL_>,16,0>((__int64)v121);
  v110 = 0LL;
  v111 = 0LL;
  ReleaseInterface<ID2D1Geometry>(this + 11);
  ReleaseInterface<ID2D1Geometry>(this + 12);
  v6 = this[63];
  v7 = (__int64 *)((char *)this[64] + (_QWORD)v6);
  while ( v6 < v7 )
  {
    v47 = v6 + 2;
    v48 = (const struct D2D_RECT_F *)v6;
    v6 = (__int64 *)((char *)v6 + 17);
    if ( v47 > v7 || v6 > v7 )
    {
      v96 = 883;
      goto LABEL_35;
    }
    if ( !*(_BYTE *)v47 )
    {
      if ( !IsPixelAligned(v48, v5, a3) )
      {
        *(_OWORD *)&a3 = *v51;
        LODWORD(right) = v51[2];
        LODWORD(v124.y) = v51[1];
        y = v124.y;
        bottom = *(FLOAT *)(v52 + 12);
LABEL_59:
        v129 = bottom;
        left = *(float *)&a3;
        v127 = __PAIR64__(LODWORD(bottom), LODWORD(right));
        v125 = right;
        v124.x = *(FLOAT *)&a3;
        goto LABEL_113;
      }
      v56 = (__m128i)*(unsigned int *)(v52 + 12);
      if ( (v53 & (unsigned int)_mm_cvtsi128_si32(v56)) > 0x497FFFF0 )
      {
        v66.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)*(float *)v56.m128i_i32 - *(float *)v56.m128i_i32;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v66);
        v57 = (int)*(float *)v56.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v101 = *(float *)v56.m128i_i32 + 6291456.25;
        v57 = (int)(LODWORD(v101) << 10) >> 11;
      }
      v58 = (__m128i)v51[2];
      if ( (v53 & (unsigned int)_mm_cvtsi128_si32(v58)) > 0x497FFFF0 )
      {
        v67.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)*(float *)v58.m128i_i32 - *(float *)v58.m128i_i32;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v67);
        v59 = (int)*(float *)v58.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v102 = *(float *)v58.m128i_i32 + 6291456.25;
        v59 = (int)(LODWORD(v102) << 10) >> 11;
      }
      v60 = (__m128i)v51[1];
      if ( (v53 & (unsigned int)_mm_cvtsi128_si32(v60)) > 0x497FFFF0 )
      {
        v68.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)*(float *)v60.m128i_i32 - *(float *)v60.m128i_i32;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v68);
        v61 = (int)*(float *)v60.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v103 = *(float *)v60.m128i_i32 + 6291456.25;
        v61 = (int)(LODWORD(v103) << 10) >> 11;
      }
      v62 = (__m128i)*v51;
      if ( (v53 & (unsigned int)_mm_cvtsi128_si32(v62)) > 0x497FFFF0 )
      {
        v69.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)*(float *)v62.m128i_i32 - *(float *)v62.m128i_i32;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v69);
        v63 = (int)*(float *)v62.m128i_i32 - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v104 = *(float *)v62.m128i_i32 + 6291456.25;
        v63 = (int)(LODWORD(v104) << 10) >> 11;
      }
      *(_QWORD *)&v116.top = __PAIR64__(v59, v61);
      LODWORD(v116.left) = v63;
      LODWORD(v116.bottom) = v57;
      v5 = v123 + 1;
      if ( (unsigned int)v5 < v123 )
      {
        v33 = -2147024362;
        v70 = 181;
        v4 = -2147024362;
        v71 = -2147024362;
LABEL_78:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v71, v70, 0LL);
        v96 = 964;
        goto LABEL_55;
      }
      v33 = 0;
      if ( (unsigned int)v5 <= v122 )
      {
        v64 = v116;
        v65 = v123;
LABEL_71:
        *(struct D2D_RECT_F *)(v121[0] + 16 * v65) = v64;
        v123 = v5;
        goto LABEL_72;
      }
      v72 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v121, 0x10u, 1, &v116);
      v33 = v72;
      v4 = v72;
      if ( v72 < 0 )
      {
        v71 = v72;
        v70 = 192;
        goto LABEL_78;
      }
      goto LABEL_72;
    }
    v75 = (MILMatrix3x2 *)v6;
    v6 += 3;
    if ( v6 > v7 )
    {
      v96 = 894;
      goto LABEL_35;
    }
    if ( MILMatrix3x2::Is2DAxisAlignedPreservingApprox(v75) )
    {
      v112 = 0LL;
      MILMatrix3x2::Transform2DBounds((MILMatrix3x2 *)v76, (const struct D2D_RECT_F *)v77, &v112);
      if ( !IsPixelAligned(&v112, v78, a3) )
      {
        *(_OWORD *)&a3 = LODWORD(v112.left);
        right = v112.right;
        v124.y = v112.top;
        y = v112.top;
        bottom = v112.bottom;
        goto LABEL_59;
      }
      if ( (v79 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v112.bottom))) > 0x497FFFF0 )
      {
        v81.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)v112.bottom - v112.bottom;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v81);
        v80 = (int)v112.bottom - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v105 = v112.bottom + 6291456.25;
        v80 = (int)(LODWORD(v105) << 10) >> 11;
      }
      if ( (v79 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v112.right))) > 0x497FFFF0 )
      {
        v83.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)v112.right - v112.right;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v83);
        v82 = (int)v112.right - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v106 = v112.right + 6291456.25;
        v82 = (int)(LODWORD(v106) << 10) >> 11;
      }
      if ( (v79 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v112.top))) > 0x497FFFF0 )
      {
        v85.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)v112.top - v112.top;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v85);
        v84 = (int)v112.top - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v107 = v112.top + 6291456.25;
        v84 = (int)(LODWORD(v107) << 10) >> 11;
      }
      if ( (v79 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v112.left))) > 0x497FFFF0 )
      {
        v87.m128_f32[0] = -0.5;
        *(float *)&a3 = (float)(int)v112.left - v112.left;
        *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v87);
        v86 = (int)v112.left - _mm_cvtsi128_si32(*(__m128i *)&a3);
      }
      else
      {
        v108 = v112.left + 6291456.25;
        v86 = (int)(LODWORD(v108) << 10) >> 11;
      }
      LODWORD(v115.top) = v84;
      LODWORD(v115.left) = v86;
      LODWORD(v115.right) = v82;
      v5 = v123 + 1;
      LODWORD(v115.bottom) = v80;
      if ( (unsigned int)v5 < v123 )
      {
        v33 = -2147024362;
        v90 = 181;
        v4 = -2147024362;
        v89 = -2147024362;
LABEL_119:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v89, v90, 0LL);
        v96 = 913;
LABEL_55:
        v35 = v33;
        goto LABEL_36;
      }
      v33 = 0;
      if ( (unsigned int)v5 <= v122 )
      {
        v64 = v115;
        v65 = v123;
        goto LABEL_71;
      }
      v88 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v121, 0x10u, 1, &v115);
      v33 = v88;
      v4 = v88;
      if ( v88 < 0 )
      {
        v89 = v88;
        v90 = 192;
        goto LABEL_119;
      }
LABEL_72:
      v4 = v33;
    }
    else
    {
      v91 = &v124;
      v92 = *(float *)v77;
      v93 = 4LL;
      v94 = *(float *)(v77 + 8);
      v124.y = *(FLOAT *)(v77 + 4);
      y = v124.y;
      HIDWORD(v127) = *(_DWORD *)(v77 + 12);
      v129 = *((float *)&v127 + 1);
      v124.x = v92;
      v125 = v94;
      *(float *)&v127 = v94;
      left = v92;
      do
      {
        *(_OWORD *)&a3 = LODWORD(v91->y);
        *(float *)&a3 = (float)((float)(*(float *)&a3 * v76[2]) + (float)(v91->x * *v76)) + v76[4];
        v95 = (float)((float)(v91->y * v76[3]) + (float)(v91->x * v76[1])) + v76[5];
        v91->x = *(FLOAT *)&a3;
        v91->y = v95;
        ++v91;
        --v93;
      }
      while ( v93 );
LABEL_113:
      if ( !v110 )
      {
        v74 = (*(__int64 (__fastcall **)(__int64, CDxHandleBitmapRealization **))(*(_QWORD *)g_DeviceManager + 80LL))(
                g_DeviceManager,
                &v110);
        v4 = v74;
        if ( v74 < 0 )
        {
          v96 = 989;
          goto LABEL_124;
        }
        v74 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *, struct ID2D1GeometrySink **))(*(_QWORD *)v110 + 136LL))(
                v110,
                &v111);
        v4 = v74;
        if ( v74 < 0 )
        {
          v96 = 991;
          goto LABEL_124;
        }
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v111 + 24LL))(v111, 1LL);
      }
      CPrimitiveGroup::AddFilledPolygonToD2DSink(v111, &v124);
    }
  }
  v8 = this[59];
  v9 = 0;
  v10 = *((_DWORD *)this + 120);
  *(_QWORD *)&v112.left = v8;
  v11 = 0LL;
  v114 = v10;
  while ( 1 )
  {
    v12 = v11 + 144;
    v113 = v11 + 144;
    if ( (int)v11 + 144 > v10 )
    {
      break;
    }
    v13 = (_DWORD *)((char *)v8 + v11);
    v14 = (unsigned int)v13[4];
    v15 = v13[1] & 0x20;
    if ( v15 && (_DWORD)v14 != *((_DWORD *)this + 109) )
    {
      v109 = 1;
LABEL_8:
      v17 = this[62];
      v18 = (unsigned int)v13[4];
      if ( v14 >= (unsigned __int64)v17
        || (v19 = 148LL * (unsigned int)v13[5], v19 > 0xFFFFFFFF)
        || (v20 = (unsigned int)(v19 + v14), (unsigned int)v20 < (unsigned int)v19)
        || v20 > (unsigned __int64)v17 )
      {
        v96 = 1037;
LABEL_35:
        v35 = -2147467259;
        v4 = -2147467259;
        goto LABEL_36;
      }
      v21 = 0;
      v22 = (char *)this[61] + v18;
      *(_QWORD *)&v116.left = v22;
      while ( 2 )
      {
        v23 = v21 + 148;
        if ( v21 + 148 > (unsigned int)v19 )
        {
          v16 = v109;
          v12 = v113;
          v8 = *(__int64 **)&v112.left;
          goto LABEL_39;
        }
        if ( MILMatrix3x2::Is2DAxisAlignedPreservingApprox((MILMatrix3x2 *)&v22[v21 + 16]) )
        {
          v115 = 0LL;
          MILMatrix3x2::Transform2DBounds((MILMatrix3x2 *)v25, v24, &v115);
          if ( IsPixelAligned(&v115, v26, a3) )
          {
            if ( (v27 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v115.bottom))) > 0x497FFFF0 )
            {
              v43.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v115.bottom - v115.bottom;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v43);
              v28 = (int)v115.bottom - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v97 = v115.bottom + 6291456.25;
              v28 = (int)(LODWORD(v97) << 10) >> 11;
            }
            if ( (v27 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v115.right))) > 0x497FFFF0 )
            {
              v44.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v115.right - v115.right;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v44);
              v29 = (int)v115.right - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v98 = v115.right + 6291456.25;
              v29 = (int)(LODWORD(v98) << 10) >> 11;
            }
            if ( (v27 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v115.top))) > 0x497FFFF0 )
            {
              v45.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v115.top - v115.top;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v45);
              v30 = (int)v115.top - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v99 = v115.top + 6291456.25;
              v30 = (int)(LODWORD(v99) << 10) >> 11;
            }
            if ( (v27 & (unsigned int)_mm_cvtsi128_si32((__m128i)LODWORD(v115.left))) > 0x497FFFF0 )
            {
              v46.m128_f32[0] = -0.5;
              *(float *)&a3 = (float)(int)v115.left - v115.left;
              *(__m128 *)&a3 = _mm_cmple_ss(*(__m128 *)&a3, v46);
              v31 = (int)v115.left - _mm_cvtsi128_si32(*(__m128i *)&a3);
            }
            else
            {
              v100 = v115.left + 6291456.25;
              v31 = (int)(LODWORD(v100) << 10) >> 11;
            }
            *(_QWORD *)&v117 = __PAIR64__(v30, v31);
            *((_QWORD *)&v117 + 1) = __PAIR64__(v28, v29);
            v32 = v123 + 1;
            if ( v123 + 1 < v123 )
            {
              v33 = -2147024362;
              v49 = 181;
              v4 = -2147024362;
              v50 = -2147024362;
LABEL_54:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, v49, 0LL);
              v96 = 1067;
              goto LABEL_55;
            }
            v33 = 0;
            if ( v32 > v122 )
            {
              v73 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v121, 0x10u, 1, &v117);
              v33 = v73;
              v4 = v73;
              if ( v73 < 0 )
              {
                v50 = v73;
                v49 = 192;
                goto LABEL_54;
              }
            }
            else
            {
              *(_OWORD *)(v121[0] + 16LL * v123) = v117;
              v123 = v32;
            }
            v4 = v33;
LABEL_28:
            v22 = *(char **)&v116.left;
            v21 = v23;
            continue;
          }
          *(_OWORD *)&a3 = LODWORD(v115.left);
          y = v115.top;
          v129 = v115.bottom;
          v124 = *(struct D2D_POINT_2F *)&v115.left;
          v125 = v115.right;
          v127 = *(_QWORD *)&v115.right;
          left = v115.left;
        }
        else
        {
          v37 = &v124;
          v38 = v24->left;
          v39 = v24->right;
          v124.y = v24->top;
          y = v124.y;
          v40 = v24->bottom;
          v41 = 4LL;
          v129 = v40;
          v124.x = v38;
          v125 = v39;
          v127 = __PAIR64__(LODWORD(v40), LODWORD(v39));
          left = v38;
          do
          {
            *(_OWORD *)&a3 = LODWORD(v37->y);
            *(float *)&a3 = (float)((float)(*(float *)&a3 * v25[2]) + (float)(v37->x * *v25)) + v25[4];
            v42 = (float)((float)(v37->y * v25[3]) + (float)(v37->x * v25[1])) + v25[5];
            v37->x = *(FLOAT *)&a3;
            v37->y = v42;
            ++v37;
            --v41;
          }
          while ( v41 );
        }
        break;
      }
      if ( !v110 )
      {
        v74 = (*(__int64 (__fastcall **)(__int64, CDxHandleBitmapRealization **))(*(_QWORD *)g_DeviceManager + 80LL))(
                g_DeviceManager,
                &v110);
        v4 = v74;
        if ( v74 < 0 )
        {
          v96 = 1114;
LABEL_124:
          v35 = v74;
LABEL_36:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v35, v96, 0LL);
          goto LABEL_37;
        }
        v74 = (*(__int64 (__fastcall **)(CDxHandleBitmapRealization *, struct ID2D1GeometrySink **))(*(_QWORD *)v110 + 136LL))(
                v110,
                &v111);
        v4 = v74;
        if ( v74 < 0 )
        {
          v96 = 1116;
          goto LABEL_124;
        }
        (*(void (__fastcall **)(struct ID2D1GeometrySink *, __int64))(*(_QWORD *)v111 + 24LL))(v111, 1LL);
      }
      CPrimitiveGroup::AddFilledPolygonToD2DSink(v111, &v124);
      goto LABEL_28;
    }
    v16 = 0;
    v109 = 0;
    if ( !v9 && (v13[1] & 2) == 0 )
    {
      goto LABEL_8;
    }
LABEL_39:
    v10 = v114;
    if ( v15 )
    {
      v9 = v16;
    }
    v11 = v12;
  }
  if ( v111 )
  {
    v74 = (*(__int64 (__fastcall **)(struct ID2D1GeometrySink *))(*(_QWORD *)v111 + 72LL))(v111);
    v4 = v74;
    if ( v74 < 0 )
    {
      v96 = 1138;
      goto LABEL_124;
    }
    this[12] = (__int64 *)v110;
    v110 = 0LL;
  }
  if ( v123 )
  {
    v118[0] = (int *)&CRegionShape::`vftable';
    v118[1] = 0LL;
    v118[2] = &v119;
    v119 = 0;
    v120 = 0LL;
    CRegionShape::BuildFromRects((__int64)v118, v121[0], v123);
    D2DGeometry = CRegionShape::GetD2DGeometry(v118, 0LL, (struct ID2D1Geometry **)this + 11);
    v4 = D2DGeometry;
    if ( D2DGeometry < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, D2DGeometry, 0x483u, 0LL);
      CRegionShape::~CRegionShape((CRegionShape *)v118);
      goto LABEL_37;
    }
    CRegionShape::~CRegionShape((CRegionShape *)v118);
  }
  *((_BYTE *)this + 104) = 1;
LABEL_37:
  ReleaseInterfaceNoNULL<IHolographicExclusivePresentData>((__int64)v111);
  ReleaseInterfaceNoNULL<ID2D1PathGeometry>(v110);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v121);
  return v4;
}
