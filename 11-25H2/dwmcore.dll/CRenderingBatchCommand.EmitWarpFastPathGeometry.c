/*
 * XREFs of ?EmitWarpFastPathGeometry@CRenderingBatchCommand@@AEBAXPEAVCD3DBatchExecutionContext@@@Z
 * Callers:
 *     ?EmitGeometry@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitGeometry@CRenderingBatchCommand@@QEBAJPEAVCD3DBatchExecutionContext@@_N@Z
 *     ?EmitGeometry@CWarpRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??A?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEBAAEBUPrimitiveUVDesc@@_K@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?ComputeVertexColor@CDrawListEntry@@QEBA?AU_D3DCOLORVALUE@@M@Z
 *     ?GetSize@CDrawListBitmap@@QEBA?AUD2D_SIZE_U@@XZ
 *     ?IsOpaque@CDrawListBitmap@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetProduct@Matrix3x2F@D2D1@@QEAAXAEBV12@0@Z
 *     ?StepIterator@CRgnData@Internal@FastRegion@@QEBAXPEAVIterator@CRegion@3@@Z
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
  FLOAT v2; // xmm0_4
  CRenderingBatchCommand *v3; // r15
  __int64 v4; // r13
  __int64 v5; // rax
  __m128 v6; // xmm2
  __int64 v7; // r14
  CDrawListBitmap *v8; // rax
  __m128 v9; // xmm1
  float r; // xmm2_4
  float b; // xmm1_4
  struct D2D_RECT_F *v12; // r9
  unsigned int v13; // edx
  unsigned int v14; // r12d
  CDrawListBitmap *v15; // r13
  unsigned __int64 v16; // rbx
  int v17; // r15d
  unsigned int v18; // r14d
  char *v19; // rcx
  __int16 v20; // si
  char v21; // di
  int v22; // xmm1_4
  __int64 v23; // xmm1_8
  _QWORD *v24; // rbx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  int v28; // eax
  __int64 v29; // r8
  int v30; // eax
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r8
  CDrawListBitmap *v34; // rax
  char IsOpaque; // al
  int v36; // ecx
  int v37; // ecx
  unsigned int v38; // esi
  int v39; // edi
  const struct D2D_MATRIX_3X2_F *v40; // r8
  int v41; // ebx
  int v42; // ebx
  float *v43; // rax
  float v44; // xmm2_4
  float v45; // xmm3_4
  signed __int32 v46; // eax
  unsigned int v47; // eax
  __int64 v48; // r11
  char v49; // al
  FastRegion::Internal::CRgnData *v50; // rcx
  __int64 v51; // rdx
  __m128 v52; // xmm1
  float v53; // xmm3_4
  float v54; // xmm2_4
  float v55; // xmm1_4
  signed __int32 v56; // eax
  int v57; // ecx
  int v58; // ecx
  int v59; // ecx
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  unsigned int v63; // [rsp+38h] [rbp-D0h]
  int v64; // [rsp+40h] [rbp-C8h]
  __int64 v65; // [rsp+40h] [rbp-C8h]
  int v66; // [rsp+48h] [rbp-C0h]
  CDrawListBitmap *v67; // [rsp+50h] [rbp-B8h]
  CDrawListBitmap *v68; // [rsp+50h] [rbp-B8h]
  CDrawListBitmap *v69; // [rsp+50h] [rbp-B8h]
  __int64 v70; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v71; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v72; // [rsp+68h] [rbp-A0h]
  CRenderingBatchCommand *v73; // [rsp+70h] [rbp-98h]
  _QWORD v74[3]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v75; // [rsp+90h] [rbp-78h]
  _BYTE v76[48]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v77[20]; // [rsp+C8h] [rbp-40h]
  struct D2D_MATRIX_3X2_F v78; // [rsp+118h] [rbp+10h] BYREF
  float v79; // [rsp+130h] [rbp+28h]
  float v80; // [rsp+134h] [rbp+2Ch]
  struct _D3DCOLORVALUE v81; // [rsp+138h] [rbp+30h] BYREF
  __m128i v82; // [rsp+148h] [rbp+40h] BYREF
  struct D2D_RECT_F v83; // [rsp+158h] [rbp+50h] BYREF
  unsigned __int64 v84; // [rsp+168h] [rbp+60h]
  _DWORD v85[6]; // [rsp+170h] [rbp+68h] BYREF
  float v86[6]; // [rsp+188h] [rbp+80h] BYREF
  __int128 v87; // [rsp+1A0h] [rbp+98h] BYREF
  __int128 v88; // [rsp+1B0h] [rbp+A8h]
  __int128 v89; // [rsp+1C0h] [rbp+B8h]
  __int128 v90; // [rsp+1D0h] [rbp+C8h]
  D2D1_MATRIX_3X2_F matrix; // [rsp+1E0h] [rbp+D8h] BYREF
  _QWORD v92[6]; // [rsp+1F8h] [rbp+F0h] BYREF

  v2 = *((float *)this + 4);
  v3 = this;
  v4 = *((_QWORD *)this + 1);
  v5 = *((_QWORD *)a2 + 1);
  v6 = (__m128)*((unsigned int *)this + 17);
  v83.top = *((FLOAT *)this + 5);
  v7 = *(_QWORD *)(v5 + 576);
  v8 = *(CDrawListBitmap **)(v4 + 24);
  v83.bottom = *((FLOAT *)this + 9);
  v9 = (__m128)*((unsigned int *)this + 16);
  v83.left = v2;
  v83.right = *((FLOAT *)this + 8);
  v73 = this;
  v84 = _mm_unpacklo_ps(v9, v6).m128_u64[0];
  *(struct D2D_RECT_F *)&matrix.m11 = v83;
  *(_QWORD *)&v78.m[2][0] = a2;
  *(_QWORD *)&matrix.m[2][0] = v84;
  v72 = v7;
  v74[0] = v4;
  v67 = v8;
  if ( !D2D1InvertMatrix(&matrix) )
  {
    return;
  }
  CDrawListEntry::ComputeVertexColor((CDrawListEntry *)v4, &v81, *((float *)v3 + 22));
  r = v81.r;
  b = v81.b;
  if ( CCommonRegistryData::WarpEnableDebugColor )
  {
    r = v81.r * 0.0;
    b = v81.b * 0.0;
    v81.r = v81.r * 0.0;
    v81.b = v81.b * 0.0;
  }
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v81.a - 1.0) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(r - 1.0) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(v81.g - 1.0) & _xmm) >= 0.0000011920929
    || COERCE_FLOAT(COERCE_UNSIGNED_INT(b - 1.0) & _xmm) >= 0.0000011920929 )
  {
    v64 = 3;
    v66 = 2;
  }
  else
  {
    v66 = 0;
    v64 = 1;
  }
  gsl::details::extent_type<-1>::extent_type<-1>(&v82, *(_QWORD *)(v4 + 88));
  v82.m128i_i64[1] = v4 + 104;
  if ( v82.m128i_i64[0] == -1 || v4 == -104 && v82.m128i_i64[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v13 = 0;
  v14 = 0;
  v63 = 0;
  if ( v82.m128i_i64[0] )
  {
    v15 = v67;
    v16 = 0LL;
    v17 = v64;
    v18 = 0;
    do
    {
      v68 = (CDrawListBitmap *)(*(__int64 (__fastcall **)(CDrawListBitmap *, _QWORD))(*(_QWORD *)v15 + 16LL))(v15, v14);
      if ( *((_QWORD *)v68 + 1) )
      {
        v65 = gsl::span<PrimitiveUVDesc const,-1>::operator[]((unsigned __int64 *)&v82, v16);
        v19 = (char *)v15 + 2 * v16;
        v20 = *(_WORD *)&v19[v16 + 64];
        v21 = v19[v16 + 66];
        CDrawListBitmap::GetSize(v68, &v71);
        CDrawListBitmap::GetSize(v68, &v70);
        v86[1] = 0.0;
        v86[2] = 0.0;
        v86[0] = (float)(int)v70;
        v86[3] = (float)SHIDWORD(v71);
        v85[1] = *(_DWORD *)(v65 + 4);
        v85[3] = *(_DWORD *)(v65 + 16);
        v22 = *(_DWORD *)(v65 + 28);
        v86[4] = 0.0 - (float)((float)(int)v70 * 0.0);
        v85[5] = v22;
        v86[5] = 0.0 - (float)((float)SHIDWORD(v71) * 0.0);
        v85[0] = *(_DWORD *)v65;
        v85[2] = *(_DWORD *)(v65 + 12);
        v85[4] = *(_DWORD *)(v65 + 24);
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v74[1],
          (const struct D2D1::Matrix3x2F *)&matrix,
          (const struct D2D1::Matrix3x2F *)v85);
        *(_QWORD *)&v88 = v75;
        v87 = *(_OWORD *)&v74[1];
        D2D1::Matrix3x2F::SetProduct(
          (D2D1::Matrix3x2F *)&v74[1],
          (const struct D2D1::Matrix3x2F *)&v87,
          (const struct D2D1::Matrix3x2F *)v86);
        v23 = v75;
        v24 = &v92[3 * v18];
        *(_OWORD *)v24 = *(_OWORD *)&v74[1];
        v24[2] = v23;
        memset_0(&v87, 0, 0x40uLL);
        v25 = v88;
        v69 = (CDrawListBitmap *)((unsigned __int64)v18 << 6);
        *(_OWORD *)&v76[(_QWORD)v69] = v87;
        v26 = v89;
        *(_OWORD *)&v76[(_QWORD)v69 + 16] = v25;
        v27 = v90;
        *(_OWORD *)&v76[(_QWORD)v69 + 32] = v26;
        *(_OWORD *)((char *)v77 + (_QWORD)v69) = v27;
        *(_DWORD *)&v76[(_QWORD)v69 + 4] = 0;
        *(_DWORD *)&v76[(_QWORD)v69] = v18;
        *(_QWORD *)&v76[(_QWORD)v69 + 8] = v24;
        v28 = ExtendMode::ToD2D1ExtendMode(SHIBYTE(v20));
        *(_DWORD *)&v76[v29 + 28] = v28;
        v30 = ExtendMode::ToD2D1ExtendMode(v21);
        *(_DWORD *)&v76[v31 + 32] = v30;
        v32 = InterpolationMode::ToD2D1InterpolationMode(v20);
        *(_DWORD *)((char *)&v77[1] + v33) = 0;
        *(_DWORD *)&v76[v33 + 24] = v32;
        *(_DWORD *)((char *)&v77[2] + v33) = v14 == 0;
        *(_DWORD *)((char *)&v77[3] + v33) = v14 == 1;
        if ( *(_BYTE *)(v65 + 52) )
        {
          *(_QWORD *)&v76[v33 + 16] = v65 + 36;
        }
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *(_DWORD *)((char *)v77 + v33) = 4;
          }
        }
        else
        {
          v34 = (CDrawListBitmap *)(*(__int64 (__fastcall **)(CDrawListBitmap *, _QWORD))(*(_QWORD *)v15 + 16LL))(
                                     v15,
                                     0LL);
          IsOpaque = CDrawListBitmap::IsOpaque(v34);
          v36 = v66;
          if ( IsOpaque )
          {
            v36 = v17;
          }
          v77[16 * (unsigned __int64)v18] = v36;
        }
        ++v18;
      }
      v16 = ++v14;
    }
    while ( (unsigned __int64)v14 < v82.m128i_i64[0] );
    v3 = v73;
    v4 = v74[0];
    v63 = v18;
    v7 = v72;
    v13 = v63;
  }
  v37 = *((_DWORD *)v3 + 21);
  v38 = 0;
  v39 = 240;
  if ( v37 > 17 )
  {
    v60 = v37 - 19;
    if ( v60 )
    {
      v61 = v60 - 1;
      if ( v61 )
      {
        v62 = v61 - 1;
        if ( v62 )
        {
          if ( v62 == 2 )
          {
            v38 = 10;
          }
        }
        else
        {
          v38 = 8;
        }
        goto LABEL_24;
      }
      v39 = 112;
    }
    v38 = 2;
    goto LABEL_24;
  }
  if ( v37 == 17 )
  {
    v39 = 112;
    goto LABEL_78;
  }
  if ( !v37 )
  {
LABEL_23:
    v38 = 1;
    goto LABEL_24;
  }
  v57 = v37 - 4;
  if ( !v57 )
  {
    v39 = 112;
    goto LABEL_23;
  }
  v58 = v57 - 1;
  if ( v58 )
  {
    v59 = v58 - 1;
    if ( v59 )
    {
      if ( v59 != 9 )
      {
        goto LABEL_24;
      }
LABEL_78:
      v38 = 4;
      goto LABEL_24;
    }
    v39 = 112;
  }
  if ( v77[0] == 1 && v13 == 1 )
  {
    v38 = 14;
  }
LABEL_24:
  *(_OWORD *)&v78.m11 = 0LL;
  D2DMatrixHelper::TransformRect_AxisAlignedPreserving(
    (D2DMatrixHelper *)(*(_QWORD *)(v4 + 16) + 56LL),
    &v83,
    &v78,
    v12);
  v40 = (const struct D2D_MATRIX_3X2_F *)*(unsigned int *)(v4 + 96);
  if ( (_DWORD)v40 && (_DWORD)v40 != 50529027 )
  {
    v47 = D2DMatrixHelper::TransformEdgeFlags_AxisAlignedPreserving(
            (D2DMatrixHelper *)(unsigned int)v40,
            &v83.left,
            v40);
    (*(void (__fastcall **)(__int64, struct D2D_MATRIX_3X2_F *, _QWORD, struct D2D_MATRIX_3X2_F *))(v48 + 64))(
      v7,
      &v78,
      v47,
      &v78);
    if ( v78.m21 <= v78.m11 || v78.m22 <= v78.m12 )
    {
      return;
    }
    v41 = 0;
    goto LABEL_42;
  }
  v41 = 0;
  if ( (_DWORD)v40 )
  {
LABEL_42:
    if ( *(_DWORD *)v3 != 4 )
    {
      v49 = *(_BYTE *)(v4 + 101);
      if ( *(_BYTE *)(v4 + 100) )
      {
        v41 = v49 != 0 ? 12 : 4;
      }
      else if ( v49 )
      {
        v41 = 8;
      }
    }
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 24LL))(v7);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v38);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 40LL))(v7, v39 | (unsigned int)v41);
  (*(void (__fastcall **)(__int64, _BYTE *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, v76, v63);
  v42 = 0;
  if ( *(_DWORD *)v3 == 4 )
  {
    FastRegion::CRegion::BeginIterator((int **)v3 + 12, (__int64)&v87);
    while ( (unsigned __int64)v88 < *((_QWORD *)&v87 + 1) )
    {
      v82.m128i_i32[1] = *(_DWORD *)v88;
      v50 = (FastRegion::Internal::CRgnData *)*((_QWORD *)&v88 + 1);
      v82.m128i_i32[3] = *(_DWORD *)(v88 + 8);
      v51 = 2 * (int)v89;
      v82.m128i_i32[0] = *(_DWORD *)(*((_QWORD *)&v88 + 1) + 4 * v51);
      v82.m128i_i32[2] = *(_DWORD *)(*((_QWORD *)&v88 + 1) + 4 * v51 + 4);
      v52 = _mm_mul_ps(_mm_cvtepi32_ps(_mm_loadu_si128(&v82)), (__m128)_xmm);
      v53 = fminf(v78.m22, v52.m128_f32[3]);
      v54 = fmaxf(v78.m11, v52.m128_f32[0]);
      v55 = fmaxf(v78.m12, v52.m128_f32[1]);
      v79 = fminf(v78.m21, v52.m128_f32[2]);
      v80 = v53;
      *(_QWORD *)&v78.m[2][0] = __PAIR64__(LODWORD(v55), LODWORD(v54));
      if ( v79 > v54 && v53 > v55 )
      {
        v56 = (*(__int64 (__fastcall **)(__int64, FLOAT *, struct _D3DCOLORVALUE *, _QWORD, _DWORD))(*(_QWORD *)v7 + 56LL))(
                v7,
                &v78.dx,
                &v81,
                0LL,
                0);
        if ( v56 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v56, 0x1EBu, 0LL);
        }
        ++v42;
      }
      FastRegion::Internal::CRgnData::StepIterator(v50, (struct FastRegion::CRegion::Iterator *)&v87);
    }
  }
  else
  {
    v43 = *(float **)(*(_QWORD *)&v78.m[2][0] + 104LL);
    v78.m11 = fmaxf(*v43, v78.m11);
    v44 = fmaxf(v43[1], v78.m12);
    v78.m12 = v44;
    v78.m21 = fminf(v43[2], v78.m21);
    v45 = fminf(v43[3], v78.m22);
    v78.m22 = v45;
    if ( v78.m21 > v78.m11 && v45 > v44 )
    {
      v46 = (*(__int64 (__fastcall **)(__int64, struct D2D_MATRIX_3X2_F *, struct _D3DCOLORVALUE *, _QWORD, _DWORD))(*(_QWORD *)v7 + 56LL))(
              v7,
              &v78,
              &v81,
              0LL,
              0);
      if ( v46 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v46, 0x1F7u, 0LL);
      }
      v42 = 1;
    }
  }
  dword_18044CD38 += v42;
}
