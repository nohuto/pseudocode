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
  __int64 v8; // r9
  char v9; // di
  char *v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD *Rects; // rax
  __int64 v14; // rax
  int **v15; // rcx
  _QWORD v16[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (char *)this + 408;
  CTargetDirtyBase<8>::AddDirtyRegionAndCalcOcclusion((__int64)this + 408, (__int64)a2);
  if ( !*((_BYTE *)this + 2572) || (v9 = 1, *((_DWORD *)this + 46) != 1) )
  {
    v9 = 0;
  }
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          v6,
                          v7,
                          v8) )
  {
    CCaptureRenderTarget::UpdateCursorDirty(this, v9, a3);
  }
  else if ( v9 || *((_DWORD *)this + 106) )
  {
    if ( *((_DWORD *)this + 600) )
    {
      Rects = CMergedRectBase<4>::GetRects((unsigned int *)this + 600, v16);
      CTargetDirtyBase<8>::AddDirtyRects((__int64)v3, Rects);
      CMergedRectBase<4>::Reset((__int64)this + 2400);
    }
    if ( v9 )
    {
      CCaptureRenderTarget::AddCursorInvalidRects((CVisualTree **)this);
    }
  }
  if ( a3 )
  {
    v10 = (char *)this + 2768;
    v14 = *((_QWORD *)this + 346);
    if ( v14 != *((_QWORD *)this + 347) )
    {
      *((_QWORD *)this + 347) = v14;
    }
    if ( *((_DWORD *)this + 106) )
    {
      v15 = (int **)*((_QWORD *)this + 109);
      if ( v15 )
      {
        CRegion::GetRectangles(v15, (__int64)v10);
      }
      if ( *((_DWORD *)this + 44) != 2 )
      {
        CTargetDirtyBase<8>::SetFullDirty((__int64)this + 408);
      }
    }
  }
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                           (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                           (__int64)v10,
                           v11,
                           v12)
    || a3 )
  {
    *((_BYTE *)this + 2572) = 0;
  }
}
