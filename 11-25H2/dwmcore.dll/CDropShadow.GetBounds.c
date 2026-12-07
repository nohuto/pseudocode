/*
 * XREFs of ?GetBounds@CDropShadow@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?Inflate@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAAXMM@Z
 *     ?IsEmptyDrawing@CDropShadow@@UEBA_NXZ
 */

__int64 __fastcall CDropShadow::GetBounds(CDropShadow *this, float *a2, __int64 a3)
{
  float v7; // xmm4_4
  float v8; // xmm5_4
  float v9; // xmm0_4
  float v10; // xmm1_4
  float Radius; // xmm0_4

  if ( *a2 <= 0.0 || a2[1] <= 0.0 || CDropShadow::IsEmptyDrawing(this) )
  {
    *(_DWORD *)(a3 + 12) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = 0;
    *(_DWORD *)a3 = 0;
  }
  else
  {
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 0;
    v7 = *a2;
    *(float *)(a3 + 8) = *a2;
    v8 = a2[1];
    *(float *)(a3 + 12) = v8;
    v9 = *((float *)this + 24);
    v10 = *((float *)this + 25) + 0.0;
    *(float *)(a3 + 12) = v8 + *((float *)this + 25);
    *(float *)(a3 + 8) = v7 + v9;
    *(float *)a3 = v9 + 0.0;
    *(float *)(a3 + 4) = v10;
    Radius = CDropShadow::GetRadius(this);
    TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::Inflate((float *)a3, Radius, Radius);
  }
  return 0LL;
}
