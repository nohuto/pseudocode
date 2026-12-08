/*
 * XREFs of ?GetBoundsWithEffects@CLayerVisual@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBoundsWithEffects@CVisual@@UEBAJAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@PEAV2@@Z
 *     ?GetEffectiveSize@CVisual@@QEBA_NPEAM0@Z
 *     ?GetMaskForLayerVisualNoRef@CDropShadow@@QEAAPEAVCBrush@@XZ
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CLayerVisual::GetBoundsWithEffects(CDropShadow **this, const __m128i *a2, __m128i *a3)
{
  signed __int32 BoundsWithEffects; // eax
  unsigned __int32 v6; // ebx
  CDropShadow *v7; // rcx
  CDropShadow *v9; // rcx
  float Radius; // xmm6_4
  __int64 v11; // r9
  __int64 (__fastcall *v12)(__int64, float *, __m128i *); // rax
  signed __int32 v13; // eax
  float v14[2]; // [rsp+30h] [rbp-50h] BYREF
  float v15; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-40h]
  __m128i v17; // [rsp+50h] [rbp-30h] BYREF

  BoundsWithEffects = CVisual::GetBoundsWithEffects((CLayerVisual *)this, a2, a3);
  v6 = BoundsWithEffects;
  if ( BoundsWithEffects < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, BoundsWithEffects, 0xCEu, 0LL);
    return v6;
  }
  v7 = this[85];
  if ( v7 )
  {
    v17 = 0LL;
    Radius = CDropShadow::GetRadius(v7);
    v16[0] = *((_QWORD *)v9 + 12);
    if ( CDropShadow::GetMaskForLayerVisualNoRef(v9) )
    {
      v14[0] = 0.0;
      v15 = 0.0;
      if ( !CVisual::GetEffectiveSize((CVisual *)this, v14, &v15) )
      {
        return v6;
      }
      v12 = *(__int64 (__fastcall **)(__int64, float *, __m128i *))(*(_QWORD *)v11 + 184LL);
      v14[1] = v15;
      v13 = v12(v11, v14, &v17);
      v6 = v13;
      if ( v13 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xDEu, 0LL);
        return v6;
      }
    }
    else
    {
      v17 = *a3;
    }
    if ( *(float *)&v17.m128i_i32[2] > *(float *)v17.m128i_i32
      && *(float *)&v17.m128i_i32[3] > *(float *)&v17.m128i_i32[1] )
    {
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate((float *)v17.m128i_i32, Radius, Radius);
      *(float *)&v17.m128i_i32[1] = *(float *)&v17.m128i_i32[1] + *((float *)v16 + 1);
      *(float *)v17.m128i_i32 = *(float *)v17.m128i_i32 + *(float *)v16;
      *(float *)&v17.m128i_i32[2] = *(float *)&v17.m128i_i32[2] + *(float *)v16;
      *(float *)&v17.m128i_i32[3] = *(float *)&v17.m128i_i32[3] + *((float *)v16 + 1);
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(
        (float *)a3->m128i_i32,
        (float *)v17.m128i_i32);
    }
  }
  return v6;
}
