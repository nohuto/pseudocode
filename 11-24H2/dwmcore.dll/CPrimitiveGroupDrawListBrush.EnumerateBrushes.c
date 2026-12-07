/*
 * XREFs of ?EnumerateBrushes@CPrimitiveGroupDrawListBrush@@UEBAJPEBVCDrawingContext@@P6AJPEBVCDrawListBrush@@PEAX@Z2@Z
 * Callers:
 *     ?GenerateDrawListWorker@CBrushDrawListGenerator@@CAJPEAUGenerateDrawListParameters@1@@Z
 * Callees:
 *     ??_ECSurfaceDrawListBrush@@UEAAPEAXI@Z
 *     ?ComputeRectangleTransform@D2DMatrixHelper@@YA_NAEBUD2D_RECT_F@@0PEAUD2D_MATRIX_3X2_F@@@Z
 *     ?CreateWithTextureTransform@CSurfaceDrawListBrush@@SAJAEBVCDrawListBitmap@@USamplerMode@@AEBVMatrix3x3@@PEAPEAV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@QEAAXAEBV1@@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?SetSnapToPixelsReference@CSurfaceDrawListBrush@@QEAAXPEBUD2D_VECTOR_2F@@@Z
 *     ?ShouldUseTexCoordClamp@CPrimitiveGroupDrawListGenerator@@SA_NAEBUD2D_RECT_F@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_
 *     sqrtf_0
 */

__int64 __fastcall CPrimitiveGroupDrawListBrush::EnumerateBrushes(
        CPrimitiveGroupDrawListBrush *this,
        const struct CDrawingContext *a2,
        int (*a3)(const struct CDrawListBrush *, void *),
        void *a4)
{
  int v4; // eax
  DWORD v5; // esi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  int v12; // xmm0_4
  int v13; // xmm1_4
  int v14; // xmm1_4
  int v15; // xmm0_4
  unsigned int v16; // xmm1_4
  bool v17; // r13
  bool v18; // r12
  __int64 i; // r15
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rbx
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int64 v32; // rbx
  unsigned int v33; // r11d
  bool v34; // cf
  __int64 v36; // r10
  float v37; // xmm4_4
  char v38; // al
  float v39; // xmm3_4
  int v40; // eax
  float v41; // xmm2_4
  float v42; // xmm1_4
  int v43; // r14d
  __m128 v44; // xmm6
  int v45; // xmm1_4
  int v46; // xmm0_4
  int v47; // xmm1_4
  int v48; // xmm0_4
  int v49; // xmm1_4
  CSurfaceDrawListBrush *v50; // rcx
  CSurfaceDrawListBrush *v51; // rax
  CSurfaceDrawListBrush *v52; // rax
  _OWORD *v53; // rcx
  signed __int32 v54; // eax
  float v55; // xmm3_4
  float v56; // xmm2_4
  FLOAT v57; // xmm0_4
  FLOAT v58; // xmm2_4
  FLOAT v59; // xmm1_4
  FLOAT v60; // xmm3_4
  CSurfaceDrawListBrush *v61; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v62; // [rsp+48h] [rbp-C0h] BYREF
  char v63; // [rsp+4Ah] [rbp-BEh]
  unsigned int v64; // [rsp+58h] [rbp-B0h]
  CSurfaceDrawListBrush **v65; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v66[40]; // [rsp+68h] [rbp-A0h]
  __int128 v67; // [rsp+90h] [rbp-78h]
  int v68; // [rsp+A0h] [rbp-68h]
  CSurfaceDrawListBrush **v69; // [rsp+A8h] [rbp-60h] BYREF
  CSurfaceDrawListBrush *v70; // [rsp+B0h] [rbp-58h] BYREF
  int v71; // [rsp+B8h] [rbp-50h]
  int v72; // [rsp+BCh] [rbp-4Ch]
  void *v73; // [rsp+C0h] [rbp-48h]
  __int64 v74; // [rsp+C8h] [rbp-40h]
  __m128 v75; // [rsp+D0h] [rbp-38h]
  struct D2D_RECT_F v76; // [rsp+E0h] [rbp-28h] BYREF
  int (*v77)(const struct CDrawListBrush *, void *); // [rsp+F0h] [rbp-18h]
  __int64 v78; // [rsp+F8h] [rbp-10h]
  __int128 v79; // [rsp+108h] [rbp+0h] BYREF
  __int128 v80; // [rsp+118h] [rbp+10h]
  __int128 v81; // [rsp+128h] [rbp+20h]
  __int128 v82; // [rsp+138h] [rbp+30h]
  int v83; // [rsp+148h] [rbp+40h]
  __m128 v84; // [rsp+158h] [rbp+50h] BYREF
  __int128 v85; // [rsp+168h] [rbp+60h]
  __int128 v86; // [rsp+178h] [rbp+70h]
  __int128 v87; // [rsp+188h] [rbp+80h]
  int v88; // [rsp+198h] [rbp+90h]
  __int128 v89; // [rsp+1A8h] [rbp+A0h]
  __int128 v90; // [rsp+1B8h] [rbp+B0h]
  __int128 v91; // [rsp+1C8h] [rbp+C0h]
  __int128 v92; // [rsp+1D8h] [rbp+D0h]
  __int128 v93; // [rsp+1E8h] [rbp+E0h]
  __int128 v94; // [rsp+1F8h] [rbp+F0h]
  __int128 v95; // [rsp+208h] [rbp+100h]
  __int128 v96; // [rsp+218h] [rbp+110h]
  __int128 v97; // [rsp+228h] [rbp+120h]
  struct D2D_RECT_F v98; // [rsp+238h] [rbp+130h] BYREF
  __int64 v99; // [rsp+248h] [rbp+140h]

  v4 = *((_DWORD *)a2 + 74);
  v5 = 0;
  v83 = 0;
  v73 = a4;
  v77 = a3;
  if ( v4 )
  {
    v7 = (unsigned int)(v4 - 1);
    v8 = *((_QWORD *)a2 + 36);
    v9 = *(_OWORD *)(68 * v7 + v8 + 16);
    v79 = *(_OWORD *)(68 * v7 + v8);
    v10 = *(_OWORD *)(68 * v7 + v8 + 32);
    v80 = v9;
    v11 = *(_OWORD *)(68 * v7 + v8 + 48);
    v83 = *(_DWORD *)(68 * v7 + v8 + 64);
  }
  else
  {
    v79 = _xmm;
    v10 = _xmm;
    v80 = _xmm;
    v11 = *(__int128 *)&_xmm.r;
    BYTE1(v83) = BYTE1(v83) & 0xC0 | 0x29;
    LOBYTE(v83) = -86;
  }
  v68 = 0;
  *(_QWORD *)v66 = 0LL;
  *(_DWORD *)&v66[36] = 0;
  v81 = v10;
  LODWORD(v65) = *((_DWORD *)this + 2);
  v12 = *((_DWORD *)this + 4);
  v82 = v11;
  v13 = *((_DWORD *)this + 3);
  *(_DWORD *)&v66[8] = v12;
  HIDWORD(v65) = v13;
  v14 = *((_DWORD *)this + 5);
  *(_OWORD *)&v66[16] = 0LL;
  *(_WORD *)((char *)&v68 + 1) = 40;
  v15 = *((_DWORD *)this + 6);
  *(_DWORD *)&v66[12] = v14;
  v16 = *((_DWORD *)this + 7);
  LODWORD(v67) = v15;
  *(_DWORD *)&v66[32] = 1065353216;
  *(_QWORD *)((char *)&v67 + 4) = v16;
  HIDWORD(v67) = 1065353216;
  v84 = (__m128)(unsigned __int64)v65;
  LOBYTE(v68) = 8;
  v85 = *(_OWORD *)&v66[8];
  v88 = v68;
  v86 = *(_OWORD *)&v66[24];
  v87 = v67;
  CMILMatrix::Multiply(&v84, (__m128 *)&v79);
  v17 = COERCE_FLOAT(COERCE_UNSIGNED_INT(
                       sqrtf_0((float)(v84.m128_f32[1] * v84.m128_f32[1]) + (float)(v84.m128_f32[0] * v84.m128_f32[0]))
                     - 1.0) & _xmm) < 0.000081380211;
  v18 = COERCE_FLOAT(COERCE_UNSIGNED_INT(
                       sqrtf_0((float)(*((float *)&v85 + 1) * *((float *)&v85 + 1)) + (float)(*(float *)&v85
                                                                                            * *(float *)&v85))
                     - 1.0) & _xmm) < 0.000081380211;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v20 = *((_QWORD *)this + 9);
    v21 = *(_QWORD *)(v20 + 16);
    if ( (unsigned int)i >= *(_DWORD *)(v21 + 8) )
    {
      return v5;
    }
    v22 = *(_QWORD *)v21 + 144 * i;
    v23 = **(_QWORD **)(v20 + 24);
    v74 = v22;
    v24 = *(_OWORD *)(v22 + 16);
    v89 = *(_OWORD *)v22;
    v25 = *(_OWORD *)(v22 + 32);
    v90 = v24;
    v26 = *(_OWORD *)(v22 + 48);
    v91 = v25;
    v27 = *(_OWORD *)(v22 + 64);
    v92 = v26;
    v28 = *(_OWORD *)(v22 + 80);
    v93 = v27;
    v29 = *(_OWORD *)(v22 + 96);
    v94 = v28;
    v30 = *(_OWORD *)(v22 + 112);
    v95 = v29;
    v31 = *(_OWORD *)(v22 + 128);
    v96 = v30;
    v97 = v31;
    v32 = (unsigned int)v90 + v23;
    v33 = 100 * v89 + 48;
    v64 = v33;
    v34 = *(_DWORD *)v22 == 0;
    v78 = v32 + v33 * (DWORD1(v90) - 1);
    if ( !v34 && *(_DWORD *)(v22 + 40) < *(_DWORD *)(v20 + 32) )
    {
      break;
    }
LABEL_7:
    ;
  }
  while ( 1 )
  {
    v36 = *(_QWORD *)(*((_QWORD *)this + 9) + 80LL) + 24LL * *(unsigned int *)(v22 + 40);
    if ( *((_BYTE *)this + 52) )
    {
      v37 = *((float *)this + 8);
      if ( (float)(v37 - *(float *)v32) <= 0.0000011920929 )
      {
        v37 = *(float *)v32;
        v38 = 0;
      }
      else
      {
        v38 = 1;
      }
      v39 = *((float *)this + 9);
      v40 = v38 != 0 ? 0x3000000 : 0;
      if ( (float)(v39 - *(float *)(v32 + 4)) <= 0.0000011920929 )
      {
        v39 = *(float *)(v32 + 4);
      }
      else
      {
        v40 |= 3u;
      }
      v41 = *((float *)this + 10);
      if ( (float)(*(float *)(v32 + 8) - v41) <= 0.0000011920929 )
      {
        v41 = *(float *)(v32 + 8);
      }
      else
      {
        v40 |= 0x300u;
      }
      v42 = *((float *)this + 11);
      if ( (float)(*(float *)(v32 + 12) - v42) <= 0.0000011920929 )
      {
        v42 = *(float *)(v32 + 12);
      }
      else
      {
        v40 |= 0x30000u;
      }
      v75.m128_u64[0] = __PAIR64__(LODWORD(v39), LODWORD(v37));
      v43 = *((_DWORD *)this + 12) & v40 | *(_DWORD *)(v32 + 44) & ~v40;
      v75.m128_u64[1] = __PAIR64__(LODWORD(v42), LODWORD(v41));
      v44 = v75;
    }
    else
    {
      v44 = (__m128)_mm_loadu_si128((const __m128i *)v32);
      v43 = *(_DWORD *)(v32 + 44);
      LODWORD(v42) = _mm_shuffle_ps(v44, v44, 255).m128_u32[0];
      LODWORD(v41) = _mm_shuffle_ps(v44, v44, 170).m128_u32[0];
      v37 = v44.m128_f32[0];
      LODWORD(v39) = _mm_shuffle_ps(v44, v44, 85).m128_u32[0];
      v75 = v44;
    }
    if ( v41 <= v37 || v42 <= v39 )
    {
      goto LABEL_41;
    }
    if ( v17 )
    {
      if ( v18 )
      {
        v45 = *(_DWORD *)(v32 + 68);
        LODWORD(v65) = *(_DWORD *)(v32 + 64);
        v46 = *(_DWORD *)(v32 + 72);
        HIDWORD(v65) = v45;
        v47 = *(_DWORD *)(v32 + 76);
        *(_DWORD *)&v66[4] = v46;
        v48 = *(_DWORD *)(v32 + 80);
        *(_DWORD *)&v66[8] = v47;
        v49 = *(_DWORD *)(v32 + 84);
        goto LABEL_27;
      }
    }
    else if ( v18 )
    {
      v55 = 0.0;
      goto LABEL_49;
    }
    v55 = FLOAT_N0_5;
LABEL_49:
    v56 = v17 ? 0.0 : FLOAT_N0_5;
    v57 = *(float *)v32 - v56;
    v58 = v56 + *(float *)(v32 + 8);
    v59 = *(float *)(v32 + 4) - v55;
    v60 = v55 + *(float *)(v32 + 12);
    v99 = 0LL;
    v76.left = v57;
    v76.right = v58;
    v98 = 0LL;
    v76.top = v59;
    v76.bottom = v60;
    D2DMatrixHelper::ComputeRectangleTransform((D2DMatrixHelper *)v32, &v76, &v98, (struct D2D_MATRIX_3X2_F *)v22);
    D2D1::Matrix3x2F::SetProduct(
      (D2D1::Matrix3x2F *)&v69,
      (const struct D2D1::Matrix3x2F *)&v98,
      (const struct D2D1::Matrix3x2F *)(v32 + 64));
    *(_QWORD *)&v66[4] = v70;
    v48 = v71;
    v49 = v72;
    v65 = v69;
LABEL_27:
    *(_DWORD *)v66 = 0;
    *(_DWORD *)&v66[12] = 0;
    v61 = 0LL;
    v70 = 0LL;
    v69 = &v61;
    v62 = *((_WORD *)this + 40);
    v63 = *((_BYTE *)this + 82);
    *(_DWORD *)&v66[20] = v49;
    *(_DWORD *)&v66[16] = v48;
    *(_DWORD *)&v66[24] = 1065353216;
    LOBYTE(v71) = 1;
    v5 = CSurfaceDrawListBrush::CreateWithTextureTransform(v36, &v62, &v65, &v70);
    if ( (_BYTE)v71 )
    {
      v50 = *v69;
      *v69 = v70;
      if ( v50 )
      {
        CSurfaceDrawListBrush::`vector deleting destructor'(v50, 1);
      }
    }
    if ( (v5 & 0x80000000) != 0 )
    {
      break;
    }
    *((_BYTE *)v61 + 146) = 1;
    v51 = v61;
    *(_OWORD *)((char *)v61 + 8) = *(_OWORD *)((char *)this + 8);
    *((_QWORD *)v51 + 3) = *((_QWORD *)this + 3);
    v52 = v61;
    *((_BYTE *)v61 + 52) = 1;
    *((__m128 *)v52 + 2) = v44;
    *((_DWORD *)v52 + 12) = v43;
    if ( CPrimitiveGroupDrawListGenerator::ShouldUseTexCoordClamp((const struct D2D_RECT_F *)(v32 + 88)) )
    {
      *(_OWORD *)((char *)v61 + 120) = *v53;
    }
    if ( *((_BYTE *)this + 64) )
    {
      CSurfaceDrawListBrush::SetSnapToPixelsReference(v61, (const struct D2D_VECTOR_2F *)this + 7);
    }
    if ( (char *)v77 == (char *)lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_ )
    {
      v54 = lambda_6f49ef1c5e266dfff6ad3ca7d4dec8df_::_lambda_invoker_cdecl_(v61, (unsigned int *)v73);
    }
    else
    {
      v54 = ((__int64 (__fastcall *)(CSurfaceDrawListBrush *, void *))v77)(v61, v73);
    }
    v5 = v54;
    if ( v54 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v54, 0xA2u, 0LL);
      goto LABEL_9;
    }
    if ( v61 )
    {
      CSurfaceDrawListBrush::`vector deleting destructor'(v61, 1);
    }
    v33 = v64;
    v22 = v74;
LABEL_41:
    if ( v32 == v78 )
    {
      goto LABEL_7;
    }
    v32 += v33;
  }
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x92u, 0LL);
LABEL_9:
  if ( v61 )
  {
    CSurfaceDrawListBrush::`vector deleting destructor'(v61, 1);
  }
  return v5;
}
