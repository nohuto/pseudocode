/*
 * XREFs of ?AddWorldBoundsToDirtyRegion@SubTreeContext@CPreComputeContext@@AEAAJPEAVCVisual@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 * Callees:
 *     ?_Add@CTreeDirty@@AEAAJPEAVCVisual@@_NAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?IsWellOrdered@?$TMilRect@MUD2D_RECT_F@@UD3D_RECT_F@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetFullDirty@CTreeDirty@@QEAAXXZ
 */

__int64 __fastcall CPreComputeContext::SubTreeContext::AddWorldBoundsToDirtyRegion(
        __int64 a1,
        __int64 a2,
        struct D2D_RECT_F *a3)
{
  float right; // xmm1_4
  float bottom; // xmm0_4
  int v5; // eax
  unsigned int v6; // ebx
  CTreeDirty *v8; // r10
  __int64 v9; // rdx
  __int64 v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  right = a3->right;
  if ( right > a3->left )
  {
    bottom = a3->bottom;
    if ( bottom > a3->top )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 320) + 2324LL) )
      {
        return 0;
      }
      if ( right <= a3->left || bottom <= a3->top )
      {
        if ( TMilRect<float,D2D_RECT_F,D3D_RECT_F,RectUniqueness::NotNeeded>::IsWellOrdered(&a3->left) )
        {
          return 0;
        }
        CTreeDirty::SetFullDirty(v8);
        v6 = -2003304438;
        v9 = 241LL;
        v10 = 2291662858LL;
      }
      else
      {
        if ( a3->left <= -3.4028235e38 && right >= 3.4028235e38
          || a3->top <= -3.4028235e38 && a3->bottom >= 3.4028235e38 )
        {
          CTreeDirty::SetFullDirty(*(CTreeDirty **)(a1 + 320));
          return 0;
        }
        v5 = CTreeDirty::_Add(*(_QWORD *)(a1 + 320), a2, 1u, a3);
        v6 = v5;
        if ( v5 >= 0 )
        {
          return 0;
        }
        v10 = (unsigned int)v5;
        v9 = 246LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\treedirty.cpp",
        (const char *)v10);
      return v6;
    }
  }
  return 0LL;
}
