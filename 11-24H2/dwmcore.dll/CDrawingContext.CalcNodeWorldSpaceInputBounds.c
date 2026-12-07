/*
 * XREFs of ?CalcNodeWorldSpaceInputBounds@CDrawingContext@@AEBAXPEBVCVisual@@PEAV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?PreSubgraph@CDrawingContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ??$Transform3DBoundsHelper@$00@CMILMatrix@@AEBAXAEBV?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEAV1@@Z
 *     __security_check_cookie
 */

void __fastcall CDrawingContext::CalcNodeWorldSpaceInputBounds(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  void *v5; // rcx
  __int64 v6; // xmm1_8
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]

  v3 = *(_DWORD *)(a1 + 296);
  v8 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    v5 = (void *)(*(_QWORD *)(a1 + 288) + 68LL * (unsigned int)(v3 - 1));
  }
  else
  {
    v5 = &CMILMatrix::Identity;
  }
  CMILMatrix::Transform3DBoundsHelper<1>((__int64)v5, (float *)(a2 + 176), (float *)&v7);
  v6 = v8;
  *(_OWORD *)a3 = v7;
  *(_QWORD *)(a3 + 16) = v6;
}
