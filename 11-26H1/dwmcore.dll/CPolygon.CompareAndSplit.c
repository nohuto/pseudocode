/*
 * XREFs of ?CompareAndSplit@CPolygon@@QEAAJPEAV1@PEAW4Relation@D2DVectorHelper@@PEAPEAV1@2@Z
 * Callers:
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 * Callees:
 *     ??1?$DynArrayImpl@$00@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArray@UPoint@CPolygon@@$0A@@@QEAAJPEFBUPoint@CPolygon@@I@Z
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
        CPolygon *this,
        struct CPolygon *a2,
        enum D2DVectorHelper::Relation *a3,
        struct CPolygon **a4,
        struct CPolygon **a5)
{
  int v5; // r14d
  signed __int32 v6; // ebx
  __int128 v9; // xmm0
  __m128i v10; // xmm1
  int v11; // r12d
  __m128i v12; // xmm0
  struct CPolygon *v13; // r15
  __m128i v14; // xmm1
  int v15; // eax
  bool v16; // al
  struct Windows::Foundation::Numerics::float4x4 *v17; // r8
  bool v18; // al
  __int64 v19; // rdx
  __int64 v20; // r9
  __m128i v21; // xmm0
  __m128i v22; // xmm1
  __int128 v23; // xmm0
  int v24; // r9d
  __int64 v25; // r8
  int v26; // edx
  struct D2D_VECTOR_4F v27; // xmm8
  float v28; // xmm9_4
  float v29; // xmm10_4
  struct D2D_VECTOR_4F v30; // xmm11
  float v31; // xmm11_4
  struct D2D_VECTOR_4F v32; // xmm3
  int v33; // r13d
  struct D2D_VECTOR_4F v34; // xmm4
  int v35; // r10d
  float v36; // xmm5_4
  int v37; // edx
  float v38; // xmm3_4
  int v39; // esi
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  struct D2D_VECTOR_4F v43; // xmm6
  float v44; // xmm3_4
  signed __int32 v45; // eax
  signed __int32 v46; // eax
  struct D2D_VECTOR_4F v48; // xmm0
  signed __int32 v49; // eax
  signed __int32 v50; // eax
  signed __int32 v51; // eax
  struct D2D_VECTOR_4F v52; // xmm0
  signed __int32 v53; // eax
  signed __int32 v54; // eax
  signed __int32 v55; // eax
  signed __int32 v56; // eax
  signed __int32 v57; // eax
  signed __int32 v58; // eax
  signed __int32 v59; // eax
  unsigned int v60; // eax
  int v61; // [rsp+38h] [rbp-D0h]
  int v62; // [rsp+3Ch] [rbp-CCh]
  int v63; // [rsp+40h] [rbp-C8h]
  struct CPolygon *v65; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v66[3]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v67[3]; // [rsp+70h] [rbp-98h] BYREF
  __m128i si128; // [rsp+88h] [rbp-80h]
  __m128i v69; // [rsp+98h] [rbp-70h]
  __m128i v70; // [rsp+A8h] [rbp-60h]
  int v71; // [rsp+B8h] [rbp-50h]
  struct D2D_VECTOR_4F v72; // [rsp+C8h] [rbp-40h] BYREF
  int v73; // [rsp+D8h] [rbp-30h]
  struct CPolygon **v74; // [rsp+E0h] [rbp-28h]
  struct CPolygon **v75; // [rsp+E8h] [rbp-20h]
  struct D2D_VECTOR_4F v76; // [rsp+F8h] [rbp-10h] BYREF
  __m128i v77; // [rsp+108h] [rbp+0h]
  __m128i v78; // [rsp+118h] [rbp+10h]
  __m128i v79; // [rsp+128h] [rbp+20h]
  int v80; // [rsp+138h] [rbp+30h]
  __m128 v81; // [rsp+148h] [rbp+40h] BYREF
  __m128i v82; // [rsp+158h] [rbp+50h]
  __m128i v83; // [rsp+168h] [rbp+60h]
  __m128i v84; // [rsp+178h] [rbp+70h]
  int v85; // [rsp+188h] [rbp+80h]
  struct D2D_VECTOR_4F v86; // [rsp+190h] [rbp+88h] BYREF
  struct D2D_VECTOR_4F v87; // [rsp+1A0h] [rbp+98h] BYREF
  struct D2D_VECTOR_4F v88; // [rsp+1B0h] [rbp+A8h] BYREF
  int v89; // [rsp+1C0h] [rbp+B8h]
  struct D2D_VECTOR_4F v90; // [rsp+1C8h] [rbp+C0h] BYREF
  int v91; // [rsp+1D8h] [rbp+D0h]
  _QWORD v92[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v93; // [rsp+1F8h] [rbp+F0h]
  __int64 v94; // [rsp+1FCh] [rbp+F4h]
  _BYTE v95[128]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v96[2]; // [rsp+288h] [rbp+180h] BYREF
  int v97; // [rsp+298h] [rbp+190h]
  __int64 v98; // [rsp+29Ch] [rbp+194h]
  _BYTE v99[128]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v5 = 0;
  v75 = a5;
  v74 = a4;
  v90 = 0LL;
  v6 = 0;
  *a4 = 0LL;
  *a5 = 0LL;
  v9 = *((_OWORD *)a2 + 9);
  v88 = 0LL;
  v97 = 6;
  v10 = *((__m128i *)a2 + 10);
  v96[0] = v99;
  v11 = 0;
  *(_OWORD *)&v67[1] = v9;
  v12 = *((__m128i *)a2 + 11);
  v96[1] = v99;
  v13 = 0LL;
  si128 = v10;
  v14 = *((__m128i *)a2 + 12);
  v92[0] = v95;
  v92[1] = v95;
  v91 = 0;
  v89 = 0;
  v15 = *((_DWORD *)a2 + 52);
  v98 = 6LL;
  v93 = 6;
  v94 = 6LL;
  v61 = 0;
  v69 = v12;
  v70 = v14;
  v71 = v15;
  v80 = 0;
  v66[0] = 0LL;
  v65 = 0LL;
  v16 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v67[1], (__m128 *)&v67[1], a3);
  LOWORD(v71) = v71 & 0xC003;
  if ( v16 )
  {
    CMILMatrix::Multiply((CPolygon *)((char *)this + 144), (__m128 *)&v67[1], (struct CMILMatrix *)&v67[1]);
  }
  else
  {
    v71 = 10666;
    *(__m128i *)&v67[1] = _mm_load_si128((const __m128i *)&_xmm);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v69 = _mm_load_si128((const __m128i *)&_xmm);
    v70 = _mm_load_si128((const __m128i *)&_xmm);
  }
  v18 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v67[1], (__m128 *)&v67[1], v17);
  LOWORD(v71) = v71 & 0xC003;
  if ( v18 )
  {
    v81 = *(__m128 *)&v67[1];
    v85 = v71;
    v82 = si128;
    v83 = v69;
    v84 = v70;
    CMILMatrix::Transpose(&v81);
    v80 = v85;
    v76 = (struct D2D_VECTOR_4F)v81;
    v21 = v83;
    v77 = v82;
    v22 = v84;
  }
  else
  {
    v76 = (struct D2D_VECTOR_4F)_mm_load_si128((const __m128i *)&_xmm);
    v21 = _mm_load_si128((const __m128i *)&_xmm);
    v77 = _mm_load_si128((const __m128i *)&_xmm);
    v22 = _mm_load_si128((const __m128i *)&_xmm);
    BYTE1(v80) = BYTE1(v80) & 0xC0 | 0x29;
    v71 = 0;
    LOBYTE(v80) = -86;
  }
  v78 = v21;
  v23 = *((_OWORD *)this + 8);
  v79 = v22;
  v87 = 0LL;
  *(_OWORD *)&v66[1] = v23;
  D3DXVec4TransformArray(
    (struct D2DVector4 *)&v87,
    v19,
    (const struct D2DVector4 *)&v66[1],
    v20,
    (const struct D2DMatrix *)&v76);
  v25 = *((_QWORD *)a2 + 2);
  v26 = *((_DWORD *)a2 + 10);
  v27 = v87;
  v28 = _mm_shuffle_ps((__m128)v87, (__m128)v87, 85).m128_f32[0];
  v29 = _mm_shuffle_ps((__m128)v87, (__m128)v87, 170).m128_f32[0];
  v30 = v87;
  v87.y = v28;
  v31 = _mm_shuffle_ps((__m128)v30, (__m128)v30, 255).m128_f32[0];
  v32 = *(struct D2D_VECTOR_4F *)(v25 + 20LL * (unsigned int)(v26 - 2));
  v33 = *(_DWORD *)(v25 + 20LL * (unsigned int)(v26 - 2) + 16);
  v87.z = v29;
  *(struct D2D_VECTOR_4F *)&v66[1] = v27;
  v73 = v33;
  v87.w = v31;
  v34 = *(struct D2D_VECTOR_4F *)(v25 + 20LL * (unsigned int)(v26 - 1));
  v72 = v32;
  v90 = v34;
  v35 = *(_DWORD *)(v25 + 20LL * (unsigned int)(v26 - 1) + 16);
  v91 = v35;
  v36 = (float)((float)((float)(v28 * _mm_shuffle_ps((__m128)v32, (__m128)v32, 85).m128_f32[0]) + (float)(v27.x * v32.x))
              + (float)(v29 * _mm_shuffle_ps((__m128)v32, (__m128)v32, 170).m128_f32[0]))
      + (float)(v31 * _mm_shuffle_ps((__m128)v32, (__m128)v32, 255).m128_f32[0]);
  if ( v36 > 0.00390625 )
  {
    v37 = 1;
  }
  else
  {
    v37 = 0;
    if ( v36 < -0.00390625 )
    {
      v37 = 2;
    }
  }
  v38 = (float)((float)((float)(v28 * _mm_shuffle_ps((__m128)v34, (__m128)v34, 85).m128_f32[0]) + (float)(v27.x * v34.x))
              + (float)(v29 * _mm_shuffle_ps((__m128)v34, (__m128)v34, 170).m128_f32[0]))
      + (float)(v31 * _mm_shuffle_ps((__m128)v34, (__m128)v34, 255).m128_f32[0]);
  if ( v38 > 0.00390625 )
  {
    v39 = 1;
  }
  else
  {
    v39 = 0;
    if ( v38 < -0.00390625 )
    {
      v39 = 2;
    }
  }
  v40 = 0LL;
  while ( 1 )
  {
    v62 = v40;
    if ( (unsigned int)v40 >= *((_DWORD *)a2 + 10) )
    {
      break;
    }
    v41 = 5 * v40;
    v42 = *((_QWORD *)a2 + 2);
    v43 = *(struct D2D_VECTOR_4F *)(v42 + 4 * v41);
    v63 = *(_DWORD *)(v42 + 4 * v41 + 16);
    v44 = (float)((float)((float)(v28 * _mm_shuffle_ps((__m128)v43, (__m128)v43, 85).m128_f32[0])
                        + (float)(v27.x * v43.x))
                + (float)(v29 * _mm_shuffle_ps((__m128)v43, (__m128)v43, 170).m128_f32[0]))
        + (float)(v31 * _mm_shuffle_ps((__m128)v43, (__m128)v43, 255).m128_f32[0]);
    if ( v44 > 0.00390625 )
    {
      v5 = 1;
    }
    else if ( v44 < -0.00390625 )
    {
      v5 = 2;
    }
    if ( v39 != 1 )
    {
      if ( v39 == 2 )
      {
        if ( v37 == 1 )
        {
          v52 = *D2DVectorHelper::PlaneVectorIntersection(&v86, &v87, &v72, &v90);
          v89 = 0;
          v88 = v52;
          v53 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v88);
          v6 = v53;
          if ( v53 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v53, 0x124u, 0LL);
            goto LABEL_30;
          }
          v89 = v33;
          v54 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v88);
          v6 = v54;
          if ( v54 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0x127u, 0LL);
            goto LABEL_30;
          }
        }
        v55 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v90);
        v6 = v55;
        if ( v55 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v55, 0x12Du, 0LL);
          goto LABEL_30;
        }
        ++v11;
      }
      else
      {
        v88 = v34;
        if ( v37 == 1 )
        {
          if ( v5 != 2 )
          {
            goto LABEL_20;
          }
          v89 = 0;
          v56 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v88);
          v6 = v56;
          if ( v56 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x13Fu, 0LL);
            goto LABEL_30;
          }
          v89 = v91;
          v57 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v88);
          v6 = v57;
          if ( v57 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v57, 0x142u, 0LL);
            goto LABEL_30;
          }
        }
        else
        {
          if ( v37 == 2 && v5 == 1 )
          {
            v89 = v35;
            v58 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v88);
            v6 = v58;
            if ( v58 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v58, 0x14Au, 0LL);
              goto LABEL_30;
            }
            v89 = 0;
            v59 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v88);
            v6 = v59;
            if ( v59 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v59, 0x14Du, 0LL);
              goto LABEL_30;
            }
            goto LABEL_22;
          }
LABEL_20:
          v45 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v90);
          v6 = v45;
          if ( v45 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v45, 0x151u, 0LL);
            goto LABEL_30;
          }
          v46 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v90);
          v6 = v46;
          if ( v46 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x152u, 0LL);
            goto LABEL_30;
          }
        }
      }
LABEL_22:
      v24 = v61;
      goto LABEL_23;
    }
    if ( v37 == 2 )
    {
      v48 = *D2DVectorHelper::PlaneVectorIntersection((struct D2D_VECTOR_4F *)&v66[1], &v87, &v72, &v90);
      v89 = v33;
      v88 = v48;
      v49 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v88);
      v6 = v49;
      if ( v49 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v49, 0x10Bu, 0LL);
        goto LABEL_30;
      }
      v89 = 0;
      v50 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v92, (__int64)&v88);
      v6 = v50;
      if ( v50 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v50, 0x10Eu, 0LL);
        goto LABEL_30;
      }
    }
    v51 = DynArray<CPolygon::Point,0>::AddMultipleAndSet((__int64)v96, (__int64)&v90);
    v6 = v51;
    if ( v51 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v51, 0x113u, 0LL);
      goto LABEL_30;
    }
    v24 = ++v61;
LABEL_23:
    v33 = v91;
    v37 = v39;
    v39 = v5;
    v35 = v63;
    v40 = (unsigned int)(v62 + 1);
    v5 = 0;
    v73 = v91;
    v72 = v90;
    v91 = v63;
    v34 = v43;
    v90 = v43;
  }
  if ( !v24 )
  {
    *(_DWORD *)a3 = v11 != 0 ? 2 : 0;
    goto LABEL_30;
  }
  if ( !v11 )
  {
    *(_DWORD *)a3 = 1;
    goto LABEL_30;
  }
  *(_DWORD *)a3 = 3;
  v6 = CPolygon::Create((__int64)v96, (const __m128i *)a2, v66);
  if ( v6 < 0 )
  {
    v60 = 372;
  }
  else
  {
    v6 = CPolygon::Create((__int64)v92, (const __m128i *)a2, &v65);
    if ( v6 >= 0 )
    {
      *v74 = (struct CPolygon *)v66[0];
      *v75 = v65;
      goto LABEL_30;
    }
    v13 = v65;
    v60 = 373;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v60, 0LL);
  if ( v66[0] )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v66[0] + 8LL))(v66[0]);
  }
  if ( v13 )
  {
    (*(void (__fastcall **)(struct CPolygon *))(*(_QWORD *)v13 + 8LL))(v13);
  }
LABEL_30:
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v92);
  DynArrayImpl<1>::~DynArrayImpl<1>((__int64)v96);
  return (unsigned int)v6;
}
