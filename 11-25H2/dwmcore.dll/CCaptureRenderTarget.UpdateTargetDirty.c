/*
 * XREFs of ?UpdateTargetDirty@CCaptureRenderTarget@@MEAAXAEBVCTreeDirty@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddCursorInvalidRects@CCaptureRenderTarget@@IEAAXXZ
 *     ?AddDirtyRects@?$CTargetDirtyBase@$07@@QEAAXAEBV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@@Z
 *     ?AddDirtyRegionAndCalcOcclusion@?$CTargetDirtyBase@$07@@QEAAXAEBVCTreeDirty@@@Z
 *     ?GetRectangles@CRegion@@QEBAIPEAV?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@Z
 *     ?GetRects@?$CMergedRectBase@$03@@QEAA?AV?$span@$$CBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@$0?0@gsl@@XZ
 *     ?Reset@?$CMergedRectBase@$03@@QEAAXXZ
 *     ?SetFullDirty@?$CTargetDirtyBase@$07@@QEAAXXZ
 *     ?UpdateCursorDirty@CCaptureRenderTarget@@IEAAX_N0@Z
 */

void __fastcall CCaptureRenderTarget::UpdateTargetDirty(
        CCaptureRenderTarget *this,
        const struct CTreeDirty *a2,
        char a3)
{
  char *v3; // r14
  __int64 v6; // rdx
  __int64 v7; // r8
  char v8; // di
  const void **v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  int **v12; // rcx
  _QWORD *Rects; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (char *)this + 320;
  CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion((__int64)this + 320, (__int64)a2);
  if ( !*((_BYTE *)this + 2900) || (v8 = 1, *((_DWORD *)this + 49) != 1) )
  {
    v8 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v6,
                          v7) )
  {
    CCaptureRenderTarget::UpdateCursorDirty(this, v8, a3);
  }
  else if ( v8 || *((_DWORD *)this + 84) )
  {
    if ( *((_DWORD *)this + 682) )
    {
      Rects = CMergedRectBase<4>::GetRects((unsigned int *)this + 682, v14);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)v3, Rects);
      CMergedRectBase<4>::Reset((__int64)this + 2728);
    }
    if ( v8 )
    {
      CCaptureRenderTarget::AddCursorInvalidRects((CVisualTree **)this);
    }
  }
  if ( a3 )
  {
    v9 = (const void **)((char *)this + 3080);
    v11 = *((_QWORD *)this + 385);
    if ( v11 != *((_QWORD *)this + 386) )
    {
      *((_QWORD *)this + 386) = v11;
    }
    if ( *((_DWORD *)this + 84) )
    {
      v12 = (int **)*((_QWORD *)this + 98);
      if ( v12 )
      {
        CRegion::GetRectangles(v12, v9);
      }
      if ( *((_DWORD *)this + 44) != 2 )
      {
        CTargetDirtyBase<8>::SetFullDirty((__int64)this + 320);
      }
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           (__int64)v9,
                           v10)
    || a3 )
  {
    *((_BYTE *)this + 2900) = 0;
  }
}
