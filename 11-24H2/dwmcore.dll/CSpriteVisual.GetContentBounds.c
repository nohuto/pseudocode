/*
 * XREFs of ?GetContentBounds@CSpriteVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AffectsVisual@CCompositionSpotLight@@UEAA_NPEBVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ?GetBounds@CBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CDropShadow@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CShapeTree@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShouldHitTest@CWindowNode@@MEBA_NXZ
 *     ?UnionUnsafe@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVisual::GetContentBounds(CSpriteVisual *this, float *a2)
{
  signed __int32 v2; // edi
  __int64 v5; // rcx
  struct D2D_SIZE_F *v6; // rdx
  __int64 (__fastcall *v7)(__int64, struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  signed __int32 Bounds; // eax
  bool (__fastcall *v9)(CWindowNode *); // rax
  bool ShouldHitTest; // al
  __int64 v12; // rcx
  __int64 i; // rcx
  __m128 v14; // xmm1
  float v15; // xmm4_4
  float v16; // xmm3_4
  float v17; // xmm2_4
  int v18; // eax
  BOOL v19; // ecx
  CDropShadow *DropShadow; // rax
  signed __int32 v21; // eax
  __int128 v22; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  a2[3] = 0.0;
  a2[2] = 0.0;
  a2[1] = 0.0;
  *a2 = 0.0;
  v5 = *((_QWORD *)this + 32);
  if ( v5 )
  {
    v6 = (struct D2D_SIZE_F *)((char *)this + 144);
    v7 = *(__int64 (__fastcall **)(__int64, struct D2D_SIZE_F *, struct D2D_RECT_F *))(*(_QWORD *)v5 + 184LL);
    if ( (char *)v7 == (char *)CBrush::GetBounds )
    {
      Bounds = CBrush::GetBounds(v5, v6, a2);
    }
    else if ( (char *)v7 == (char *)CShapeTree::GetBounds )
    {
      Bounds = CShapeTree::GetBounds(v5, v6, a2);
    }
    else
    {
      Bounds = v7 == CNineGridBrush::GetBounds
             ? CNineGridBrush::GetBounds(v5, v6, (struct D2D_RECT_F *)a2)
             : v7(v5, v6, (struct D2D_RECT_F *)a2);
    }
    v2 = Bounds;
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0xE8Fu, 0LL);
    }
  }
  v9 = *(bool (__fastcall **)(CWindowNode *))(*(_QWORD *)this + 296LL);
  if ( v9 == CWindowNode::ShouldHitTest )
  {
    ShouldHitTest = CWindowNode::ShouldHitTest(this);
  }
  else
  {
    ShouldHitTest = v9(this);
  }
  if ( ShouldHitTest )
  {
    v12 = *((_QWORD *)this + 28);
    if ( (*(_DWORD *)(v12 + 4) & 0x100000) != 0 )
    {
      for ( i = v12 + 12; (*(_DWORD *)i & 0x7F000000) != 0xC000000; i += (*(_DWORD *)i & 0xFFFFFF) + 4LL )
      {
        ;
      }
      v14 = *(__m128 *)(i + 4);
      LODWORD(v22) = v14.m128_i32[0];
      v15 = _mm_shuffle_ps(v14, v14, 170).m128_f32[0];
      LODWORD(v16) = _mm_shuffle_ps(v14, v14, 85).m128_u32[0];
      LODWORD(v17) = _mm_shuffle_ps(v14, v14, 255).m128_u32[0];
      *(_QWORD *)((char *)&v22 + 4) = __PAIR64__(LODWORD(v15), LODWORD(v16));
      *((float *)&v22 + 3) = v17;
      if ( v15 > v14.m128_f32[0] && v17 > v16 )
      {
        v18 = 1;
        v19 = a2[2] <= *a2 || a2[3] <= a2[1];
        if ( v15 > v14.m128_f32[0] && v17 > v16 )
        {
          v18 = 0;
        }
        if ( v19 )
        {
          if ( v18 )
          {
            a2[3] = 0.0;
            a2[2] = 0.0;
            a2[1] = 0.0;
            *a2 = 0.0;
          }
          else
          {
            *(_OWORD *)a2 = v22;
          }
        }
        else if ( !v18 )
        {
          if ( *a2 > v14.m128_f32[0] )
          {
            *a2 = v14.m128_f32[0];
          }
          if ( a2[1] > v16 )
          {
            a2[1] = v16;
          }
          if ( v15 > a2[2] )
          {
            a2[2] = v15;
          }
          if ( v17 > a2[3] )
          {
            a2[3] = v17;
          }
        }
      }
    }
  }
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0xC3u, 0LL);
  }
  else if ( (**((_DWORD **)this + 29) & 0x20000) != 0 )
  {
    v22 = 0LL;
    DropShadow = CSpriteVisual::GetDropShadow(this);
    v21 = CDropShadow::GetBounds(DropShadow, (float *)this + 36, (__int64)&v22);
    v2 = v21;
    if ( v21 >= 0 )
    {
      TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::UnionUnsafe(a2, (float *)&v22);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0xC9u, 0LL);
    }
  }
  return (unsigned int)v2;
}
