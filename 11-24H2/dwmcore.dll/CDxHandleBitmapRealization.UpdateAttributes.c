/*
 * XREFs of ?UpdateAttributes@CDxHandleBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callers:
 *     ?UpdateAttributes@CDxHandleAdvancedDirectFlipBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     ?UpdateAttributes@CDxHandleStereoBitmapRealization@@UEAAXAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 *     ?UpdateRenderingRealization@CGlobalCompositionSurfaceInfo@@IEAA_NPEAVISwapChainRealization@@PEBUCSM_BUFFER_ATTRIBUTES@@PEBUCSM_RGNDATA_@@PEBUScrollOptimization@@@Z
 * Callees:
 *     ?CalcDisplayRestriction@CBitmapRealization@@KA?AVDisplayId@@_NPEAUHMONITOR__@@@Z
 *     ?InitializeCache@CD2DBitmapCache@@QEAAXPEAVID2DBitmapCacheSource@@@Z
 *     ?InvalidateDecodeBitmap@CBitmapRealization@@IEAAX_N@Z
 *     ?IsEmpty@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     ?IsInfinite@?$TMilRect@HUtagRECT@@UD2D_POINTANDSIZE_L@@U_CMilRectL_@RectUniqueness@@@@QEBA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDxHandleBitmapRealization::UpdateAttributes(
        CDxHandleBitmapRealization *this,
        const struct CSM_BUFFER_ATTRIBUTES *a2)
{
  int *v2; // rbx
  int v4; // eax
  char *v5; // rbp
  char *v6; // r15
  char *v8; // rcx
  int v9; // r13d
  char v10; // al
  __m128i v11; // xmm2
  int *v12; // r9
  int v13; // edx
  __int64 v14; // r8
  char *v15; // r12
  __int64 v16; // rdx
  char v17; // di
  int v18; // eax
  char *v19; // rcx
  char *v20; // rbx
  char *v21; // r14
  _DWORD *v22; // rax
  char *v23; // r15
  int v24; // edx
  _DWORD *v25; // rcx
  int v26; // r8d
  int v27; // r10d
  int v28; // r9d
  __int64 v29; // rdi
  void (__fastcall *v30)(__int64, _QWORD); // rbx
  unsigned int *v31; // rax
  __int64 v32; // rbx
  struct ID2DBitmapCacheSource *v33; // rdx
  char v34; // [rsp+90h] [rbp+8h]
  int v35; // [rsp+98h] [rbp+10h] BYREF
  int v36; // [rsp+A0h] [rbp+18h] BYREF
  int v37; // [rsp+A8h] [rbp+20h] BYREF

  v2 = (int *)((char *)this - 224);
  v4 = *((_DWORD *)this - 56);
  v5 = (char *)this - 176;
  v6 = (char *)this - 248;
  v8 = (char *)this - 248;
  v9 = 3;
  if ( v4 )
  {
    v9 = v4;
  }
  v35 = *(_DWORD *)v5;
  (*(void (__fastcall **)(char *, int *))(*(_QWORD *)v6 + 48LL))(v8, &v36);
  v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v6 + 56LL))(v6);
  v11 = *(__m128i *)((char *)this - 172);
  v12 = v2;
  v13 = *((_DWORD *)a2 + 34) & 1;
  v34 = v10;
  if ( v13 == (*((_DWORD *)this - 22) & 1) )
  {
    if ( *((_QWORD *)a2 + 1) == *((_QWORD *)this - 27) )
    {
      goto LABEL_5;
    }
    v5 = (char *)this - 176;
  }
  v6 = (char *)this - 248;
  *((_DWORD *)this - 8) = *CBitmapRealization::CalcDisplayRestriction(&v37, v13, *((_QWORD *)a2 + 1));
LABEL_5:
  v14 = *((_QWORD *)this + 6);
  v15 = (char *)this + 48;
  *(_OWORD *)v2 = *(_OWORD *)a2;
  *((_OWORD *)v2 + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)v2 + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)v2 + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)v2 + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)v2 + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)v2 + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)v2 + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)v2 + 8) = *((_OWORD *)a2 + 8);
  if ( v14 )
  {
    v16 = (unsigned int)*v12;
    v17 = 0;
    v18 = 3;
    v19 = v5;
    v20 = (char *)this + 48;
    if ( (_DWORD)v16 )
    {
      v18 = *v12;
      v19 = (char *)this - 176;
      v20 = (char *)this + 48;
      v6 = (char *)this - 248;
    }
    v21 = v6;
    if ( v9 != v18 )
    {
      if ( (_DWORD)v16 )
      {
        v5 = v19;
      }
      else
      {
        v16 = 3LL;
      }
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)(v14 + 72) + 144LL))(v14 + 72, v16);
      v17 = 1;
      v21 = (char *)this - 248;
      v15 = v20;
    }
    if ( v35 != *(_DWORD *)v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)v15 + 72LL) + 152LL))(*(_QWORD *)v15 + 72LL);
      v17 = 1;
    }
    v22 = (_DWORD *)(*(__int64 (__fastcall **)(char *, int *))(*((_QWORD *)this - 31) + 48LL))(v6, &v35);
    if ( v36 == *v22 )
    {
      v23 = v21;
    }
    else
    {
      v29 = *(_QWORD *)v15;
      v30 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*(_QWORD *)v15 + 72LL) + 160LL);
      v31 = (unsigned int *)(*(__int64 (__fastcall **)(char *, int *))(*(_QWORD *)v21 + 48LL))(v21, &v35);
      v30(v29 + 72, *v31);
      v17 = 1;
      v15 = (char *)this + 48;
      v23 = (char *)this - 248;
    }
    if ( v34 != (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v21 + 56LL))(v21) )
    {
      v32 = *(_QWORD *)v15;
      *(_BYTE *)(v32 + 236) = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)v23 + 56LL))(v23);
    }
    if ( v17 )
    {
      v33 = (struct ID2DBitmapCacheSource *)(*(_QWORD *)v15 + 88LL);
      if ( !*(_QWORD *)v15 )
      {
        v33 = 0LL;
      }
      CD2DBitmapCache::InitializeCache((CDxHandleBitmapRealization *)((char *)this - 328), v33);
      CBitmapRealization::InvalidateDecodeBitmap((CDxHandleBitmapRealization *)((char *)this - 328), 0);
    }
  }
  v24 = _mm_cvtsi128_si32(v11);
  v25 = (_DWORD *)((char *)this - 172);
  if ( v24 != *((_DWORD *)this - 43) )
  {
    v26 = v11.m128i_i32[1];
    goto LABEL_22;
  }
  v26 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4));
  if ( v26 != v25[1] )
  {
LABEL_22:
    v27 = v11.m128i_i32[2];
    goto LABEL_23;
  }
  v27 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
  if ( v27 == v25[2] )
  {
    v28 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 12));
    if ( v28 == v25[3] )
    {
      return;
    }
    goto LABEL_24;
  }
LABEL_23:
  v28 = v11.m128i_i32[3];
LABEL_24:
  if ( (v27 > v24 && v28 > v26 || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsEmpty(v25))
    && ((v24 != 0x80000000 || v27 != 0x7FFFFFFF) && (v26 != 0x80000000 || v28 != 0x7FFFFFFF)
     || !TMilRect<int,tagRECT,D2D_POINTANDSIZE_L,RectUniqueness::_CMilRectL_>::IsInfinite(v25)) )
  {
    *((_BYTE *)this - 8) = 0;
  }
}
