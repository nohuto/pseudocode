/*
 * XREFs of ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 * Callers:
 *     ?CalcAttributes@DesktopPlaneInfo@COverlayContext@@QEAAXPEBVIOverlayMonitorTarget@@AEBVOverlayCaps@@_N@Z
 *     ?GetTransformAndClipForCursor@CMonitorTransform@@QEBAX_NPEAVCMILMatrix@@PEAV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 */

void __fastcall CMonitorTransform::GetDesktopPlaneRects(
        struct tagRECT *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        __int64 a4)
{
  unsigned __int32 right; // eax
  unsigned __int32 bottom; // eax

  if ( this[23].top == 3 )
  {
    *(_QWORD *)&a2->left = 0LL;
    a2->right = this[4].right;
    a2->bottom = this[4].bottom;
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                               (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                               (__int64)a2,
                               (__int64)a3,
                               a4) )
  {
    *a2 = this[5];
  }
  else
  {
    *(_QWORD *)&a2->left = 0LL;
    right = this[3].right;
    if ( right >= this[4].left )
    {
      right = this[4].left;
    }
    a2->right = right;
    bottom = this[3].bottom;
    if ( bottom >= this[4].top )
    {
      bottom = this[4].top;
    }
    a2->bottom = bottom;
  }
  a3->left = this[2].right;
  a3->top = this[2].bottom;
  a3->right = this[3].left;
  a3->bottom = this[3].top;
}
