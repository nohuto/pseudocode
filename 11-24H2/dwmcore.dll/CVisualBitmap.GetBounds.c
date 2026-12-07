/*
 * XREFs of ?GetBounds@CVisualBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 */

__int64 __fastcall CVisualBitmap::GetBounds(__int64 a1, __int64 a2, __int64 a3)
{
  double v3; // xmm2_8
  CVisualTree *v6; // rcx
  __int128 v7; // xmm0

  v6 = *(CVisualTree **)(a1 + 88);
  if ( v6 )
  {
    if ( (int)CVisualTree::Clean(v6, 0LL, v3) < 0 )
    {
      v7 = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    }
    else
    {
      v7 = *(_OWORD *)(*(_QWORD *)(a1 + 88) + 80LL);
    }
    *(_OWORD *)a3 = v7;
  }
  else
  {
    *(_DWORD *)(a3 + 12) = 0;
    *(_DWORD *)(a3 + 8) = 0;
    *(_DWORD *)(a3 + 4) = 0;
    *(_DWORD *)a3 = 0;
  }
  return 0LL;
}
