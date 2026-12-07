/*
 * XREFs of ?DrawVisual@CRenderDataBounds@@UEAAJPEAVCVisual@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBounds@CRenderDataBounds@@IEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 *     ?GetVisualTree@CVisual@@QEAAJPEAPEAVCVisualTree@@_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRenderDataBounds::DrawVisual(CRenderDataBounds *this, struct CVisual *a2, double a3)
{
  CVisualTree *v5; // rbx
  CVisualTree *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v7 = 0LL;
    CVisual::GetVisualTree(a2, &v7);
    v5 = v7;
    if ( (int)CVisualTree::Clean(v7, 0LL, a3) < 0 )
    {
      *((_BYTE *)this + 96) = 1;
      *(_OWORD *)((char *)this + 8) = TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::sc_rcInfinite;
    }
    else
    {
      CRenderDataBounds::AddBounds((__int64)this, (const struct D2D_RECT_F *)((char *)a2 + 152));
    }
    if ( v5 )
    {
      (*(void (__fastcall **)(CVisualTree *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return 0LL;
}
