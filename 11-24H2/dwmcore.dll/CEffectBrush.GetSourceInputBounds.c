/*
 * XREFs of ?GetSourceInputBounds@CEffectBrush@@AEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEAV?$DynArray@V?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0A@@@@Z
 * Callers:
 *     ?CalcInversedWorldInputBoundsFromVisibleWorldOutputBounds@CEffectBrush@@QEAA_NAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@AEBVCMILMatrix@@0_NPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@4@Z
 *     ?GetSourceInputBoundsUnion@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 * Callees:
 *     ?GetBounds@CSceneWorld@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Grow@?$DynArrayImpl@$0A@@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::GetSourceInputBounds(__int64 a1, const __m128i *a2, _DWORD *a3, __int64 a4)
{
  unsigned int v4; // ebp
  signed __int32 v9; // eax
  unsigned __int32 v10; // ebx
  __int64 i; // rdi
  CBrush *v12; // rcx
  __int64 v13; // r8
  signed __int32 Bounds; // eax

  v4 = *(_DWORD *)(a1 + 160);
  v9 = DynArrayImpl<0>::Grow(a4, 0x10u, v4, 1, 0LL);
  v10 = v9;
  if ( v9 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, 0x39Fu, 0LL);
  }
  else
  {
    *(_DWORD *)(a4 + 24) = v4;
    for ( i = 0LL; (unsigned int)i < v4; i = (unsigned int)(i + 1) )
    {
      v12 = *(CBrush **)(*(_QWORD *)(a1 + 136) + 8 * i);
      if ( v12 )
      {
        v13 = 16LL * (unsigned int)i + *(_QWORD *)a4;
        if ( *(__int64 (__fastcall **)(CBrush *, _DWORD *, __int64))(*(_QWORD *)v12 + 184LL) == CSceneWorld::GetBounds )
        {
          Bounds = CSceneWorld::GetBounds(v12, a3, v13);
        }
        else
        {
          Bounds = (*(__int64 (__fastcall **)(CBrush *, _DWORD *, __int64))(*(_QWORD *)v12 + 184LL))(v12, a3, v13);
        }
        v10 = Bounds;
        if ( Bounds < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x3A6u, 0LL);
          return v10;
        }
      }
      else
      {
        *(__m128i *)(*(_QWORD *)a4 + 16LL * (unsigned int)i) = _mm_loadu_si128(a2);
      }
    }
  }
  return v10;
}
