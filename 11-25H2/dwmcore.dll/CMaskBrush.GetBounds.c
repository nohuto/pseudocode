/*
 * XREFs of ?GetBounds@CMaskBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?GenerateDrawList@CBrush@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ?GetBounds@CBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CNineGridBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetBounds@CSurfaceBrush@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMaskBrush::GetBounds(__int64 a1, struct D2D_SIZE_F *a2, __int64 a3)
{
  unsigned __int32 v4; // edi
  __int64 v5; // rcx
  __int64 (*v8)(void); // rax
  signed __int32 Bounds; // eax
  CSurfaceBrush *v10; // rcx
  __int64 (__fastcall *v11)(CSurfaceBrush *, struct D2D_SIZE_F *, struct D2D_RECT_F *); // rax
  signed __int32 v12; // eax
  float v13; // xmm1_4
  FLOAT left; // xmm0_4
  float v15; // xmm2_4
  FLOAT top; // xmm0_4
  float v17; // xmm3_4
  FLOAT right; // xmm0_4
  float v19; // xmm0_4
  FLOAT bottom; // xmm4_4
  struct D2D_RECT_F v22; // [rsp+30h] [rbp-38h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 120);
  if ( v5 )
  {
    v8 = *(__int64 (**)(void))(*(_QWORD *)v5 + 184LL);
    if ( (char *)v8 == (char *)CBrush::GetBounds )
    {
      Bounds = CBrush::GetBounds(v5, a2, (_DWORD *)a3);
    }
    else
    {
      Bounds = v8();
    }
    v4 = Bounds;
    if ( Bounds < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, Bounds, 0xAEu, 0LL);
    }
    else
    {
      v10 = *(CSurfaceBrush **)(a1 + 112);
      if ( v10 )
      {
        v22 = 0LL;
        v11 = *(__int64 (__fastcall **)(CSurfaceBrush *, struct D2D_SIZE_F *, struct D2D_RECT_F *))(*(_QWORD *)v10
                                                                                                  + 184LL);
        if ( (char *)v11 == (char *)CNineGridBrush::GetBounds )
        {
          v12 = CNineGridBrush::GetBounds((__int64)v10, a2, (__int64)&v22);
        }
        else if ( v11 == CSurfaceBrush::GetBounds )
        {
          v12 = CSurfaceBrush::GetBounds(v10, a2, &v22);
        }
        else
        {
          v12 = v11(v10, a2, &v22);
        }
        v4 = v12;
        if ( v12 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xB3u, 0LL);
        }
        else
        {
          v13 = *(float *)a3;
          left = v22.left;
          if ( v22.left > *(float *)a3 )
          {
            *(FLOAT *)a3 = v22.left;
            v13 = left;
          }
          v15 = *(float *)(a3 + 4);
          top = v22.top;
          if ( v22.top > v15 )
          {
            *(FLOAT *)(a3 + 4) = v22.top;
            v15 = top;
          }
          v17 = *(float *)(a3 + 8);
          right = v22.right;
          if ( v17 > v22.right )
          {
            *(FLOAT *)(a3 + 8) = v22.right;
            v17 = right;
          }
          v19 = *(float *)(a3 + 12);
          bottom = v22.bottom;
          if ( v19 > v22.bottom )
          {
            *(FLOAT *)(a3 + 12) = v22.bottom;
            v19 = bottom;
          }
          if ( v17 <= v13 || v19 <= v15 )
          {
            *(_DWORD *)(a3 + 12) = 0;
            *(_DWORD *)(a3 + 8) = 0;
            *(_DWORD *)(a3 + 4) = 0;
            *(_DWORD *)a3 = 0;
          }
        }
      }
    }
  }
  else
  {
    *(_DWORD *)(a3 + 12) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = 0;
    *(_DWORD *)a3 = 0;
  }
  return v4;
}
