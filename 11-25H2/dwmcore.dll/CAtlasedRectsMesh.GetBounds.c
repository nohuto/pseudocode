/*
 * XREFs of ?GetBounds@CAtlasedRectsMesh@@QEBAXPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?EnsureBounds@CAtlasedRectsGroup@@IEBAXXZ
 *     ?IsEmptyDrawing@CAtlasedRectsGroup@@UEBA_NXZ
 * Callees:
 *     ?IsEmpty@@YA_NAEBUD2D_RECT_F@@@Z
 */

void __fastcall CAtlasedRectsMesh::GetBounds(__int64 a1, _OWORD *a2)
{
  __int64 v2; // r8
  _OWORD *v3; // r10
  __int64 v4; // rcx
  const __m128i *v5; // r11
  const __m128i *i; // rdx
  __m128 v7; // xmm1
  bool v8; // al
  const __m128i *v9; // rdx
  float v10; // xmm4_4
  bool v11; // r9
  float v12; // xmm3_4
  float v13; // xmm2_4
  BOOL v14; // eax

  v2 = a1;
  v3 = a2;
  v4 = a1 + 128;
  if ( *(_BYTE *)(v2 + 144) )
  {
    *(_DWORD *)(v4 + 12) = 0;
    *(_DWORD *)(v4 + 8) = 0;
    *(_DWORD *)(v4 + 4) = 0;
    *(_DWORD *)v4 = 0;
    v5 = *(const __m128i **)(v2 + 112);
    for ( i = *(const __m128i **)(v2 + 104); i != v5; i = v9 + 1 )
    {
      v7 = (__m128)_mm_loadu_si128(i);
      v8 = IsEmpty((const struct D2D_RECT_F *)v4);
      v10 = _mm_shuffle_ps(v7, v7, 170).m128_f32[0];
      v11 = v8;
      LODWORD(v12) = _mm_shuffle_ps(v7, v7, 255).m128_u32[0];
      LODWORD(v13) = _mm_shuffle_ps(v7, v7, 85).m128_u32[0];
      v14 = v10 <= v7.m128_f32[0] || v12 <= v13;
      if ( v11 )
      {
        if ( v14 )
        {
          *(_DWORD *)(v4 + 12) = 0;
          *(_DWORD *)(v4 + 8) = 0;
          *(_DWORD *)(v4 + 4) = 0;
          *(_DWORD *)v4 = 0;
        }
        else
        {
          *(__m128 *)v4 = v7;
        }
      }
      else if ( !v14 )
      {
        if ( *(float *)v4 > v7.m128_f32[0] )
        {
          *(_DWORD *)v4 = v7.m128_i32[0];
        }
        if ( *(float *)(v4 + 4) > v13 )
        {
          *(float *)(v4 + 4) = v13;
        }
        if ( v10 > *(float *)(v4 + 8) )
        {
          *(float *)(v4 + 8) = v10;
        }
        if ( v12 > *(float *)(v4 + 12) )
        {
          *(float *)(v4 + 12) = v12;
        }
      }
    }
    *(_BYTE *)(v2 + 144) = 0;
  }
  *v3 = *(_OWORD *)v4;
}
