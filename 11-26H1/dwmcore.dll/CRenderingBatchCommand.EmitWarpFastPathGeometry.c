/*
 * XREFs of ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 * Callers:
 *     ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitGeometry@CWarpRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     ??A?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEBAAEBUPrimitiveUVDesc@@_K@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?ComputeVertexColor@CDrawListEntry@@QEBA?AU_D3DCOLORVALUE@@M@Z
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?ToD2D1ExtendMode@ExtendMode@@YA?AW4D2D1_EXTEND_MODE@@W4Enum@1@@Z
 *     ?ToD2D1InterpolationMode@InterpolationMode@@YA?AW4D2D1_INTERPOLATION_MODE@@W4Enum@1@@Z
 *     ?TransformEdgeFlags_AxisAlignedPreserving@D2DMatrixHelper@@YAIIAEBUD2D_MATRIX_3X2_F@@@Z
 *     ?TransformRect_AxisAlignedPreserving@D2DMatrixHelper@@YAXAEBUD2D_RECT_F@@AEBUD2D_MATRIX_3X2_F@@PEAU2@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

void __fastcall CRenderingBatchCommand::EmitWarpFastPathGeometry(
        CRenderingBatchCommand *this,
        struct CD3DBatchExecutionContext *a2)
{
  __int64 v2; // r13
  CRenderingBatchCommand *v3; // rsi
  FLOAT v4; // xmm5_4
  FLOAT v5; // xmm4_4
  FLOAT v6; // xmm3_4
  __int64 v7; // r12
  FLOAT v8; // xmm2_4
  unsigned int v9; // xmm1_4
  unsigned int v10; // xmm0_4
  __int64 v11; // rax
  __int64 v12; // r14
  struct D2D_RECT_F *v13; // r9
  float dx; // xmm2_4
  float v15; // xmm1_4
  __int32 v16; // xmm4_4
  unsigned __int64 v17; // r15
  unsigned int v18; // ecx
  unsigned int v19; // edi
  int v20; // r13d
  unsigned __int64 v21; // rbx
  int v22; // esi
  unsigned int v23; // r14d
  __int64 v24; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned __int64 v29; // rbx
  __int64 v30; // rcx
  int v31; // xmm1_4
  __int64 v32; // xmm1_8
  _QWORD *v33; // rbx
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  int v37; // eax
  __int64 v38; // r8
  int v39; // eax
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // r8
  CDrawListBitmap *v43; // rax
  bool v44; // zf
  int v45; // ecx
  unsigned int v46; // eax
  unsigned int v47; // r15d
  int v48; // edi
  const struct D2D_MATRIX_3X2_F *v49; // r8
  int v50; // ebx
  char v51; // al
  int v52; // r15d
  float *v53; // rax
  float v54; // xmm2_4
  float v55; // xmm3_4
  signed __int32 v56; // eax
  unsigned int v57; // eax
  __int64 v58; // rbx
  int v59; // esi
  char *v60; // r13
  __int32 *v61; // r12
  __int32 *v62; // rdi
  __int64 v63; // rcx
  __m128 v64; // xmm1
  float v65; // xmm2_4
  float v66; // xmm3_4
  __int32 *v67; // rcx
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  signed __int32 v74; // eax
  char v75; // [rsp+38h] [rbp-D0h]
  unsigned int v76; // [rsp+3Ch] [rbp-CCh]
  int v77; // [rsp+40h] [rbp-C8h]
  __int16 v78; // [rsp+40h] [rbp-C8h]
  int v79; // [rsp+48h] [rbp-C0h]
  __int64 v80; // [rsp+48h] [rbp-C0h]
  unsigned __int64 v81; // [rsp+48h] [rbp-C0h]
  __int64 v82; // [rsp+50h] [rbp-B8h]
  __m128i v83; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v84[6]; // [rsp+68h] [rbp-A0h] BYREF
  float v85; // [rsp+80h] [rbp-88h] BYREF
  __int64 v86; // [rsp+84h] [rbp-84h]
  float v87; // [rsp+8Ch] [rbp-7Ch]
  float v88; // [rsp+90h] [rbp-78h]
  float v89; // [rsp+94h] [rbp-74h]
  CRenderingBatchCommand *v90; // [rsp+98h] [rbp-70h]
  __int64 v91; // [rsp+A0h] [rbp-68h]
  __int64 v92; // [rsp+A8h] [rbp-60h]
  struct CD3DBatchExecutionContext *v93; // [rsp+B0h] [rbp-58h]
  __int128 v94; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v95; // [rsp+C8h] [rbp-40h]
  __int128 v96; // [rsp+D0h] [rbp-38h] BYREF
  __int128 v97; // [rsp+E0h] [rbp-28h]
  __int128 v98; // [rsp+F0h] [rbp-18h]
  __int128 v99; // [rsp+100h] [rbp-8h]
  unsigned __int64 v100[3]; // [rsp+110h] [rbp+8h] BYREF
  _BYTE v101[48]; // [rsp+128h] [rbp+20h] BYREF
  _DWORD v102[20]; // [rsp+158h] [rbp+50h]
  struct D2D_MATRIX_3X2_F v103; // [rsp+1A8h] [rbp+A0h] BYREF
  float v104; // [rsp+1C0h] [rbp+B8h]
  float v105; // [rsp+1C4h] [rbp+BCh]
  float v106[2]; // [rsp+1C8h] [rbp+C0h] BYREF
  float v107; // [rsp+1D0h] [rbp+C8h]
  float v108; // [rsp+1D4h] [rbp+CCh]
  D2D1_MATRIX_3X2_F matrix; // [rsp+1D8h] [rbp+D0h] BYREF
  struct D2D_RECT_F v110; // [rsp+1F0h] [rbp+E8h] BYREF
  unsigned int v111; // [rsp+200h] [rbp+F8h]
  unsigned int v112; // [rsp+204h] [rbp+FCh]
  _QWORD v113[6]; // [rsp+208h] [rbp+100h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = this;
  v4 = *((FLOAT *)this + 4);
  v5 = *((FLOAT *)this + 5);
  v6 = *((FLOAT *)this + 8);
  v7 = *(_QWORD *)(v2 + 24);
  v8 = *((FLOAT *)this + 9);
  v9 = *((_DWORD *)this + 16);
  v10 = *((_DWORD *)this + 17);
  v11 = *((_QWORD *)a2 + 1);
  v90 = this;
  v110.left = v4;
  v110.top = v5;
  v12 = *(_QWORD *)(v11 + 568);
  v91 = v12;
  v110.right = v6;
  v110.bottom = v8;
  v111 = v9;
  v112 = v10;
  *(_QWORD *)&matrix.m11 = __PAIR64__(LODWORD(v5), LODWORD(v4));
  *(_QWORD *)&matrix.m[1][0] = __PAIR64__(LODWORD(v8), LODWORD(v6));
  *(_QWORD *)&matrix.m[2][0] = __PAIR64__(v10, v9);
  v93 = a2;
  v92 = v2;
  if ( !D2D1InvertMatrix(&matrix) )
  {
    return;
  }
  CDrawListEntry::ComputeVertexColor((CDrawListEntry *)v2, (struct _D3DCOLORVALUE *)v103.m[2], *((float *)v3 + 22));
  dx = v103.dx;
  v15 = v104;
  if ( CCommonRegistryData::WarpEnableDebugColor )
  {
    dx = v103.dx * 0.0;
    v15 = v104 * 0.0;
    v103.dx = v103.dx * 0.0;
    v104 = v104 * 0.0;
  }
  COERCE_FLOAT(v16 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v105 - 1.0) & v16) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(dx - 1.0) & v16) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v103.dy - 1.0) & v16) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v15 - 1.0) & v16) >= 0.0000011920929 )
  {
    v77 = 3;
    v79 = 2;
  }
  else
  {
    v77 = 1;
    v79 = 0;
  }
  v17 = *(_QWORD *)(v2 + 88);
  v100[0] = v17;
  if ( v17 == -1LL || (v100[1] = v2 + 104, v2 == -104) && v17 )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v18 = 0;
  v19 = 0;
  v76 = 0;
  if ( v17 )
  {
    v20 = v77;
    v21 = 0LL;
    v22 = v79;
    v23 = 0;
    do
    {
      v80 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 16LL))(v7, v19);
      if ( *(_QWORD *)(v80 + 8) )
      {
        v24 = gsl::span<PrimitiveUVDesc const,-1>::operator[](v100, v21);
        v25 = v7 + 2 * v21;
        v82 = v24;
        v78 = *(_WORD *)(v21 + v25 + 64);
        LOBYTE(v24) = *(_BYTE *)(v21 + v25 + 66);
        v26 = 0LL;
        v75 = v24;
        v27 = *(_QWORD *)(v80 + 8);
        if ( v27 )
        {
          v26 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v27 + 32LL))(v27, &v83);
        }
        LODWORD(v28) = 0;
        v29 = HIDWORD(v26);
        v30 = *(_QWORD *)(v80 + 8);
        if ( v30 )
        {
          v28 = *(_QWORD *)(*(__int64 (__fastcall **)(__int64, float *))(*(_QWORD *)v30 + 32LL))(v30, v106);
        }
        v86 = 0LL;
        v87 = (float)(int)v29;
        v85 = (float)(int)v28;
        v84[1] = *(_DWORD *)(v82 + 4);
        v84[3] = *(_DWORD *)(v82 + 16);
        v31 = *(_DWORD *)(v82 + 28);
        v88 = 0.0 - (float)((float)(int)v28 * 0.0);
        v84[5] = v31;
        v89 = 0.0 - (float)((float)(int)v29 * 0.0);
        v84[0] = *(_DWORD *)v82;
        v84[2] = *(_DWORD *)(v82 + 12);
        v84[4] = *(_DWORD *)(v82 + 24);
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v94,
          (const struct D2D1::Matrix3x2F *)&matrix,
          (const struct D2D1::Matrix3x2F *)v84);
        *(_QWORD *)&v97 = v95;
        v96 = v94;
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v94,
          (const struct D2D1::Matrix3x2F *)&v96,
          (const struct D2D1::Matrix3x2F *)&v85);
        v32 = v95;
        v33 = &v113[3 * v23];
        *(_OWORD *)v33 = v94;
        v33[2] = v32;
        memset_0(&v96, 0, 0x40uLL);
        v34 = v97;
        v81 = (unsigned __int64)v23 << 6;
        *(_OWORD *)&v101[v81] = v96;
        v35 = v98;
        *(_OWORD *)&v101[v81 + 16] = v34;
        v36 = v99;
        *(_OWORD *)&v101[v81 + 32] = v35;
        *(_OWORD *)((char *)v102 + v81) = v36;
        *(_DWORD *)&v101[v81] = v23;
        *(_DWORD *)&v101[v81 + 4] = 0;
        *(_QWORD *)&v101[v81 + 8] = v33;
        v37 = ExtendMode::ToD2D1ExtendMode(SHIBYTE(v78));
        *(_DWORD *)&v101[v38 + 28] = v37;
        v39 = ExtendMode::ToD2D1ExtendMode(v75);
        *(_DWORD *)&v101[v40 + 32] = v39;
        v41 = InterpolationMode::ToD2D1InterpolationMode(v78);
        *(_DWORD *)&v101[v42 + 24] = v41;
        *(_DWORD *)((char *)&v102[1] + v42) = 0;
        *(_DWORD *)((char *)&v102[2] + v42) = v19 == 0;
        *(_DWORD *)((char *)&v102[3] + v42) = v19 == 1;
        if ( *(_BYTE *)(v82 + 52) )
        {
          *(_QWORD *)&v101[v42 + 16] = v82 + 36;
        }
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            *(_DWORD *)((char *)v102 + v42) = 4;
          }
        }
        else
        {
          v43 = (CDrawListBitmap *)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 16LL))(v7, 0LL);
          v44 = CDrawListBitmap::IsOpaque(v43) == 0;
          v45 = v22;
          if ( !v44 )
          {
            v45 = v20;
          }
          v102[16 * (unsigned __int64)v23] = v45;
        }
        ++v23;
      }
      v21 = ++v19;
    }
    while ( v19 < v17 );
    v3 = v90;
    v2 = v92;
    v76 = v23;
    v12 = v91;
    v18 = v76;
  }
  v46 = *((_DWORD *)v3 + 21);
  v47 = 0;
  v48 = 240;
  if ( v46 > 0x11 )
  {
    v71 = v46 - 19;
    if ( v71 )
    {
      v72 = v71 - 1;
      if ( v72 )
      {
        v73 = v72 - 1;
        if ( v73 )
        {
          if ( v73 == 2 )
          {
            v47 = 10;
          }
        }
        else
        {
          v47 = 8;
        }
        goto LABEL_28;
      }
      v48 = 112;
    }
    v47 = 2;
    goto LABEL_28;
  }
  if ( v46 == 17 )
  {
    v48 = 112;
    goto LABEL_86;
  }
  if ( !v46 )
  {
LABEL_27:
    v47 = 1;
    goto LABEL_28;
  }
  v68 = v46 - 4;
  if ( !v68 )
  {
    v48 = 112;
    goto LABEL_27;
  }
  v69 = v68 - 1;
  if ( v69 )
  {
    v70 = v69 - 1;
    if ( v70 )
    {
      if ( v70 != 9 )
      {
        goto LABEL_28;
      }
LABEL_86:
      v47 = 4;
      goto LABEL_28;
    }
    v48 = 112;
  }
  if ( v18 == 1 && v102[0] == 1 )
  {
    v47 = 14;
  }
LABEL_28:
  *(_OWORD *)&v103.m11 = 0LL;
  D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
    (D2DMatrixHelper *)(*(_QWORD *)(v2 + 16) + 56LL),
    &v110,
    &v103,
    v13);
  v49 = (const struct D2D_MATRIX_3X2_F *)*(unsigned int *)(v2 + 96);
  if ( (_DWORD)v49 && (_DWORD)v49 != 50529027 )
  {
    v57 = D2DMatrixHelper::TransformEdgeFlags_AxisAlignedPreserving(
            (D2DMatrixHelper *)(unsigned int)v49,
            &v110.left,
            v49);
    (*(void (__fastcall **)(__int64, struct D2D_MATRIX_3X2_F *, _QWORD, struct D2D_MATRIX_3X2_F *))(*(_QWORD *)v12 + 64LL))(
      v12,
      &v103,
      v57,
      &v103);
    if ( v103.m21 <= v103.m11 || v103.m22 <= v103.m12 )
    {
      return;
    }
    v50 = 0;
    goto LABEL_30;
  }
  v50 = 0;
  if ( (_DWORD)v49 )
  {
LABEL_30:
    if ( *(_DWORD *)v3 != 4 )
    {
      v51 = *(_BYTE *)(v2 + 101);
      if ( *(_BYTE *)(v2 + 100) )
      {
        v50 = v51 != 0 ? 12 : 4;
      }
      else if ( v51 )
      {
        v50 = 8;
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v47);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 40LL))(v12, v48 | (unsigned int)v50);
  (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v12 + 48LL))(v12, v101, v76);
  v52 = 0;
  if ( *(_DWORD *)v3 == 4 )
  {
    FastRegion::CRegion::BeginIterator((int **)v3 + 12, (__int64)&v96);
    LODWORD(v58) = DWORD1(v98);
    v59 = v98;
    v60 = (char *)*((_QWORD *)&v97 + 1);
    v61 = (__int32 *)v97;
LABEL_52:
    while ( (unsigned __int64)v61 < *((_QWORD *)&v96 + 1) )
    {
      v62 = v61 + 2;
      v83.m128i_i32[1] = *v61;
      v83.m128i_i32[3] = v61[2];
      v63 = 2 * v59;
      v83.m128i_i32[0] = *(_DWORD *)&v60[4 * v63];
      v83.m128i_i32[2] = *(_DWORD *)&v60[4 * v63 + 4];
      v64 = _mm_mul_ps(_mm_cvtepi32_ps(v83), (__m128)_xmm);
      v65 = fmaxf(v64.m128_f32[1], v103.m12);
      v66 = fminf(v64.m128_f32[3], v103.m22);
      v107 = fminf(v64.m128_f32[2], v103.m21);
      v106[0] = fmaxf(v64.m128_f32[0], v103.m11);
      v106[1] = v65;
      v108 = v66;
      if ( v107 > v106[0] && v66 > v65 )
      {
        v74 = (*(__int64 (__fastcall **)(__int64, float *, FLOAT *, _QWORD, _DWORD))(*(_QWORD *)v12 + 56LL))(
                v12,
                v106,
                &v103.dx,
                0LL,
                0);
        if ( v74 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v74, 0x1EBu, 0LL);
        }
        ++v52;
      }
      if ( ++v59 >= (int)v58 )
      {
        while ( 1 )
        {
          v60 = (char *)v62 + v62[1];
          v67 = v62;
          v61 = v62;
          v58 = (v62[3] - (__int64)v62[1] + 8) >> 3;
          v62 += 2;
          if ( (_DWORD)v58 )
          {
            break;
          }
          if ( (unsigned __int64)v67 >= *((_QWORD *)&v96 + 1) )
          {
            goto LABEL_52;
          }
        }
        v59 = 0;
      }
    }
  }
  else
  {
    v53 = (float *)*((_QWORD *)v93 + 13);
    v103.m11 = fmaxf(v103.m11, *v53);
    v54 = fmaxf(v103.m12, v53[1]);
    v103.m12 = v54;
    v103.m21 = fminf(v103.m21, v53[2]);
    v55 = fminf(v103.m22, v53[3]);
    v103.m22 = v55;
    if ( v103.m21 > v103.m11 && v55 > v54 )
    {
      v56 = (*(__int64 (__fastcall **)(__int64, struct D2D_MATRIX_3X2_F *, FLOAT *, _QWORD, _DWORD))(*(_QWORD *)v12 + 56LL))(
              v12,
              &v103,
              &v103.dx,
              0LL,
              0);
      if ( v56 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x1F7u, 0LL);
      }
      v52 = 1;
    }
  }
  dword_1803F9768 += v52;
}
