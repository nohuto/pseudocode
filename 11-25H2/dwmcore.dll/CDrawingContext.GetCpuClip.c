/*
 * XREFs of ?GetCpuClip@CDrawingContext@@QEAAXPEAVCCpuClip@@@Z
 * Callers:
 *     ?Draw@CRenderData@@AEAAJPEAUIDrawingContext@@W4DrawPass@1@@Z
 *     ?GenerateDrawList@CAtlasedRectsGroup@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 *     ?GenerateDrawList@CPrimitiveGroupDrawListGenerator@@QEAAJPEAVCDrawingContext@@PEAVCDrawListCache@@@Z
 *     ?GenerateIntermediateSurfaceBrush@CBrushDrawListGenerator@@QEAAJAEBUGenerateDrawListProperties@1@PEAPEAVCSurfaceDrawListBrush@@@Z
 *     ?IsDrawListCacheDirty@CContent@@UEAA_NPEAVCDrawListCache@@PEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$IsPure2DUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??$ProducesUniformZ@$00@CMILMatrix@@AEBA_NXZ
 *     ??1CRectanglesShape@@UEAA@XZ
 *     ??1CRoundedRectangleShape@@UEAA@XZ
 *     ??_GCPolygonShape@@UEAAPEAXI@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRectanglesShape@@V1@@@SAXPEAX@Z
 *     ?Free@?$CThreadLocalObjectCache@VCRoundedRectangleShape@@V1@@@SAXPEAX@Z
 *     ?invert@Numerics@Foundation@Windows@@YA_NAEBUfloat4x4@123@PEAU4123@@Z
 *     ?IsInvertibleDeterminant@CMILMatrix@@SA_NM@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDrawingContext::GetCpuClip(CDrawingContext *this, struct CCpuClip *a2)
{
  CPolygonShape *(__fastcall *v3)(CPolygonShape *, char); // r8
  CPolygonShape *(__fastcall ***v5)(CPolygonShape *, char); // rsi
  CPolygonShape *(__fastcall *v6)(CPolygonShape *, char); // rax
  CRectanglesShape *v7; // rcx
  __int64 v8; // rcx
  __m128 *v9; // rsi
  int v10; // r12d
  int v11; // r13d
  __int64 v12; // r14
  __int64 v13; // r15
  int v14; // eax
  int v15; // eax
  __int64 v16; // r14
  __int64 v17; // rsi
  _QWORD *v18; // r15
  __int64 v19; // rax
  __int64 v20; // rax
  CPolygonShape *(__fastcall ***v21)(CPolygonShape *, char); // rdi
  CPolygonShape *(__fastcall *v22)(CPolygonShape *, char); // rax
  char v23; // al
  __m128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __m128 v27; // xmm1
  bool v28; // al
  __int64 v29; // r9
  __m128 *v30; // r10
  __int64 v31; // rax
  _BYTE *v32; // rdx
  __int64 i; // rcx
  CPolygonShape *(__fastcall *v34)(CPolygonShape *, char); // rdx
  _QWORD *v35; // rdx
  _QWORD *j; // rax
  CPolygonShape *v37; // rcx
  struct Windows::Foundation::Numerics::float4x4 *v38; // r8
  float *v39; // r9
  float v40; // xmm5_4
  float v41; // xmm6_4
  __m128 v42; // xmm0
  __m128 v43; // xmm1
  __m128 v44; // xmm0
  __m128 v45; // xmm1
  __m128 v46; // xmm1
  __m128 v47; // xmm1
  bool v48; // al
  __m128 v49; // xmm0
  __m128 v50; // xmm1
  __m128 v51; // xmm0
  __m128 v52; // xmm1
  __m128 v53; // xmm1
  __m128 v54; // xmm1
  __m128 v55; // [rsp+20h] [rbp-E0h]
  __m256i v56; // [rsp+30h] [rbp-D0h]
  __m128 v57; // [rsp+50h] [rbp-B0h]
  __m128 v58; // [rsp+70h] [rbp-90h] BYREF
  __m256i v59; // [rsp+80h] [rbp-80h]
  __m128 v60; // [rsp+A0h] [rbp-60h]
  int v61; // [rsp+B0h] [rbp-50h]
  __m128 v62; // [rsp+C0h] [rbp-40h] BYREF
  __m128 v63; // [rsp+D0h] [rbp-30h]
  __int128 v64; // [rsp+E0h] [rbp-20h]
  __m128 v65; // [rsp+F0h] [rbp-10h]
  int v66; // [rsp+100h] [rbp+0h]

  v3 = CPolygonShape::`scalar deleting destructor';
  if ( *((_BYTE *)a2 + 24) )
  {
    v5 = (CPolygonShape *(__fastcall ***)(CPolygonShape *, char))*((_QWORD *)a2 + 2);
    if ( v5 )
    {
      v6 = **v5;
      v7 = (CRectanglesShape *)*((_QWORD *)a2 + 2);
      if ( v6 == CRectanglesShape::`scalar deleting destructor' )
      {
        CRectanglesShape::~CRectanglesShape(v7);
        CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v5);
      }
      else if ( v6 == CRoundedRectangleShape::`vector deleting destructor' )
      {
        CRoundedRectangleShape::~CRoundedRectangleShape(v7);
        CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v5);
      }
      else if ( v6 == CPolygonShape::`scalar deleting destructor' )
      {
        CPolygonShape::`scalar deleting destructor'(v7, 1);
      }
      else
      {
        ((void (__fastcall *)(CRectanglesShape *, __int64, CPolygonShape *(__fastcall *)(CPolygonShape *, char)))v6)(
          v7,
          1LL,
          CPolygonShape::`scalar deleting destructor');
      }
    }
  }
  *((_QWORD *)a2 + 2) = 0LL;
  *((_BYTE *)a2 + 24) = 0;
  *((_BYTE *)a2 + 108) = 0;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)((char *)a2 + 100) = 1LL;
  *((_QWORD *)a2 + 1) = 0LL;
  *((_QWORD *)a2 + 4) = 1065353216LL;
  *((_QWORD *)a2 + 5) = 0LL;
  *((_DWORD *)a2 + 12) = 0;
  *(_QWORD *)((char *)a2 + 52) = 1065353216LL;
  *(_QWORD *)((char *)a2 + 60) = 0LL;
  *((_DWORD *)a2 + 17) = 0;
  *((_QWORD *)a2 + 9) = 1065353216LL;
  *((_QWORD *)a2 + 10) = 0LL;
  *((_DWORD *)a2 + 22) = 0;
  *((_DWORD *)a2 + 23) = 1065353216;
  *((_BYTE *)a2 + 97) &= 0xE9u;
  *((_BYTE *)a2 + 97) |= 0x29u;
  *((_BYTE *)a2 + 96) = -86;
  v8 = *((_QWORD *)this + 94);
  if ( *(_BYTE *)(v8 - 8) )
  {
    v9 = 0LL;
    v10 = 1;
    v11 = 4;
    v12 = 0LL;
    v13 = 0LL;
    v66 = 0;
    if ( v8 != *((_QWORD *)this + 93) && *(_QWORD *)(v8 - 176) )
    {
      v14 = *((_DWORD *)this + 86);
      if ( v14 )
      {
        v15 = *(_DWORD *)(*((_QWORD *)this + 42) + 4LL * (unsigned int)(v14 - 1));
      }
      else
      {
        v15 = 0;
      }
      if ( *((_DWORD *)this + 74) == v15 )
      {
        if ( *((_BYTE *)this + 7936) )
        {
          if ( *((_BYTE *)this + 7937) )
          {
            v16 = *((_QWORD *)this + 402);
          }
          else
          {
            v16 = *((_QWORD *)this + 994);
          }
        }
        else
        {
          v16 = 0LL;
        }
        v17 = *((_QWORD *)this + 993);
        v18 = 0LL;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, CPolygonShape *(__fastcall *)(CPolygonShape *, char)))(*(_QWORD *)v17 + 184LL))(
               v17,
               0LL,
               v3) )
        {
          v18 = (_QWORD *)(v16 + 328);
        }
        else
        {
          v3 = *(CPolygonShape *(__fastcall **)(CPolygonShape *, char))(v16 + 232);
          if ( *(int *)v3 < 0 )
          {
            v31 = *((unsigned int *)v3 + 1);
            v32 = (char *)v3 + 8;
            for ( i = 0LL; (unsigned int)i < (unsigned int)v31; ++v32 )
            {
              if ( *v32 == 1 )
              {
                break;
              }
              i = (unsigned int)(i + 1);
            }
            v34 = (unsigned int)i >= (unsigned int)v31
                ? 0LL
                : (CPolygonShape *(__fastcall *)(CPolygonShape *, char))((char *)v3
                                                                       + 8 * i
                                                                       - (((_BYTE)v31 + 15) & 7)
                                                                       + v31
                                                                       + 15);
            v35 = *(_QWORD **)v34;
            if ( v35 )
            {
              for ( j = (_QWORD *)*v35; j != v35; j = (_QWORD *)*j )
              {
                if ( j[4] == v17 )
                {
                  v18 = j - 44;
                  break;
                }
              }
            }
          }
        }
        v9 = (__m128 *)v18[14];
      }
      else
      {
        v24 = *(__m128 *)(v8 - 84);
        v25 = *(_OWORD *)(v8 - 84 + 16);
        v61 = *(_DWORD *)(v8 - 20);
        v58 = v24;
        v26 = *(_OWORD *)(v8 - 84 + 32);
        *(_OWORD *)v59.m256i_i8 = v25;
        v27 = *(__m128 *)(v8 - 84 + 48);
        *(_OWORD *)&v59.m256i_u64[2] = v26;
        v60 = v27;
        v28 = Windows::Foundation::Numerics::invert(
                (Windows::Foundation::Numerics *)&v58,
                &v58,
                (struct Windows::Foundation::Numerics::float4x4 *)v3);
        LOWORD(v61) = v61 & 0xC003;
        if ( !v28 )
        {
          if ( COERCE_FLOAT(*(_DWORD *)(v29 + 40) & _xmm) >= 0.000081380211 )
          {
            return;
          }
          if ( !CMILMatrix::IsPure2DUniformZ<1>(v29) )
          {
            return;
          }
          v40 = v39[12];
          v41 = v39[13];
          *(_OWORD *)&v56.m256i_u64[1] = 0LL;
          v55.m128_u64[1] = 0LL;
          v42 = v55;
          v57.m128_u64[1] = 0x3F80000000000000LL;
          v42.m128_f32[0] = *v39;
          v56.m256i_i64[3] = 1065353216LL;
          v43 = *(__m128 *)v56.m256i_i8;
          v43.m128_f32[0] = v39[4];
          v44 = _mm_shuffle_ps(v42, v42, 225);
          v45 = _mm_shuffle_ps(v43, v43, 225);
          v44.m128_f32[0] = v39[1];
          v45.m128_f32[0] = v39[5];
          *(__m128 *)v56.m256i_i8 = _mm_shuffle_ps(v45, v45, 225);
          v61 = 10248;
          v59 = v56;
          v46 = v57;
          v55 = _mm_shuffle_ps(v44, v44, 225);
          v46.m128_f32[0] = v40;
          v58 = v55;
          v47 = _mm_shuffle_ps(v46, v46, 225);
          v47.m128_f32[0] = v41;
          v57 = _mm_shuffle_ps(v47, v47, 225);
          v60 = v57;
          v48 = Windows::Foundation::Numerics::invert((Windows::Foundation::Numerics *)&v58, &v58, v38);
          LOWORD(v61) = v61 & 0xC003;
          if ( !v48 )
          {
            return;
          }
        }
        CMILMatrix::Multiply(v30, &v58, (struct CMILMatrix *)&v62);
        if ( !CMILMatrix::ProducesUniformZ<1>((__int64)&v62) )
        {
          return;
        }
        if ( COERCE_FLOAT(v65.m128_i32[2] & _xmm) >= 0.000081380211 )
        {
          if ( !CMILMatrix::ProducesUniformZ<1>(*((_QWORD *)this + 94) - 84LL) )
          {
            return;
          }
          v11 = 36;
          *(_OWORD *)&v56.m256i_u64[1] = 0LL;
          v55.m128_u64[1] = 0LL;
          v49 = v55;
          v57.m128_u64[1] = 0x3F80000000000000LL;
          v56.m256i_i64[3] = 1065353216LL;
          v49.m128_f32[0] = v62.m128_f32[0];
          v50 = *(__m128 *)v56.m256i_i8;
          v50.m128_f32[0] = v63.m128_f32[0];
          v51 = _mm_shuffle_ps(v49, v49, 225);
          v52 = _mm_shuffle_ps(v50, v50, 225);
          v51.m128_f32[0] = v62.m128_f32[1];
          v52.m128_f32[0] = v63.m128_f32[1];
          v63 = _mm_shuffle_ps(v52, v52, 225);
          v53 = v57;
          v66 = 10248;
          v62 = _mm_shuffle_ps(v51, v51, 225);
          v53.m128_f32[0] = v65.m128_f32[0];
          v54 = _mm_shuffle_ps(v53, v53, 225);
          v54.m128_f32[0] = v65.m128_f32[1];
          v64 = *(_OWORD *)&v56.m256i_u64[2];
          v65 = _mm_shuffle_ps(v54, v54, 225);
        }
        v9 = &v62;
        if ( !CMILMatrix::IsInvertibleDeterminant((float)(v63.m128_f32[1] * v62.m128_f32[0]) - (float)(v63.m128_f32[0] * v62.m128_f32[1])) )
        {
          return;
        }
      }
      v19 = *((_QWORD *)this + 94);
      if ( v19 == *((_QWORD *)this + 93) || !*(_QWORD *)(v19 - 176) )
      {
        v13 = 0LL;
      }
      else
      {
        v20 = *((_QWORD *)this + 337);
        v10 = *(_DWORD *)(v20 - 8);
        v13 = *(_QWORD *)(v20 - 40);
      }
      v12 = *(_QWORD *)(*((_QWORD *)this + 94) - 16LL);
    }
    if ( *((_BYTE *)a2 + 24) )
    {
      v21 = (CPolygonShape *(__fastcall ***)(CPolygonShape *, char))*((_QWORD *)a2 + 2);
      if ( v21 )
      {
        v22 = **v21;
        if ( v22 == CRectanglesShape::`scalar deleting destructor' )
        {
          CRectanglesShape::~CRectanglesShape(*((CRectanglesShape **)a2 + 2));
          CThreadLocalObjectCache<CRectanglesShape,CRectanglesShape>::Free(v21);
        }
        else if ( v22 == CRoundedRectangleShape::`vector deleting destructor' )
        {
          CRoundedRectangleShape::~CRoundedRectangleShape(*((CRoundedRectangleShape **)a2 + 2));
          CThreadLocalObjectCache<CRoundedRectangleShape,CRoundedRectangleShape>::Free(v21);
        }
        else
        {
          v37 = (CPolygonShape *)*((_QWORD *)a2 + 2);
          if ( v22 == CPolygonShape::`scalar deleting destructor' )
          {
            CPolygonShape::`scalar deleting destructor'(v37, 1);
          }
          else
          {
            ((void (__fastcall *)(CPolygonShape *, __int64, CPolygonShape *(__fastcall *)(CPolygonShape *, char)))v22)(
              v37,
              1LL,
              v3);
          }
        }
      }
    }
    *((_QWORD *)a2 + 2) = 0LL;
    *((_BYTE *)a2 + 24) = 0;
    *((_BYTE *)a2 + 108) = 0;
    *(_QWORD *)a2 = v13;
    *((_DWORD *)a2 + 25) = v10;
    *((_DWORD *)a2 + 26) = v11;
    *((_QWORD *)a2 + 1) = v12;
    if ( v9 )
    {
      *((__m128 *)a2 + 2) = *v9;
      *((__m128 *)a2 + 3) = v9[1];
      *((__m128 *)a2 + 4) = v9[2];
      *((__m128 *)a2 + 5) = v9[3];
      *((_DWORD *)a2 + 24) = v9[4].m128_i32[0];
    }
    else
    {
      *((_QWORD *)a2 + 4) = 1065353216LL;
      *((_QWORD *)a2 + 5) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *(_QWORD *)((char *)a2 + 52) = 1065353216LL;
      *(_QWORD *)((char *)a2 + 60) = 0LL;
      *((_DWORD *)a2 + 17) = 0;
      *((_QWORD *)a2 + 9) = 1065353216LL;
      *((_QWORD *)a2 + 10) = 0LL;
      *((_DWORD *)a2 + 22) = 0;
      *((_DWORD *)a2 + 23) = 1065353216;
      v23 = *((_BYTE *)a2 + 97);
      *((_BYTE *)a2 + 96) = -86;
      *((_BYTE *)a2 + 97) = v23 & 0xC0 | 0x29;
    }
  }
}
