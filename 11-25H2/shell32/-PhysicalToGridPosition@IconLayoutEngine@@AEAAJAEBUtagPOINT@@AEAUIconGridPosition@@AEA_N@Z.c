/*
 * XREFs of ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800FE9F8
 * Callers:
 *     ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1800FE910 (-LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelem.c)
 *     ?UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ @ 0x1801D0FE4 (-UpdateSpotlightIconPositions@IconLayoutEngine@@QEAAJXZ.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x1805B8078 (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802338BC (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     floor @ 0x180234064 (floor.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall IconLayoutEngine::PhysicalToGridPosition(
        IconLayoutEngine *this,
        const struct tagPOINT *a2,
        struct IconGridPosition *a3,
        bool *a4)
{
  unsigned __int64 v8; // rsi
  _OWORD *v9; // rbx
  unsigned __int64 v10; // rbp
  _DWORD *v11; // rax
  _DWORD *v12; // rdi
  _DWORD *v13; // rcx
  __int128 v14; // xmm0
  unsigned __int64 v15; // rdx
  LONG *p_y; // rbp
  unsigned __int64 v17; // rax
  int v18; // ebx
  LONG *v19; // r15
  unsigned __int64 i; // rsi
  int v21; // ecx
  __m128 v22; // xmm7
  __m128 v23; // xmm8
  HANDLE ProcessHeap; // rax
  unsigned int v26; // ebx
  __int64 v27; // rdx
  LONG v28; // r8d
  int v29; // r8d
  LONG v30; // edx
  int v31; // edx
  int v32; // [rsp+2Ch] [rbp-9Ch]
  unsigned __int64 v33; // [rsp+30h] [rbp-98h]
  unsigned __int64 v34; // [rsp+38h] [rbp-90h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *a4 = 0;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  if ( !*((_DWORD *)this + 38) || !*((_DWORD *)this + 39) )
  {
    v26 = -2147019873;
    v27 = 970LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v26);
    return v26;
  }
  v8 = *((_QWORD *)this + 1);
  v9 = *(_OWORD **)this;
  v10 = 20 * v8;
  if ( !is_mul_ok(v8, 0x14uLL) )
    v10 = -1LL;
  v11 = operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( !v11 )
  {
    v26 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
      (const char *)0x8007000ELL);
    v27 = 973LL;
    goto LABEL_19;
  }
  memset_0(v11, 0, v10);
  if ( v8 )
  {
    v13 = v12;
    do
    {
      v14 = *v9;
      v9 = (_OWORD *)((char *)v9 + 24);
      *(_OWORD *)v13 = v14;
      v13[4] = *((_DWORD *)v9 - 2);
      v13 += 5;
      --v8;
    }
    while ( v8 );
  }
  v15 = *((_QWORD *)this + 1);
  p_y = &a2->y;
  v17 = 0LL;
  *a4 = 0;
  v18 = 0;
  v34 = v15;
  v33 = 0LL;
  v19 = v12 + 1;
  v32 = 0;
  for ( i = 0LL; i < v15; ++i )
  {
    if ( PtInRect((const RECT *)(v19 - 1), *a2) )
    {
      *a4 = 1;
      goto LABEL_13;
    }
    v28 = *(v19 - 1);
    if ( a2->x >= v28 && (v28 = v19[1], a2->x <= v28) )
      v29 = 0;
    else
      v29 = v28 - a2->x;
    v30 = *v19;
    p_y = &a2->y;
    if ( a2->y >= *v19 && (v30 = v19[2], *p_y <= v30) )
      v31 = 0;
    else
      v31 = v30 - *p_y;
    if ( i && v29 * v29 + v31 * v31 >= v32 * v32 + v18 * v18 )
    {
      v17 = v33;
    }
    else
    {
      v18 = v29;
      v17 = i;
      v33 = i;
      v32 = v31;
    }
    v15 = v34;
    v19 += 5;
  }
  i = v17;
  p_y = &a2->y;
LABEL_13:
  v21 = *(_DWORD *)(*(_QWORD *)this + 24 * i + 16);
  v22 = (__m128)COERCE_UNSIGNED_INT((float)(a2->x
                                          - (*((_DWORD *)this + 38) * v21 / 96 - *((_DWORD *)this + 43) * v21 / 96) / 2
                                          - *(_DWORD *)(*(_QWORD *)this + 24 * i)));
  v22.m128_f32[0] = v22.m128_f32[0] / (float)(*((_DWORD *)this + 38) * v21 / 96);
  v23 = (__m128)COERCE_UNSIGNED_INT((float)(*p_y - *(_DWORD *)(*(_QWORD *)this + 24 * i + 4)));
  v23.m128_f32[0] = v23.m128_f32[0] / (float)(*((_DWORD *)this + 39) * v21 / 96);
  if ( *((_BYTE *)this + 196) || *((_BYTE *)this + 197) )
  {
    v22 = (__m128)COERCE_UNSIGNED_INT((float)(int)floor(v22.m128_f32[0] + 0.5));
    v23 = (__m128)COERCE_UNSIGNED_INT((float)(int)floor(v23.m128_f32[0] + 0.5));
  }
  *(_QWORD *)a3 = _mm_unpacklo_ps(v22, v23).m128_u64[0];
  *((_DWORD *)a3 + 2) = i;
  if ( v12 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v12);
  }
  return 0LL;
}
