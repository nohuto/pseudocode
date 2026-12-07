/*
 * XREFs of ?ComputeBounds@CRedirectedVisualContent@@QEAAXXZ
 * Callers:
 *     ?GetContentBounds@CRedirectVisual@@UEAAJPEAV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 */

void __fastcall CRedirectedVisualContent::ComputeBounds(CRedirectedVisualContent *this, __int64 a2, double a3)
{
  __int64 v4; // rax

  if ( (int)CVisualTree::Clean(*((CVisualTree **)this + 10), 0LL, a3) < 0 )
  {
    *(_OWORD *)((char *)this + 88) = TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>::sc_rcInfinite;
    *((_QWORD *)this + 13) = 0x7F7FFFFFFF7FFFFFLL;
  }
  else
  {
    v4 = *((_QWORD *)this + 10);
    *(_OWORD *)((char *)this + 88) = *(_OWORD *)(v4 + 80);
    *((_QWORD *)this + 13) = *(_QWORD *)(v4 + 96);
  }
}
