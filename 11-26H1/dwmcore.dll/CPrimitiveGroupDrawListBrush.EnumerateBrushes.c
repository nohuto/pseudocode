/*
 * XREFs of ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CSurfaceDrawListBrush@@IEAA@AEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@_N@Z
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ??R?$default_delete@VCSurfaceDrawListBrush@@@std@@QEBAXPEAVCSurfaceDrawListBrush@@@Z
 *     ?Alloc@?$CThreadLocalObjectCache@VCSurfaceDrawListBrush@@V1@@@SAPEAX_K@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSnapToPixelsReference@CSurfaceDrawListBrush@@QEAAXPEBUD2D_VECTOR_2F@@@Z
 *     ?ShouldUseTexCoordClamp@CPrimitiveGroupDrawListGenerator@@SA_NAEBUD2D_RECT_F@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     sqrtf_0
 */

__int64 __fastcall CPrimitiveGroupDrawListBrush::EnumerateBrushes(
        CPrimitiveGroupDrawListBrush *this,
        const struct CDrawingContext *a2,
        int (*a3)(const struct CDrawListBrush *, void *),
        void *a4)
{
  unsigned int v4; // esi
  int v5; // eax
  __int64 v7; // rcx
  __int64 v8; // rax
  __m128i v9; // xmm1
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  int v12; // xmm0_4
  int v13; // xmm1_4
  int v14; // xmm1_4
  int v15; // xmm0_4
  unsigned int v16; // xmm1_4
  float v17; // xmm6_4
  float v18; // xmm2_4
  bool v19; // r10
  struct D2D_MATRIX_3X2_F *v20; // r9
  __int64 v21; // r12
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // r11
  __int64 v25; // rdi
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int64 v34; // rdi
  unsigned int v35; // ebx
  bool v36; // cf
  __int64 v37; // rcx
  __int64 *v39; // r13
  float v40; // xmm4_4
  char v41; // al
  float v42; // xmm3_4
  int v43; // ecx
  float v44; // xmm2_4
  float v45; // xmm0_4
  float v46; // xmm1_4
  int v47; // eax
  int v48; // r15d
  __m128 v49; // xmm6
  int v50; // xmm1_4
  int v51; // xmm0_4
  int v52; // xmm1_4
  int v53; // xmm0_4
  int v54; // xmm1_4
  __int16 v55; // bx
  char v56; // si
  _QWORD *v57; // rax
  __int64 v58; // rax
  __int64 v59; // rbx
  _OWORD *v60; // rcx
  signed __int32 v61; // eax
  float v62; // xmm3_4
  float v63; // xmm2_4
  FLOAT v64; // xmm0_4
  FLOAT v65; // xmm2_4
  FLOAT v66; // xmm1_4
  FLOAT v67; // xmm3_4
  char v68; // [rsp+38h] [rbp-D0h]
  bool v69; // [rsp+39h] [rbp-CFh]
  __int16 v70; // [rsp+48h] [rbp-C0h] BYREF
  char v71; // [rsp+4Ah] [rbp-BEh]
  __int128 v72; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v73[40]; // [rsp+60h] [rbp-A8h]
  _BYTE v74[20]; // [rsp+88h] [rbp-80h]
  unsigned int v75; // [rsp+A0h] [rbp-68h]
  __m128 v76; // [rsp+A8h] [rbp-60h]
  struct D2D_RECT_F v77; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v78[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v79; // [rsp+D8h] [rbp-30h]
  int v80; // [rsp+DCh] [rbp-2Ch]
  void *v81; // [rsp+E0h] [rbp-28h]
  int (*v82)(const struct CDrawListBrush *, void *); // [rsp+E8h] [rbp-20h]
  __int64 v83; // [rsp+F0h] [rbp-18h]
  __int64 v84; // [rsp+F8h] [rbp-10h]
  __m128i si128; // [rsp+108h] [rbp+0h] BYREF
  __m128i v86; // [rsp+118h] [rbp+10h]
  __m128i v87; // [rsp+128h] [rbp+20h]
  __m128i v88; // [rsp+138h] [rbp+30h]
  int v89; // [rsp+148h] [rbp+40h]
  struct D2D_RECT_F v90; // [rsp+158h] [rbp+50h] BYREF
  __int64 v91; // [rsp+168h] [rbp+60h]
  __int128 v92; // [rsp+170h] [rbp+68h] BYREF
  __int128 v93; // [rsp+180h] [rbp+78h]
  __int128 v94; // [rsp+190h] [rbp+88h]
  __int128 v95; // [rsp+1A0h] [rbp+98h]
  int v96; // [rsp+1B0h] [rbp+A8h]
  __int128 v97; // [rsp+1B8h] [rbp+B0h]
  __int128 v98; // [rsp+1C8h] [rbp+C0h]
  __int128 v99; // [rsp+1D8h] [rbp+D0h]
  __int128 v100; // [rsp+1E8h] [rbp+E0h]
  __int128 v101; // [rsp+1F8h] [rbp+F0h]
  __int128 v102; // [rsp+208h] [rbp+100h]
  __int128 v103; // [rsp+218h] [rbp+110h]
  __int128 v104; // [rsp+228h] [rbp+120h]
  __int128 v105; // [rsp+238h] [rbp+130h]

  v4 = 0;
  v5 = *((_DWORD *)a2 + 72);
  v81 = a4;
  v82 = a3;
  v89 = 0;
  if ( v5 )
  {
    v7 = (unsigned int)(v5 - 1);
    v8 = *((_QWORD *)a2 + 35);
    v9 = *(__m128i *)(68 * v7 + v8 + 16);
    si128 = *(__m128i *)(68 * v7 + v8);
    v10 = *(__m128i *)(68 * v7 + v8 + 32);
    v86 = v9;
    v11 = *(__m128i *)(68 * v7 + v8 + 48);
    v89 = *(_DWORD *)(68 * v7 + v8 + 64);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    v86 = _mm_load_si128((const __m128i *)&_xmm);
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    BYTE1(v89) = BYTE1(v89) & 0xC0 | 0x29;
    LOBYTE(v89) = -86;
  }
  v87 = v10;
  DWORD2(v72) = *((_DWORD *)this + 2);
  v12 = *((_DWORD *)this + 4);
  v88 = v11;
  v13 = *((_DWORD *)this + 3);
  *(_DWORD *)&v73[8] = v12;
  HIDWORD(v72) = v13;
  v14 = *((_DWORD *)this + 5);
  *(_OWORD *)&v73[16] = 0LL;
  *(_QWORD *)&v74[12] = 1065353216LL;
  v15 = *((_DWORD *)this + 6);
  *(_DWORD *)&v73[12] = v14;
  v16 = *((_DWORD *)this + 7);
  *(_DWORD *)v74 = v15;
  *(_QWORD *)&v74[4] = v16;
  *(_QWORD *)v73 = 0LL;
  *(_QWORD *)&v73[32] = 1065353216LL;
  v93 = *(_OWORD *)&v73[8];
  *(_WORD *)&v74[16] = 10248;
  v92 = *((unsigned __int64 *)&v72 + 1);
  v96 = *(_DWORD *)&v74[16];
  v95 = *(_OWORD *)v74;
  v94 = *(_OWORD *)&v73[24];
  CMILMatrix::Multiply((CMILMatrix *)&v92, (const struct CMILMatrix *)&si128);
  v17 = sqrtf_0((float)(*((float *)&v92 + 1) * *((float *)&v92 + 1)) + (float)(*(float *)&v92 * *(float *)&v92));
  v18 = sqrtf_0((float)(*((float *)&v93 + 1) * *((float *)&v93 + 1)) + (float)(*(float *)&v93 * *(float *)&v93)) - 1.0;
  v19 = COERCE_FLOAT(COERCE_UNSIGNED_INT(v17 - 1.0) & _xmm) < 0.000081380211;
  v69 = v19;
  LOBYTE(v20) = COERCE_FLOAT(LODWORD(v18) & _xmm) < 0.000081380211;
  v21 = 0LL;
  v68 = (char)v20;
  while ( 1 )
  {
    v22 = *((_QWORD *)this + 9);
    v23 = *(_QWORD *)(v22 + 16);
    if ( (unsigned int)v21 >= *(_DWORD *)(v23 + 8) )
    {
      return v4;
    }
    v24 = *(_QWORD *)v23 + 144 * v21;
    v25 = **(_QWORD **)(v22 + 24);
    v83 = v24;
    v26 = *(_OWORD *)(v24 + 16);
    v97 = *(_OWORD *)v24;
    v27 = *(_OWORD *)(v24 + 32);
    v98 = v26;
    v28 = *(_OWORD *)(v24 + 48);
    v99 = v27;
    v29 = *(_OWORD *)(v24 + 64);
    v100 = v28;
    v30 = *(_OWORD *)(v24 + 80);
    v101 = v29;
    v31 = *(_OWORD *)(v24 + 96);
    v102 = v30;
    v32 = *(_OWORD *)(v24 + 112);
    v103 = v31;
    v33 = *(_OWORD *)(v24 + 128);
    v104 = v32;
    v105 = v33;
    v34 = (unsigned int)v98 + v25;
    v35 = 100 * v97 + 48;
    v75 = v35;
    v36 = *(_DWORD *)v24 == 0;
    v84 = v34 + v35 * (DWORD1(v98) - 1);
    if ( !v36 && *(_DWORD *)(v24 + 40) < *(_DWORD *)(v22 + 32) )
    {
      break;
    }
LABEL_7:
    v21 = (unsigned int)(v21 + 1);
  }
  while ( 1 )
  {
    v39 = (__int64 *)(*(_QWORD *)(*((_QWORD *)this + 9) + 80LL) + 24LL * *(unsigned int *)(v24 + 40));
    if ( *((_BYTE *)this + 52) )
    {
      v40 = *((float *)this + 8);
      if ( (float)(v40 - *(float *)v34) > 0.0000011920929 )
      {
        v41 = 1;
      }
      else
      {
        v40 = *(float *)v34;
        v41 = 0;
      }
      v42 = *((float *)this + 9);
      v43 = v41 != 0 ? 0x3000000 : 0;
      if ( (float)(v42 - *(float *)(v34 + 4)) <= 0.0000011920929 )
      {
        v42 = *(float *)(v34 + 4);
      }
      else
      {
        v43 |= 3u;
      }
      v44 = *((float *)this + 10);
      v45 = *(float *)(v34 + 8) - v44;
      if ( v45 <= 0.0000011920929 )
      {
        v44 = *(float *)(v34 + 8);
      }
      v46 = *((float *)this + 11);
      v47 = v43 | 0x300;
      if ( v45 <= 0.0000011920929 )
      {
        v47 = v43;
      }
      if ( (float)(*(float *)(v34 + 12) - v46) <= 0.0000011920929 )
      {
        v46 = *(float *)(v34 + 12);
      }
      else
      {
        v47 |= 0x30000u;
      }
      v76.m128_u64[0] = __PAIR64__(LODWORD(v42), LODWORD(v40));
      v48 = *((_DWORD *)this + 12) & v47 | *(_DWORD *)(v34 + 44) & ~v47;
      v76.m128_u64[1] = __PAIR64__(LODWORD(v46), LODWORD(v44));
      v49 = v76;
    }
    else
    {
      v49 = (__m128)_mm_loadu_si128((const __m128i *)v34);
      v48 = *(_DWORD *)(v34 + 44);
      LODWORD(v46) = _mm_shuffle_ps(v49, v49, 255).m128_u32[0];
      LODWORD(v44) = _mm_shuffle_ps(v49, v49, 170).m128_u32[0];
      v40 = v49.m128_f32[0];
      LODWORD(v42) = _mm_shuffle_ps(v49, v49, 85).m128_u32[0];
      v76 = v49;
    }
    if ( v44 <= v40 || v46 <= v42 )
    {
      goto LABEL_36;
    }
    if ( v19 )
    {
      if ( (_BYTE)v20 )
      {
        v50 = *(_DWORD *)(v34 + 68);
        DWORD2(v72) = *(_DWORD *)(v34 + 64);
        v51 = *(_DWORD *)(v34 + 72);
        HIDWORD(v72) = v50;
        v52 = *(_DWORD *)(v34 + 76);
        *(_DWORD *)&v73[4] = v51;
        v53 = *(_DWORD *)(v34 + 80);
        *(_DWORD *)&v73[8] = v52;
        v54 = *(_DWORD *)(v34 + 84);
        goto LABEL_28;
      }
    }
    else if ( (_BYTE)v20 )
    {
      v62 = 0.0;
      goto LABEL_43;
    }
    v62 = FLOAT_N0_5;
LABEL_43:
    v63 = v19 ? 0.0 : FLOAT_N0_5;
    v64 = *(float *)v34 - v63;
    v65 = v63 + *(float *)(v34 + 8);
    v66 = *(float *)(v34 + 4) - v62;
    v67 = v62 + *(float *)(v34 + 12);
    v91 = 0LL;
    v77.left = v64;
    v77.right = v65;
    v90 = 0LL;
    v77.top = v66;
    v77.bottom = v67;
    D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)v34, &v77, &v90, v20);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)v78,
      (const struct D2D1::Matrix3x2F *)&v90,
      (const struct D2D1::Matrix3x2F *)(v34 + 64));
    *(_QWORD *)&v73[4] = v78[1];
    v53 = v79;
    v54 = v80;
    *((_QWORD *)&v72 + 1) = v78[0];
LABEL_28:
    v55 = *((_WORD *)this + 40);
    v56 = *((_BYTE *)this + 82);
    *(_DWORD *)&v73[20] = v54;
    *(_DWORD *)&v73[16] = v53;
    *(_DWORD *)&v73[24] = 1065353216;
    *(_DWORD *)&v73[12] = 0;
    *(_DWORD *)v73 = 0;
    v57 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc();
    if ( !v57 )
    {
      break;
    }
    v70 = v55;
    v71 = v56;
    v58 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v57, v39, (__int64)&v70, (_DWORD *)&v72 + 2, 0);
    v59 = v58;
    if ( !v58 )
    {
      goto LABEL_50;
    }
    *(_BYTE *)(v58 + 146) = 1;
    *(_OWORD *)(v58 + 8) = *(_OWORD *)((char *)this + 8);
    *(_QWORD *)(v58 + 24) = *((_QWORD *)this + 3);
    *(_BYTE *)(v58 + 52) = 1;
    *(__m128 *)(v58 + 32) = v49;
    *(_DWORD *)(v58 + 48) = v48;
    if ( CPrimitiveGroupDrawListGenerator::ShouldUseTexCoordClamp((const struct D2D_RECT_F *)(v34 + 88)) )
    {
      *(_OWORD *)(v59 + 120) = *v60;
    }
    if ( *((_BYTE *)this + 64) )
    {
      CSurfaceDrawListBrush::SetSnapToPixelsReference(
        (CSurfaceDrawListBrush *)v59,
        (const struct D2D_VECTOR_2F *)this + 7);
    }
    v61 = ((__int64 (__fastcall *)(__int64, void *))v82)(v59, v81);
    v4 = v61;
    if ( v61 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v61, 0xA3u, 0LL);
      goto LABEL_9;
    }
    CSurfaceDrawListBrush::`vector deleting destructor'((CSurfaceDrawListBrush *)v59, 1);
    LOBYTE(v20) = v68;
    v19 = v69;
    v24 = v83;
    v35 = v75;
LABEL_36:
    if ( v34 == v84 )
    {
      goto LABEL_7;
    }
    v34 += v35;
  }
  v59 = 0LL;
LABEL_50:
  v4 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x93u, 0LL);
  if ( v59 )
  {
LABEL_9:
    std::default_delete<CSurfaceDrawListBrush>::operator()(v37, (CSurfaceDrawListBrush *)v59);
  }
  return v4;
}
