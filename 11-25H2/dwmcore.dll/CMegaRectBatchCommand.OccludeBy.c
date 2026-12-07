/*
 * XREFs of ?OccludeBy@CMegaRectBatchCommand@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?EstimateSizeSubtract@CRgnData@Internal@FastRegion@@SAHAEBV123@0@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 *     ?Subtract@CRgnData@Internal@FastRegion@@QEAAXAEBV123@0@Z
 *     __security_check_cookie
 *     MIDL_user_allocate
 *     ModuleFailFastForHRESULT
 */

void __fastcall CMegaRectBatchCommand::OccludeBy(__int64 a1, __m128 *a2)
{
  __int64 v2; // rsi
  __m128 v3; // xmm0
  __m128 v4; // xmm1
  __m128i v5; // xmm2
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  int v9; // edx
  int v10; // esp
  const struct FastRegion::Internal::CRgnData *v11; // rcx
  int v12; // eax
  FastRegion::Internal::CRgnData *v13; // rcx
  int *v14; // rdi
  signed __int32 v15; // ebx
  int v16; // r12d
  int *v17; // r14
  int v18; // r15d
  int v19; // eax
  const struct FastRegion::Internal::CRgnData *v20; // r11
  int v21; // r10d
  int v22; // ecx
  __int64 v23; // rsi
  _DWORD *v24; // r8
  _DWORD *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rsi
  FastRegion::Internal::CRgnData *v32; // rdi
  int v33; // r15d
  HANDLE ProcessHeap; // rax
  FastRegion::Internal::CRgnData *v35; // rax
  void *v36; // r13
  _DWORD v37[3]; // [rsp+30h] [rbp-D8h] BYREF
  _DWORD v38[2]; // [rsp+3Ch] [rbp-CCh] BYREF
  _DWORD v39[11]; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v40; // [rsp+78h] [rbp-90h]
  FastRegion::Internal::CRgnData *v41; // [rsp+80h] [rbp-88h]
  _BYTE v42[256]; // [rsp+88h] [rbp-80h] BYREF
  void *retaddr; // [rsp+1C0h] [rbp+B8h]

  if ( a2->m128_f32[2] <= a2->m128_f32[0] )
  {
    return;
  }
  if ( a2->m128_f32[3] <= a2->m128_f32[1] )
  {
    return;
  }
  v2 = a1 + 96;
  v3 = _mm_mul_ps(_mm_add_ps(*a2, g_halfFixedPointForRounding), (__m128)_xmm);
  v4 = _mm_cmplt_ps(DirectX::g_XMMaxInt, v3);
  v5 = (__m128i)_mm_or_ps(_mm_and_ps(v4, DirectX::g_XMAbsMask), _mm_andnot_ps(v4, (__m128)_mm_cvttps_epi32(v3)));
  v6 = _mm_cvtsi128_si32(v5);
  v7 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 8));
  if ( v6 >= v7 )
  {
    return;
  }
  v8 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  v9 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 12));
  if ( v8 >= v9 )
  {
    return;
  }
  v38[0] = v8;
  v37[0] = 2;
  v37[1] = v6;
  v37[2] = v7;
  v38[1] = v10 + 68 - (unsigned int)v38;
  v39[2] = v6;
  v39[3] = v7;
  v39[1] = v10 + 68 - (unsigned int)v39 + 8;
  v11 = *(const struct FastRegion::Internal::CRgnData **)v2;
  v39[0] = v9;
  if ( !*(_DWORD *)v11 )
  {
    return;
  }
  v12 = FastRegion::Internal::CRgnData::EstimateSizeSubtract(v11, (const struct FastRegion::Internal::CRgnData *)v37);
  v13 = (FastRegion::Internal::CRgnData *)v42;
  v41 = (FastRegion::Internal::CRgnData *)v42;
  LODWORD(v40) = v12;
  if ( (unsigned __int64)v12 > 0x100 )
  {
    v35 = (FastRegion::Internal::CRgnData *)MIDL_user_allocate(v12);
    v13 = v35;
    if ( !v35 )
    {
      if ( v42 != (_BYTE *)v41 )
      {
        operator delete(v41);
      }
      v15 = -2147024882;
LABEL_22:
      ModuleFailFastForHRESULT(v15, retaddr);
    }
    v41 = v35;
  }
  FastRegion::Internal::CRgnData::Subtract(
    v13,
    *(const struct FastRegion::Internal::CRgnData **)v2,
    (const struct FastRegion::Internal::CRgnData *)v37);
  v14 = (int *)v41;
  v15 = 0;
  if ( !*(_DWORD *)v41 )
  {
    **(_DWORD **)v2 = 0;
    goto LABEL_18;
  }
  if ( v42 != (_BYTE *)v41 )
  {
    v33 = v40;
    v41 = (FastRegion::Internal::CRgnData *)v42;
    LODWORD(v40) = 0;
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v2);
    *(_QWORD *)v2 = v14;
    *(_DWORD *)(v2 + 8) = v33;
    goto LABEL_18;
  }
  v16 = (_DWORD)v41 + 12;
  v17 = (int *)(v2 + 8);
  v18 = *((_DWORD *)v41 + 2 * *(_DWORD *)v41 + 2)
      + 8 * *(_DWORD *)v41
      - *((_DWORD *)v41 + 4)
      - 12
      + 8 * (*(_DWORD *)v41 - 1)
      + 24;
  if ( v2 + 8 == *(_QWORD *)v2 )
  {
    v19 = 60;
  }
  else
  {
    v19 = *v17;
  }
  if ( v19 < v18 )
  {
    v36 = MIDL_user_allocate(v18);
    if ( !v36 )
    {
      v15 = -2147024882;
      goto LABEL_18;
    }
    FastRegion::CRegion::FreeMemory((FastRegion::CRegion **)v2);
    *(_QWORD *)v2 = v36;
    *v17 = v18;
  }
  v20 = *(const struct FastRegion::Internal::CRgnData **)v2;
  v21 = 0;
  v22 = *v14;
  *(_DWORD *)v20 = *v14;
  *((_DWORD *)v20 + 1) = v14[1];
  *((_DWORD *)v20 + 2) = v14[2];
  v23 = (__int64)v14 + v14[4] + 12;
  v24 = (_DWORD *)((char *)v20 + 8 * v22 + 12);
  if ( v22 > 0 )
  {
    v25 = (_DWORD *)((char *)v20 + 12);
    do
    {
      *v25 = *(_DWORD *)((char *)v25 + (char *)v14 - (char *)v20);
      v26 = v21;
      v25 += 2;
      v27 = (__int64)v20 + 8 * v21++ + 12;
      *(_DWORD *)(v27 + 4) = (_DWORD)v14 + 12 + 8 * v26 + 4 * (((__int64)v24 - v23) >> 2) + v14[2 * v26 + 4] - v27;
    }
    while ( v21 < *(_DWORD *)v20 );
  }
  v28 = (__int64)&v14[2 * *v14 + 1];
  v29 = (unsigned __int64)((int)v28 + *(_DWORD *)(v28 + 4) - v14[4] - v16) >> 2;
  v30 = (int)v29;
  if ( (int)v29 > 0 )
  {
    v31 = v23 - (_QWORD)v24;
    do
    {
      *v24 = *(_DWORD *)((char *)v24 + v31);
      ++v24;
      --v30;
    }
    while ( v30 );
  }
LABEL_18:
  v32 = v41;
  if ( v42 != (_BYTE *)v41 )
  {
    if ( v41 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v32);
    }
  }
  if ( v15 < 0 )
  {
    goto LABEL_22;
  }
}
