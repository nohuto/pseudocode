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
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 *v41; // r13
  float v42; // xmm4_4
  char v43; // al
  float v44; // xmm3_4
  float v45; // xmm2_4
  float v46; // xmm0_4
  float v47; // xmm1_4
  int v48; // eax
  int v49; // r15d
  __m128 v50; // xmm6
  int v51; // xmm1_4
  int v52; // xmm0_4
  int v53; // xmm1_4
  int v54; // xmm0_4
  int v55; // xmm1_4
  __int16 v56; // bx
  char v57; // si
  _QWORD *v58; // rax
  __int64 v59; // rax
  __int64 v60; // rbx
  _OWORD *v61; // rcx
  signed __int32 v62; // eax
  float v63; // xmm3_4
  float v64; // xmm2_4
  FLOAT v65; // xmm0_4
  FLOAT v66; // xmm2_4
  FLOAT v67; // xmm1_4
  FLOAT v68; // xmm3_4
  char v69; // [rsp+38h] [rbp-D0h]
  bool v70; // [rsp+39h] [rbp-CFh]
  __int16 v71; // [rsp+48h] [rbp-C0h] BYREF
  char v72; // [rsp+4Ah] [rbp-BEh]
  __int128 v73; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v74[40]; // [rsp+60h] [rbp-A8h]
  _BYTE v75[20]; // [rsp+88h] [rbp-80h]
  unsigned int v76; // [rsp+A0h] [rbp-68h]
  __m128 v77; // [rsp+A8h] [rbp-60h]
  struct D2D_RECT_F v78; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v79[2]; // [rsp+C8h] [rbp-40h] BYREF
  int v80; // [rsp+D8h] [rbp-30h]
  int v81; // [rsp+DCh] [rbp-2Ch]
  void *v82; // [rsp+E0h] [rbp-28h]
  int (*v83)(const struct CDrawListBrush *, void *); // [rsp+E8h] [rbp-20h]
  __int64 v84; // [rsp+F0h] [rbp-18h]
  __int64 v85; // [rsp+F8h] [rbp-10h]
  __m128i si128; // [rsp+108h] [rbp+0h] BYREF
  __m128i v87; // [rsp+118h] [rbp+10h]
  __m128i v88; // [rsp+128h] [rbp+20h]
  __m128i v89; // [rsp+138h] [rbp+30h]
  int v90; // [rsp+148h] [rbp+40h]
  struct D2D_RECT_F v91; // [rsp+158h] [rbp+50h] BYREF
  __int64 v92; // [rsp+168h] [rbp+60h]
  __int128 v93; // [rsp+170h] [rbp+68h] BYREF
  __int128 v94; // [rsp+180h] [rbp+78h]
  __int128 v95; // [rsp+190h] [rbp+88h]
  __int128 v96; // [rsp+1A0h] [rbp+98h]
  int v97; // [rsp+1B0h] [rbp+A8h]
  __int128 v98; // [rsp+1B8h] [rbp+B0h]
  __int128 v99; // [rsp+1C8h] [rbp+C0h]
  __int128 v100; // [rsp+1D8h] [rbp+D0h]
  __int128 v101; // [rsp+1E8h] [rbp+E0h]
  __int128 v102; // [rsp+1F8h] [rbp+F0h]
  __int128 v103; // [rsp+208h] [rbp+100h]
  __int128 v104; // [rsp+218h] [rbp+110h]
  __int128 v105; // [rsp+228h] [rbp+120h]
  __int128 v106; // [rsp+238h] [rbp+130h]

  v4 = 0;
  v5 = *((_DWORD *)a2 + 72);
  v82 = a4;
  v83 = a3;
  v90 = 0;
  if ( v5 )
  {
    v7 = (unsigned int)(v5 - 1);
    v8 = *((_QWORD *)a2 + 35);
    v9 = *(__m128i *)(68 * v7 + v8 + 16);
    si128 = *(__m128i *)(68 * v7 + v8);
    v10 = *(__m128i *)(68 * v7 + v8 + 32);
    v87 = v9;
    v11 = *(__m128i *)(68 * v7 + v8 + 48);
    v90 = *(_DWORD *)(68 * v7 + v8 + 64);
  }
  else
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v10 = _mm_load_si128((const __m128i *)&_xmm);
    v87 = _mm_load_si128((const __m128i *)&_xmm);
    v11 = _mm_load_si128((const __m128i *)&_xmm);
    BYTE1(v90) = BYTE1(v90) & 0xC0 | 0x29;
    LOBYTE(v90) = -86;
  }
  v88 = v10;
  DWORD2(v73) = *((_DWORD *)this + 2);
  v12 = *((_DWORD *)this + 4);
  v89 = v11;
  v13 = *((_DWORD *)this + 3);
  *(_DWORD *)&v74[8] = v12;
  HIDWORD(v73) = v13;
  v14 = *((_DWORD *)this + 5);
  *(_OWORD *)&v74[16] = 0LL;
  *(_QWORD *)&v75[12] = 1065353216LL;
  v15 = *((_DWORD *)this + 6);
  *(_DWORD *)&v74[12] = v14;
  v16 = *((_DWORD *)this + 7);
  *(_DWORD *)v75 = v15;
  *(_QWORD *)&v75[4] = v16;
  *(_QWORD *)v74 = 0LL;
  *(_QWORD *)&v74[32] = 1065353216LL;
  v94 = *(_OWORD *)&v74[8];
  *(_WORD *)&v75[16] = 10248;
  v93 = *((unsigned __int64 *)&v73 + 1);
  v97 = *(_DWORD *)&v75[16];
  v96 = *(_OWORD *)v75;
  v95 = *(_OWORD *)&v74[24];
  CMILMatrix::Multiply((CMILMatrix *)&v93, (const struct CMILMatrix *)&si128);
  v17 = sqrtf_0((float)(*((float *)&v93 + 1) * *((float *)&v93 + 1)) + (float)(*(float *)&v93 * *(float *)&v93));
  v18 = sqrtf_0((float)(*((float *)&v94 + 1) * *((float *)&v94 + 1)) + (float)(*(float *)&v94 * *(float *)&v94)) - 1.0;
  v19 = COERCE_FLOAT(COERCE_UNSIGNED_INT(v17 - 1.0) & _xmm) < 0.000081380211;
  v70 = v19;
  LOBYTE(v20) = COERCE_FLOAT(LODWORD(v18) & _xmm) < 0.000081380211;
  v21 = 0LL;
  v69 = (char)v20;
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
    v84 = v24;
    v26 = *(_OWORD *)(v24 + 16);
    v98 = *(_OWORD *)v24;
    v27 = *(_OWORD *)(v24 + 32);
    v99 = v26;
    v28 = *(_OWORD *)(v24 + 48);
    v100 = v27;
    v29 = *(_OWORD *)(v24 + 64);
    v101 = v28;
    v30 = *(_OWORD *)(v24 + 80);
    v102 = v29;
    v31 = *(_OWORD *)(v24 + 96);
    v103 = v30;
    v32 = *(_OWORD *)(v24 + 112);
    v104 = v31;
    v33 = *(_OWORD *)(v24 + 128);
    v105 = v32;
    v106 = v33;
    v34 = (unsigned int)v99 + v25;
    v35 = 100 * v98 + 48;
    v76 = v35;
    v36 = *(_DWORD *)v24 == 0;
    v85 = v34 + v35 * (DWORD1(v99) - 1);
    if ( !v36 && *(_DWORD *)(v24 + 40) < *(_DWORD *)(v22 + 32) )
    {
      break;
    }
LABEL_7:
    v21 = (unsigned int)(v21 + 1);
  }
  while ( 1 )
  {
    v39 = 3LL * *(unsigned int *)(v24 + 40);
    v40 = *(_QWORD *)(*((_QWORD *)this + 9) + 80LL);
    v41 = (__int64 *)(v40 + 24LL * *(unsigned int *)(v24 + 40));
    if ( *((_BYTE *)this + 52) )
    {
      v42 = *((float *)this + 8);
      if ( (float)(v42 - *(float *)v34) > 0.0000011920929 )
      {
        v43 = 1;
      }
      else
      {
        v42 = *(float *)v34;
        v43 = 0;
      }
      v44 = *((float *)this + 9);
      v40 = v43 != 0 ? 0x3000000 : 0;
      if ( (float)(v44 - *(float *)(v34 + 4)) <= 0.0000011920929 )
      {
        v44 = *(float *)(v34 + 4);
      }
      else
      {
        v40 = (unsigned int)v40 | 3;
      }
      v45 = *((float *)this + 10);
      v46 = *(float *)(v34 + 8) - v45;
      if ( v46 <= 0.0000011920929 )
      {
        v45 = *(float *)(v34 + 8);
      }
      v47 = *((float *)this + 11);
      v48 = v40 | 0x300;
      if ( v46 <= 0.0000011920929 )
      {
        v48 = v40;
      }
      if ( (float)(*(float *)(v34 + 12) - v47) <= 0.0000011920929 )
      {
        v47 = *(float *)(v34 + 12);
      }
      else
      {
        v48 |= 0x30000u;
      }
      v77.m128_u64[0] = __PAIR64__(LODWORD(v44), LODWORD(v42));
      v49 = *((_DWORD *)this + 12) & v48 | *(_DWORD *)(v34 + 44) & ~v48;
      v77.m128_u64[1] = __PAIR64__(LODWORD(v47), LODWORD(v45));
      v50 = v77;
    }
    else
    {
      v50 = (__m128)_mm_loadu_si128((const __m128i *)v34);
      v49 = *(_DWORD *)(v34 + 44);
      LODWORD(v47) = _mm_shuffle_ps(v50, v50, 255).m128_u32[0];
      LODWORD(v45) = _mm_shuffle_ps(v50, v50, 170).m128_u32[0];
      v42 = v50.m128_f32[0];
      LODWORD(v44) = _mm_shuffle_ps(v50, v50, 85).m128_u32[0];
      v77 = v50;
    }
    if ( v45 <= v42 || v47 <= v44 )
    {
      goto LABEL_36;
    }
    if ( v19 )
    {
      if ( (_BYTE)v20 )
      {
        v51 = *(_DWORD *)(v34 + 68);
        DWORD2(v73) = *(_DWORD *)(v34 + 64);
        v52 = *(_DWORD *)(v34 + 72);
        HIDWORD(v73) = v51;
        v53 = *(_DWORD *)(v34 + 76);
        *(_DWORD *)&v74[4] = v52;
        v54 = *(_DWORD *)(v34 + 80);
        *(_DWORD *)&v74[8] = v53;
        v55 = *(_DWORD *)(v34 + 84);
        goto LABEL_28;
      }
    }
    else if ( (_BYTE)v20 )
    {
      v63 = 0.0;
      goto LABEL_43;
    }
    v63 = FLOAT_N0_5;
LABEL_43:
    v64 = v19 ? 0.0 : FLOAT_N0_5;
    v65 = *(float *)v34 - v64;
    v66 = v64 + *(float *)(v34 + 8);
    v67 = *(float *)(v34 + 4) - v63;
    v68 = v63 + *(float *)(v34 + 12);
    v92 = 0LL;
    v78.left = v65;
    v78.right = v66;
    v91 = 0LL;
    v78.top = v67;
    v78.bottom = v68;
    D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)v34, &v78, &v91, v20);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)v79,
      (const struct D2D1::Matrix3x2F *)&v91,
      (const struct D2D1::Matrix3x2F *)(v34 + 64));
    *(_QWORD *)&v74[4] = v79[1];
    v54 = v80;
    v55 = v81;
    *((_QWORD *)&v73 + 1) = v79[0];
LABEL_28:
    v56 = *((_WORD *)this + 40);
    v57 = *((_BYTE *)this + 82);
    *(_DWORD *)&v74[20] = v55;
    *(_DWORD *)&v74[16] = v54;
    *(_DWORD *)&v74[24] = 1065353216;
    *(_DWORD *)&v74[12] = 0;
    *(_DWORD *)v74 = 0;
    v58 = CThreadLocalObjectCache<CSurfaceDrawListBrush,CSurfaceDrawListBrush>::Alloc(v40, v39);
    if ( !v58 )
    {
      break;
    }
    v71 = v56;
    v72 = v57;
    v59 = CSurfaceDrawListBrush::CSurfaceDrawListBrush((__int64)v58, v41, (__int64)&v71, (_DWORD *)&v73 + 2, 0);
    v60 = v59;
    if ( !v59 )
    {
      goto LABEL_50;
    }
    *(_BYTE *)(v59 + 146) = 1;
    *(_OWORD *)(v59 + 8) = *(_OWORD *)((char *)this + 8);
    *(_QWORD *)(v59 + 24) = *((_QWORD *)this + 3);
    *(_BYTE *)(v59 + 52) = 1;
    *(__m128 *)(v59 + 32) = v50;
    *(_DWORD *)(v59 + 48) = v49;
    if ( CPrimitiveGroupDrawListGenerator::ShouldUseTexCoordClamp((const struct D2D_RECT_F *)(v34 + 88)) )
    {
      *(_OWORD *)(v60 + 120) = *v61;
    }
    if ( *((_BYTE *)this + 64) )
    {
      CSurfaceDrawListBrush::SetSnapToPixelsReference(
        (CSurfaceDrawListBrush *)v60,
        (const struct D2D_VECTOR_2F *)this + 7);
    }
    v62 = ((__int64 (__fastcall *)(__int64, void *))v83)(v60, v82);
    v4 = v62;
    if ( v62 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v62, 0xA3u, 0LL);
      goto LABEL_9;
    }
    CSurfaceDrawListBrush::`vector deleting destructor'((CSurfaceDrawListBrush *)v60, 1);
    LOBYTE(v20) = v69;
    v19 = v70;
    v24 = v84;
    v35 = v76;
LABEL_36:
    if ( v34 == v85 )
    {
      goto LABEL_7;
    }
    v34 += v35;
  }
  v60 = 0LL;
LABEL_50:
  v4 = -2147024882;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x3Au, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x93u, 0LL);
  if ( v60 )
  {
LABEL_9:
    std::default_delete<CSurfaceDrawListBrush>::operator()(v37, (CSurfaceDrawListBrush *)v60);
  }
  return v4;
}
