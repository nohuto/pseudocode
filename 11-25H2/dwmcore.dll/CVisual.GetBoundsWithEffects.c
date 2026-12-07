/*
 * XREFs of ?GetBoundsWithEffects@CVisual@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     ?GetBoundsWithEffects@CLayerVisual@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callees:
 *     ?GetBounds@CEffectBrush@@QEAAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@AEBUD2D_SIZE_F@@PEAV2@@Z
 *     ?GetBounds@CFilterEffect@@QEAAJPEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetTreeEffect@CLayerVisual@@UEBAPEAVCTreeEffect@@XZ
 *     ?IsInfinite@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?IsOfType@?$CEffectGeneratedT@VCEffect@@VCPropertyChangeResource@@@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::GetBoundsWithEffects(CLayerVisual *this, const __m128i *a2, __m128i *a3)
{
  DWORD Bounds; // edi
  _DWORD *v7; // r9
  __int64 v8; // rax
  _BYTE *v9; // rdx
  unsigned int i; // ecx
  __int64 *v11; // rsi
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 result; // rax
  __int64 (__fastcall *v15)(); // rax
  unsigned int v16; // ebx
  float v17; // xmm1_4
  bool v18; // zf
  __int64 v19; // rax
  struct CTreeEffect *(__fastcall *v20)(CLayerVisual *); // rax
  __int64 *v21; // rax
  int v22; // [rsp+50h] [rbp+8h] BYREF
  float v23; // [rsp+54h] [rbp+Ch]

  Bounds = 0;
  *a3 = *a2;
  v7 = (_DWORD *)*((_QWORD *)this + 29);
  if ( (*v7 & 0x800000) != 0 )
  {
    v8 = (unsigned int)v7[1];
    v9 = v7 + 2;
    for ( i = 0; i < (unsigned int)v8; ++v9 )
    {
      if ( *v9 == 9 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v8 )
    {
      v11 = 0LL;
    }
    else
    {
      v11 = (__int64 *)((char *)v7 + 8LL * i - (((_BYTE)v8 + 15) & 7) + v8 + 15);
    }
    v12 = *v11;
    v13 = (*(__int64 (__fastcall **)(CLayerVisual *))(*(_QWORD *)this + 224LL))(this);
    if ( v12 )
    {
      v15 = *(__int64 (__fastcall **)())(*(_QWORD *)v12 + 64LL);
      if ( v15 == CEffectGroupGeneratedT<CEffectGroup,CEffect>::IsOfType )
      {
        if ( !CEffectGeneratedT<CEffect,CPropertyChangeResource>::IsOfType(v12, 59) )
        {
          return Bounds;
        }
      }
      else if ( !((unsigned __int8 (__fastcall *)(__int64, __int64))v15)(v12, 59LL) )
      {
        return Bounds;
      }
      result = CFilterEffect::GetBounds(v12, a2, (__int64)a3);
      v16 = result;
      if ( (int)result < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0x18CFu, 0LL);
        return v16;
      }
      return result;
    }
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(CLayerVisual *))(*(_QWORD *)this + 224LL))(this);
  }
  if ( !v13 )
  {
    return Bounds;
  }
  v17 = *((float *)this + 37);
  if ( *((float *)this + 36) != 0.0 && v17 != 0.0 || *((_BYTE *)this + 704) )
  {
    v19 = *(_QWORD *)this;
    v22 = *((_DWORD *)this + 36);
    v23 = v17;
    v20 = *(struct CTreeEffect *(__fastcall **)(CLayerVisual *))(v19 + 224);
    v21 = v20 == CLayerVisual::GetTreeEffect ? (__int64 *)CLayerVisual::GetTreeEffect(this) : (__int64 *)v20(this);
    if ( *v21 )
    {
      Bounds = CEffectBrush::GetBounds(*v21, a2, &v22, a3);
    }
    if ( (Bounds & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0x18E3u, 0LL);
      return Bounds;
    }
  }
  v18 = !TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsInfinite((float *)a3->m128i_i32);
  result = Bounds;
  if ( !v18 )
  {
    *a3 = *a2;
  }
  return result;
}
