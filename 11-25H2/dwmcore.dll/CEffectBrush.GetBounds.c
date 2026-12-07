/*
 * XREFs of ?GetBounds@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 * Callers:
 *     ?GetBounds@CTreeEffect@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetBoundsWithEffects@CVisual@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetBoundsWithLayerEffect@CLayerVisual@@QEBAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?GetBounds@CSceneWorld@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::GetBounds(__int64 a1, const __m128i *a2, _DWORD *a3, __m128i *a4)
{
  unsigned __int32 v7; // edi
  unsigned int v8; // r14d
  signed __int32 v9; // eax
  signed __int32 v10; // ebx
  unsigned int v11; // ebp
  __m128i *v12; // rsi
  CBrush *v13; // rcx
  __int64 m128i_i64; // r8
  __int64 (__fastcall *v15)(CBrush *, _DWORD *, __int64); // rax
  signed __int32 Bounds; // eax
  void *v18[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-30h]

  *a4 = *a2;
  v7 = 0;
  if ( !*(_QWORD *)(a1 + 128) )
  {
    return v7;
  }
  v8 = *(_DWORD *)(a1 + 160);
  v19 = 0;
  memset(v18, 0, sizeof(v18));
  v9 = DynArrayImpl<0>::Grow((__int64)v18, 0x10u, v8, 1, 0LL);
  v10 = v9;
  v7 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x39Fu, 0LL);
LABEL_12:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x2C6u, 0LL);
    DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v18);
    return v7;
  }
  v11 = 0;
  v19 = v8;
  v12 = (__m128i *)v18[0];
  while ( 1 )
  {
    v7 = v10;
    if ( v11 >= v8 )
    {
      break;
    }
    v13 = *(CBrush **)(*(_QWORD *)(a1 + 136) + 8LL * v11);
    if ( v13 )
    {
      m128i_i64 = (__int64)v12[v11].m128i_i64;
      v15 = *(__int64 (__fastcall **)(CBrush *, _DWORD *, __int64))(*(_QWORD *)v13 + 184LL);
      if ( v15 == CSceneWorld::GetBounds )
      {
        Bounds = CSceneWorld::GetBounds(v13, a3, m128i_i64);
      }
      else
      {
        Bounds = v15(v13, a3, m128i_i64);
      }
      v10 = Bounds;
      v7 = Bounds;
      if ( Bounds < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x3A6u, 0LL);
        goto LABEL_12;
      }
    }
    else
    {
      v12[v11] = _mm_loadu_si128(a2);
    }
    ++v11;
  }
  if ( v10 < 0 )
  {
    goto LABEL_12;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, __m128i *, _QWORD, __m128i *))(**(_QWORD **)(a1 + 128) + 88LL))(
         *(_QWORD *)(a1 + 128),
         v12,
         v8,
         a4);
  if ( v12 != v18[1] )
  {
    operator delete(v12);
  }
  return v7;
}
