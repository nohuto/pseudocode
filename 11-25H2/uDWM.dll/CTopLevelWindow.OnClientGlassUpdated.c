/*
 * XREFs of ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 * Callers:
 *     ?OnClientGlassChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJ_N@Z
 */

void __fastcall CTopLevelWindow::OnClientGlassUpdated(CTopLevelWindow *this)
{
  int updated; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CVisual::SetDirtyFlags(this, 0x4000);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RAIL_RemoteAppExtendedFrameTransparency>::GetImpl'::`2'::impl) )
  {
    updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(this, 1);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1663LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
        (const char *)(unsigned int)updated);
    }
  }
}
