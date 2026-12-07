/*
 * XREFs of ?GetDesktopPlaneRects@CMonitorTransform@@QEBAXPEAUtagRECT@@0@Z
 * Callers:
 *     ?DeriveDesktopPlaneAttributes@COverlayContext@@AEAAXAEBV?$span@PEAVOverlayPlaneInfo@COverlayContext@@$0?0@gsl@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 */

void __fastcall CMonitorTransform::GetDesktopPlaneRects(
        CMonitorTransform *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  LONG v6; // eax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                          (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                          (__int64)a2,
                          (__int64)a3) )
  {
    a2->left = *((_DWORD *)this + 14);
    a2->top = *((_DWORD *)this + 15);
    a2->right = *((_DWORD *)this + 16);
    v6 = *((_DWORD *)this + 17);
  }
  else
  {
    a2->left = 0;
    a2->top = 0;
    a2->right = *((_DWORD *)this + 18);
    v6 = *((_DWORD *)this + 19);
  }
  a2->bottom = v6;
  a3->left = *((_DWORD *)this + 10);
  a3->top = *((_DWORD *)this + 11);
  a3->right = *((_DWORD *)this + 12);
  a3->bottom = *((_DWORD *)this + 13);
}
