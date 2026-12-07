/*
 * XREFs of ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 * Callers:
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 *     ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callees:
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetTreeBounds@COffScreenRenderTarget@@UEBAAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CTargetDirtyBase<8>::AddDirtyRects(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64); // rax
  __m128i *v6; // rax
  __int64 v7; // r8
  const char *v8; // r9
  const __m128i *v9; // rdi
  const __m128i *v10; // rsi
  float v11; // xmm8_4
  float v12; // xmm7_4
  float v13; // xmm6_4
  float v14; // xmm9_4
  __m128i v15; // xmm0
  float v16; // xmm2_4
  float v17; // xmm1_4
  float v18; // xmm3_4
  __m128i v19; // [rsp+20h] [rbp-68h] BYREF

  if ( !*(_BYTE *)(a1 + 2272) )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 32LL);
    v6 = (__m128i *)(v5 == COffScreenRenderTarget::GetTreeBounds
                   ? COffScreenRenderTarget::GetTreeBounds(v4)
                   : ((__int64 (*)(void))v5)());
    v9 = (const __m128i *)a2[1];
    v10 = &v9[*a2];
    v19 = *v6;
    if ( v9 != v10 )
    {
      v11 = *(float *)&v19.m128i_i32[3];
      v12 = *(float *)&v19.m128i_i32[2];
      v13 = *(float *)&v19.m128i_i32[1];
      v14 = *(float *)v19.m128i_i32;
      do
      {
        v15 = _mm_loadu_si128(v9);
        v19 = v15;
        if ( v14 > *(float *)v15.m128i_i32 )
        {
          *(float *)v15.m128i_i32 = v14;
          *(float *)v19.m128i_i32 = v14;
        }
        v16 = *(float *)&v19.m128i_i32[1];
        if ( v13 > *(float *)&v19.m128i_i32[1] )
        {
          *(float *)&v19.m128i_i32[1] = v13;
          v16 = v13;
        }
        v17 = *(float *)&v19.m128i_i32[2];
        if ( *(float *)&v19.m128i_i32[2] > v12 )
        {
          *(float *)&v19.m128i_i32[2] = v12;
          v17 = v12;
        }
        v18 = *(float *)&v19.m128i_i32[3];
        if ( *(float *)&v19.m128i_i32[3] > v11 )
        {
          *(float *)&v19.m128i_i32[3] = v11;
          v18 = v11;
        }
        if ( v17 > *(float *)v15.m128i_i32 && v18 > v16 )
        {
          CMergedRectBase<8>::Add((unsigned int *)(a1 + 16), (__int64)&v19, v7, v8);
          if ( *(_QWORD *)(a1 + 464) )
          {
            (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)a1 + 8LL))(a1, &v19);
          }
          *(_BYTE *)(a1 + 2273) = 1;
        }
        ++v9;
      }
      while ( v9 != v10 );
    }
  }
}
