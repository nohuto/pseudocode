/*
 * XREFs of ?GetBounds@CSnapshot@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CSnapshot@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSnapshot::GetBounds(__int64 a1, struct D2D_SIZE_F *a2, __int64 a3)
{
  float v3; // xmm1_4
  int v4; // eax

  *(_DWORD *)a3 = 0;
  *(_DWORD *)(a3 + 4) = 0;
  v3 = (float)*(int *)(a1 + 80);
  *(float *)(a3 + 8) = v3;
  v4 = *(_DWORD *)(a1 + 84);
  *(float *)(a3 + 12) = (float)v4;
  if ( a2->width != 0.0 && a2->height != 0.0 )
  {
    *(float *)(a3 + 8) = fminf(v3, a2->width);
    *(float *)(a3 + 12) = fminf((float)v4, a2->height);
  }
  return 0LL;
}
