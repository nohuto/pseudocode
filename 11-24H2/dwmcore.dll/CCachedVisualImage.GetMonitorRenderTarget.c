/*
 * XREFs of ?GetMonitorRenderTarget@CCachedVisualImage@@IEBAPEAVIMonitorTarget@@XZ
 * Callers:
 *     ?CreateHDRCachedTarget@CCachedVisualImage@@IEAAJAEBVRenderTargetInfo@@PEAPEAVCCachedTarget@1@@Z
 *     ?CreateMonitorCachedTarget@CCachedVisualImage@@IEAAJPEAPEAVCCachedTarget@1@@Z
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUD2D_RECT_F@@AEAU1@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_HDRSnapshot22Ext@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?EnsureWorldTransform@CVisual@@QEBAJPEBVCVisualTree@@PEAVCMILMatrix@@PEA_N1@Z
 *     ?GetDesktopTree@CVisual@@QEBAPEAVCDesktopTree@@XZ
 *     ?GetViewboxCurrentValue@CCachedVisualImage@@IEBA?AUD2D_RECT_F@@XZ
 *     ?MonitorTargetFromBounds@CDesktopTree@@QEAAPEAVIMonitorTarget@@AEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 *     __security_check_cookie
 */

struct IMonitorTarget *__fastcall CCachedVisualImage::GetMonitorRenderTarget(CCachedVisualImage *this)
{
  CVisual *v3; // rbx
  const struct CVisualTree *DesktopTree; // rax
  __int64 v5; // rdi
  struct D2D_RECT_F v6; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v7[64]; // [rsp+48h] [rbp-19h] BYREF
  int v8; // [rsp+88h] [rbp+27h]
  struct D2D_RECT_F v9; // [rsp+98h] [rbp+37h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_HDRSnapshot22Ext>::GetImpl'::`2'::impl);
  if ( *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 32LL)
     - *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 3) + 656LL) + 24LL) == 8LL )
  {
    return (struct IMonitorTarget *)**((_QWORD **)g_pComposition + 82);
  }
  v3 = (CVisual *)*((_QWORD *)this + 17);
  if ( !v3 )
  {
    return 0LL;
  }
  DesktopTree = CVisual::GetDesktopTree(*((CVisual **)this + 17));
  v5 = (__int64)DesktopTree;
  if ( !DesktopTree )
  {
    return 0LL;
  }
  v8 = 0;
  if ( (int)CVisual::EnsureWorldTransform(v3, DesktopTree, (struct CMILMatrix *)v7, 0LL, 0LL) < 0 )
  {
    return 0LL;
  }
  CCachedVisualImage::GetViewboxCurrentValue(this, &v9);
  v6 = v9;
  v9 = 0LL;
  CMILMatrix::Transform2DBoundsHelper<1>((__int64)v7, &v6, &v9.left);
  return (struct IMonitorTarget *)CDesktopTree::MonitorTargetFromBounds(v5, &v9.left);
}
