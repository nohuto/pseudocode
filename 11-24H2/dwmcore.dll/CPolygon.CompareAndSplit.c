/*
 * XREFs of ?CompareAndSplit@CPolygon@@QEAAJPEAV1@PEAW4Relation@D2DVectorHelper@@PEAPEAV1@2@Z
 * Callers:
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAV1@PEAPEAV1@@Z
 *     ?D3DXVec4TransformArray@@YAPEAUD2DVector4@@PEAU1@IPEBU1@IPEBUD2DMatrix@@I@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PlaneVectorIntersection@D2DVectorHelper@@YA?AUD2D_VECTOR_4F@@AEBU2@00@Z
 *     ?Transpose@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPolygon::CompareAndSplit(
        __m128 *this,
        struct CPolygon *a2,
        enum D2DVectorHelper::Relation *a3,
        struct CPolygon **a4,
        struct CPolygon **a5)
{
  _BYTE *v5; // r14
  unsigned int v6; // r15d
  signed __int32 v9; // esi
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  int v12; // eax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  bool v15; // al
  struct Windows::Foundation::Numerics::float4x4 *v16; // r8
  bool v17; // al
  __int64 v18; // rdx
  __int64 v19; // r9
  struct D2D_VECTOR_4F v20; // xmm0
  unsigned int v21; // r10d
  __int64 v22; // r8
  int v23; // edx
  float v24; // xmm9_4
  float v25; // xmm10_4
  __m128 v26; // xmm8
  float v27; // xmm11_4
  struct D2D_VECTOR_4F v28; // xmm3
  int v29; // ebx
  __m128 v30; // xmm4
  int v31; // r9d
  float v32; // xmm5_4
  int v33; // edx
  float v34; // xmm3_4
  int v35; // r12d
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  struct D2D_VECTOR_4F v39; // xmm6
  float v40; // xmm3_4
  int v41; // eax
  __int64 v42; // rcx
  unsigned int v43; // r8d
  signed __int32 v44; // ebx
  __int64 v45; // rcx
  __int64 v46; // rdx
  int v47; // eax
  signed __int32 v49; // ebx
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // edx
  __int64 v53; // rax
  __int64 v54; // rcx
  unsigned int v55; // eax
  __int64 v56; // rcx
  __int64 v57; // rcx
  unsigned int v58; // r10d
  __m128i v59; // xmm0
  __int64 v60; // rcx
  signed __int32 v61; // ebx
  unsigned int v62; // r8d
  __int64 v63; // rcx
  __int64 v64; // rdx
  signed __int32 v65; // ebx
  unsigned int v66; // eax
  unsigned int v67; // r10d
  __m128i v68; // xmm0
  __int64 v69; // rcx
  signed __int32 v70; // ebx
  unsigned int v71; // r8d
  __int64 v72; // rcx
  __int64 v73; // rdx
  unsigned int v74; // r8d
  __int64 v75; // rcx
  __int64 v76; // rdx
  signed __int32 v77; // ebx
  unsigned int v78; // eax
  unsigned int v79; // eax
  signed __int32 v80; // ebx
  __int64 v81; // rax
  unsigned int v82; // eax
  signed __int32 v83; // ebx
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  unsigned int v87; // eax
  unsigned int v88; // eax
  unsigned int v89; // eax
  int v90; // [rsp+38h] [rbp-D0h]
  int v91; // [rsp+3Ch] [rbp-CCh]
  int v92; // [rsp+40h] [rbp-C8h]
  int v93; // [rsp+44h] [rbp-C4h]
  int v94; // [rsp+48h] [rbp-C0h]
  int v95; // [rsp+4Ch] [rbp-BCh]
  struct CPolygon *v97; // [rsp+58h] [rbp-B0h] BYREF
  struct CPolygon *v98; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v99; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v100; // [rsp+78h] [rbp-90h]
  __int128 v101; // [rsp+88h] [rbp-80h]
  __int128 v102; // [rsp+98h] [rbp-70h]
  int v103; // [rsp+A8h] [rbp-60h]
  struct D2D_VECTOR_4F v104; // [rsp+B8h] [rbp-50h] BYREF
  int v105; // [rsp+C8h] [rbp-40h]
  struct CPolygon **v106; // [rsp+D0h] [rbp-38h]
  struct CPolygon **v107; // [rsp+D8h] [rbp-30h]
  struct D2D_VECTOR_4F v108; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v109; // [rsp+F8h] [rbp-10h]
  __int128 v110; // [rsp+108h] [rbp+0h]
  __int128 v111; // [rsp+118h] [rbp+10h]
  int v112; // [rsp+128h] [rbp+20h]
  __int128 v113; // [rsp+138h] [rbp+30h] BYREF
  __int128 v114; // [rsp+148h] [rbp+40h]
  __int128 v115; // [rsp+158h] [rbp+50h]
  __int128 v116; // [rsp+168h] [rbp+60h]
  int v117; // [rsp+178h] [rbp+70h]
  __m128 v118; // [rsp+180h] [rbp+78h] BYREF
  __m128i v119; // [rsp+190h] [rbp+88h] BYREF
  int v120; // [rsp+1A0h] [rbp+98h]
  struct D2D_VECTOR_4F v121; // [rsp+1A8h] [rbp+A0h] BYREF
  int v122; // [rsp+1B8h] [rbp+B0h]
  __m128 v123; // [rsp+1C0h] [rbp+B8h] BYREF
  struct D2D_VECTOR_4F v124; // [rsp+1D0h] [rbp+C8h] BYREF
  _QWORD v125[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v126; // [rsp+1F8h] [rbp+F0h]
  __int64 v127; // [rsp+1FCh] [rbp+F4h]
  _BYTE v128[128]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v129[2]; // [rsp+288h] [rbp+180h] BYREF
  int v130; // [rsp+298h] [rbp+190h]
  __int64 v131; // [rsp+29Ch] [rbp+194h]
  _BYTE v132[128]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v106 = a4;
  *a4 = 0LL;
  v125[1] = v128;
  v5 = v128;
  v91 = 0;
  v6 = 6;
  v90 = 0;
  v121 = 0LL;
  v119 = 0LL;
  v129[0] = v132;
  v9 = 0;
  *a5 = 0LL;
  v10 = *((_OWORD *)a2 + 9);
  v129[1] = v132;
  v124 = 0LL;
  v122 = 0;
  v11 = *((_OWORD *)a2 + 10);
  v120 = 0;
  v12 = *((_DWORD *)a2 + 52);
  v99 = v10;
  v13 = *((_OWORD *)a2 + 11);
  v107 = a5;
  v100 = v11;
  v14 = *((_OWORD *)a2 + 12);
  v125[0] = v128;
  v101 = v13;
  v102 = v14;
  v126 = 6;
  v127 = 6LL;
  v130 = 6;
  v131 = 6LL;
  v103 = v12;
  v112 = 0;
  v97 = 0LL;
  v98 = 0LL;
  v15 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v99, (__m128 *)&v99, a3);
  LOWORD(v103) = v103 & 0xC003;
  if ( v15 )
  {
    CMILMatrix::Multiply(this + 9, (__m128 *)&v99, (struct CMILMatrix *)&v99);
    v6 = v127;
    v5 = (_BYTE *)v125[0];
  }
  else
  {
    v103 = 10666;
    v99 = _xmm;
    v100 = _xmm;
    v101 = _xmm;
    v102 = *(__int128 *)&_xmm.r;
  }
  v17 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v99, (__m128 *)&v99, v16);
  LOWORD(v103) = v103 & 0xC003;
  if ( v17 )
  {
    v113 = v99;
    v117 = v103;
    v114 = v100;
    v115 = v101;
    v116 = v102;
    CMILMatrix::Transpose((__m128 *)&v113);
    v6 = v127;
    v5 = (_BYTE *)v125[0];
    v109 = v114;
    v112 = v117;
    v108 = (struct D2D_VECTOR_4F)v113;
    v111 = v116;
    v110 = v115;
  }
  else
  {
    v108 = (struct D2D_VECTOR_4F)_xmm;
    v109 = _xmm;
    BYTE1(v112) = BYTE1(v112) & 0xC0 | 0x29;
    v110 = _xmm;
    v111 = *(__int128 *)&_xmm.r;
    LOBYTE(v112) = -86;
  }
  v20 = (struct D2D_VECTOR_4F)this[8];
  v118 = 0LL;
  v123 = (__m128)v20;
  D3DXVec4TransformArray(
    (struct D2DVector4 *)&v118,
    v18,
    (const struct D2DVector4 *)&v123,
    v19,
    (const struct D2DMatrix *)&v108);
  v22 = *((_QWORD *)a2 + 2);
  v23 = *((_DWORD *)a2 + 10);
  v24 = _mm_shuffle_ps(v118, v118, 85).m128_f32[0];
  v25 = _mm_shuffle_ps(v118, v118, 170).m128_f32[0];
  v26 = v118;
  v27 = _mm_shuffle_ps(v26, v26, 255).m128_f32[0];
  LODWORD(v124.x) = v118.m128_i32[0];
  v123 = v118;
  v124.y = v24;
  v28 = *(struct D2D_VECTOR_4F *)(v22 + 20LL * (unsigned int)(v23 - 2));
  v29 = *(_DWORD *)(v22 + 20LL * (unsigned int)(v23 - 2) + 16);
  v124.z = v25;
  v93 = v29;
  v30 = *(__m128 *)(v22 + 20LL * (unsigned int)(v23 - 1));
  v105 = v29;
  v124.w = v27;
  v104 = v28;
  v121 = (struct D2D_VECTOR_4F)v30;
  v31 = *(_DWORD *)(v22 + 20LL * (unsigned int)(v23 - 1) + 16);
  v122 = v31;
  v32 = (float)((float)((float)(v118.m128_f32[0] * v28.x)
                      + (float)(v24 * _mm_shuffle_ps((__m128)v28, (__m128)v28, 85).m128_f32[0]))
              + (float)(v25 * _mm_shuffle_ps((__m128)v28, (__m128)v28, 170).m128_f32[0]))
      + (float)(v27 * _mm_shuffle_ps((__m128)v28, (__m128)v28, 255).m128_f32[0]);
  if ( v32 > 0.00390625 )
  {
    v33 = 1;
  }
  else
  {
    v33 = 0;
    if ( v32 < -0.00390625 )
    {
      v33 = 2;
    }
  }
  v34 = (float)((float)((float)(v24 * _mm_shuffle_ps(v30, v30, 85).m128_f32[0])
                      + (float)(v118.m128_f32[0] * v30.m128_f32[0]))
              + (float)(v25 * _mm_shuffle_ps(v30, v30, 170).m128_f32[0]))
      + (float)(v27 * _mm_shuffle_ps(v30, v30, 255).m128_f32[0]);
  if ( v34 > 0.00390625 )
  {
    v35 = 1;
  }
  else
  {
    v35 = 0;
    if ( v34 < -0.00390625 )
    {
      v35 = 2;
    }
  }
  v36 = 0LL;
  while ( 1 )
  {
    v94 = v36;
    if ( (unsigned int)v36 >= *((_DWORD *)a2 + 10) )
    {
      break;
    }
    v37 = 5 * v36;
    v38 = *((_QWORD *)a2 + 2);
    v39 = *(struct D2D_VECTOR_4F *)(v38 + 4 * v37);
    v95 = *(_DWORD *)(v38 + 4 * v37 + 16);
    v40 = (float)((float)((float)(v24 * _mm_shuffle_ps((__m128)v39, (__m128)v39, 85).m128_f32[0])
                        + (float)(v26.m128_f32[0] * v39.x))
                + (float)(v25 * _mm_shuffle_ps((__m128)v39, (__m128)v39, 170).m128_f32[0]))
        + (float)(v27 * _mm_shuffle_ps((__m128)v39, (__m128)v39, 255).m128_f32[0]);
    if ( v40 > 0.00390625 )
    {
      v41 = 1;
    }
    else
    {
      v41 = 0;
      if ( v40 < -0.00390625 )
      {
        v41 = 2;
      }
    }
    v92 = v41;
    if ( v35 != 1 )
    {
      if ( v35 == 2 )
      {
        if ( v33 == 1 )
        {
          v68 = _mm_loadu_si128((const __m128i *)D2DVectorHelper::PlaneVectorIntersection(
                                                   (struct D2D_VECTOR_4F *)&v118,
                                                   &v124,
                                                   &v104,
                                                   &v121));
          v120 = 0;
          v119 = v68;
          if ( v67 + 1 < v67 )
          {
            v70 = -2147024362;
            v86 = 181;
            v9 = -2147024362;
            goto LABEL_117;
          }
          if ( v67 + 1 > v6 )
          {
            v70 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v119);
            v9 = v70;
            if ( v70 < 0 )
            {
              v86 = 192;
LABEL_117:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, v86, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v70, 0x124u, 0LL);
              goto LABEL_35;
            }
            v29 = v93;
          }
          else
          {
            v69 = 5LL * v67;
            *(__m128i *)&v5[4 * v69] = v68;
            *(_DWORD *)&v5[4 * v69 + 16] = v120;
            HIDWORD(v127) = v67 + 1;
          }
          v120 = v29;
          v71 = HIDWORD(v131) + 1;
          if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
          {
            v77 = -2147024362;
            v78 = 181;
            v9 = -2147024362;
            goto LABEL_114;
          }
          if ( v71 > (unsigned int)v131 )
          {
            v77 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v119);
            v9 = v77;
            if ( v77 < 0 )
            {
              v78 = 192;
LABEL_114:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v77, v78, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v77, 0x127u, 0LL);
              goto LABEL_35;
            }
          }
          else
          {
            v72 = v129[0];
            v73 = 5LL * HIDWORD(v131);
            *(__m128i *)(v129[0] + 4 * v73) = v119;
            *(_DWORD *)(v72 + 4 * v73 + 16) = v120;
            HIDWORD(v131) = v71;
          }
          v30 = (__m128)v121;
        }
        v74 = HIDWORD(v131) + 1;
        if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
        {
          v44 = -2147024362;
          v79 = 181;
          v9 = -2147024362;
          goto LABEL_119;
        }
        v44 = 0;
        if ( v74 > (unsigned int)v131 )
        {
          v44 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v121);
          v9 = v44;
          if ( v44 < 0 )
          {
            v79 = 192;
LABEL_119:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v79, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x12Du, 0LL);
            goto LABEL_35;
          }
        }
        else
        {
          v75 = v129[0];
          v76 = 5LL * HIDWORD(v131);
          *(__m128 *)(v129[0] + 4 * v76) = v30;
          *(_DWORD *)(v75 + 4 * v76 + 16) = v122;
          HIDWORD(v131) = v74;
        }
        ++v90;
        goto LABEL_27;
      }
      v119 = (__m128i)v30;
      if ( v33 == 1 )
      {
        if ( v41 == 2 )
        {
          v120 = 0;
          if ( v21 + 1 < v21 )
          {
            v80 = -2147024362;
            v87 = 181;
            v9 = -2147024362;
            goto LABEL_124;
          }
          if ( v21 + 1 > v6 )
          {
            v80 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v119);
            v9 = v80;
            if ( v80 < 0 )
            {
              v87 = 192;
LABEL_124:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v80, v87, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v80, 0x13Fu, 0LL);
              goto LABEL_35;
            }
          }
          else
          {
            v56 = 5LL * v21;
            *(__m128 *)&v5[4 * v56] = v30;
            *(_DWORD *)&v5[4 * v56 + 16] = v120;
            HIDWORD(v127) = v21 + 1;
          }
          v120 = v122;
          v81 = HIDWORD(v131);
          v43 = HIDWORD(v131) + 1;
          if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
          {
            v44 = -2147024362;
            v82 = 181;
            v9 = -2147024362;
            goto LABEL_121;
          }
          v44 = 0;
          if ( v43 > (unsigned int)v131 )
          {
            v44 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v119);
            v9 = v44;
            if ( v44 < 0 )
            {
              v82 = 192;
LABEL_121:
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v82, 0LL);
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x142u, 0LL);
              goto LABEL_35;
            }
            goto LABEL_27;
          }
          goto LABEL_101;
        }
      }
      else if ( v33 == 2 && v41 == 1 )
      {
        v120 = v31;
        if ( v21 + 1 < v21 )
        {
          v83 = -2147024362;
          v88 = 181;
          v9 = -2147024362;
          goto LABEL_129;
        }
        if ( v21 + 1 > v6 )
        {
          v83 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v119);
          v9 = v83;
          if ( v83 < 0 )
          {
            v88 = 192;
LABEL_129:
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v83, v88, 0LL);
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v83, 0x14Au, 0LL);
            goto LABEL_35;
          }
        }
        else
        {
          v57 = 5LL * v21;
          *(__m128 *)&v5[4 * v57] = v30;
          *(_DWORD *)&v5[4 * v57 + 16] = v120;
          HIDWORD(v127) = v21 + 1;
        }
        v81 = HIDWORD(v131);
        v120 = 0;
        v43 = HIDWORD(v131) + 1;
        if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
        {
          v44 = -2147024362;
          v84 = 181;
          v9 = -2147024362;
LABEL_126:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v84, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x14Du, 0LL);
          goto LABEL_35;
        }
        v44 = 0;
        if ( v43 > (unsigned int)v131 )
        {
          v44 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v119);
          v9 = v44;
          if ( v44 < 0 )
          {
            v84 = 192;
            goto LABEL_126;
          }
          goto LABEL_27;
        }
LABEL_101:
        v45 = v129[0];
        v46 = 5 * v81;
        *(__m128i *)(v129[0] + 20 * v81) = v119;
        v47 = v120;
LABEL_26:
        *(_DWORD *)(v45 + 4 * v46 + 16) = v47;
        HIDWORD(v131) = v43;
LABEL_27:
        v21 = HIDWORD(v127);
        goto LABEL_28;
      }
      if ( v21 + 1 < v21 )
      {
        v49 = -2147024362;
        v50 = 181;
        v9 = -2147024362;
LABEL_37:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, v50, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x151u, 0LL);
        goto LABEL_35;
      }
      if ( v21 + 1 > v6 )
      {
        v49 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v121);
        v9 = v49;
        if ( v49 < 0 )
        {
          v50 = 192;
          goto LABEL_37;
        }
      }
      else
      {
        v42 = 5LL * v21;
        *(__m128 *)&v5[4 * v42] = v30;
        *(_DWORD *)&v5[4 * v42 + 16] = v122;
        HIDWORD(v127) = v21 + 1;
      }
      v43 = HIDWORD(v131) + 1;
      if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
      {
        v44 = -2147024362;
        v51 = 181;
        v9 = -2147024362;
LABEL_39:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v51, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x152u, 0LL);
        goto LABEL_35;
      }
      v44 = 0;
      if ( v43 > (unsigned int)v131 )
      {
        v44 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v121);
        v9 = v44;
        if ( v44 < 0 )
        {
          v51 = 192;
          goto LABEL_39;
        }
        goto LABEL_27;
      }
      v45 = v129[0];
      v46 = 5LL * HIDWORD(v131);
      *(struct D2D_VECTOR_4F *)(v129[0] + 20LL * HIDWORD(v131)) = v121;
      v47 = v122;
      goto LABEL_26;
    }
    if ( v33 == 2 )
    {
      v59 = _mm_loadu_si128((const __m128i *)D2DVectorHelper::PlaneVectorIntersection(
                                               (struct D2D_VECTOR_4F *)&v123,
                                               &v124,
                                               &v104,
                                               &v121));
      v120 = v29;
      v119 = v59;
      if ( v58 + 1 < v58 )
      {
        v61 = -2147024362;
        v9 = -2147024362;
        v85 = 181;
        goto LABEL_111;
      }
      if ( v58 + 1 > v6 )
      {
        v61 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v119);
        v9 = v61;
        if ( v61 < 0 )
        {
          v85 = 192;
LABEL_111:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, v85, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0x10Bu, 0LL);
          goto LABEL_35;
        }
      }
      else
      {
        v60 = 5LL * v58;
        *(__m128i *)&v5[4 * v60] = v59;
        *(_DWORD *)&v5[4 * v60 + 16] = v120;
        HIDWORD(v127) = v58 + 1;
      }
      v120 = 0;
      v62 = HIDWORD(v131) + 1;
      if ( (unsigned int)(HIDWORD(v131) + 1) < HIDWORD(v131) )
      {
        v65 = -2147024362;
        v66 = 181;
        v9 = -2147024362;
        goto LABEL_108;
      }
      if ( v62 > (unsigned int)v131 )
      {
        v65 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v129, 0x14u, 1, &v119);
        v9 = v65;
        if ( v65 < 0 )
        {
          v66 = 192;
LABEL_108:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v65, v66, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v65, 0x10Eu, 0LL);
          goto LABEL_35;
        }
      }
      else
      {
        v63 = v129[0];
        v64 = 5LL * HIDWORD(v131);
        *(__m128i *)(v129[0] + 4 * v64) = v119;
        *(_DWORD *)(v63 + 4 * v64 + 16) = v120;
        HIDWORD(v131) = v62;
      }
      v30 = (__m128)v121;
      v5 = (_BYTE *)v125[0];
      v6 = v127;
      v21 = HIDWORD(v127);
    }
    v52 = v21 + 1;
    if ( v21 + 1 < v21 )
    {
      v44 = -2147024362;
      v55 = 181;
      v9 = -2147024362;
LABEL_49:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, v55, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v44, 0x113u, 0LL);
      goto LABEL_35;
    }
    v44 = 0;
    if ( v52 > v6 )
    {
      v44 = DynArrayImpl<0>::AddMultipleAndSet((__int64)v125, 0x14u, 1, &v121);
      v9 = v44;
      if ( v44 < 0 )
      {
        v55 = 192;
        goto LABEL_49;
      }
      v21 = HIDWORD(v127);
    }
    else
    {
      v53 = v21++;
      v54 = 5 * v53;
      *(__m128 *)&v5[4 * v54] = v30;
      *(_DWORD *)&v5[4 * v54 + 16] = v122;
      HIDWORD(v127) = v52;
    }
    ++v91;
LABEL_28:
    v9 = v44;
    v29 = v122;
    v33 = v35;
    v31 = v95;
    v30 = (__m128)v39;
    v35 = v92;
    v36 = (unsigned int)(v94 + 1);
    v6 = v127;
    v5 = (_BYTE *)v125[0];
    v104 = v121;
    v93 = v122;
    v105 = v122;
    v121 = v39;
    v122 = v95;
  }
  if ( !v91 )
  {
    *(_DWORD *)a3 = v90 != 0 ? 2 : 0;
    goto LABEL_35;
  }
  if ( v90 )
  {
    *(_DWORD *)a3 = 3;
    v9 = CPolygon::Create((__int64)v125, (__int64)a2, &v97);
    if ( v9 < 0 )
    {
      v89 = 372;
    }
    else
    {
      v9 = CPolygon::Create((__int64)v129, (__int64)a2, &v98);
      if ( v9 >= 0 )
      {
        *v106 = v97;
        *v107 = v98;
        goto LABEL_35;
      }
      v89 = 373;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v89, 0LL);
    if ( v97 )
    {
      (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)v97 + 8LL))(v97);
    }
    if ( v98 )
    {
      (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)v98 + 8LL))(v98);
    }
  }
  else
  {
    *(_DWORD *)a3 = 1;
  }
LABEL_35:
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v129);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v125);
  return (unsigned int)v9;
}
