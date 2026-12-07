/*
 * XREFs of ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 * Callers:
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ??1CAnalogCompositorManager@@AEAA@XZ
 *     ??1CTopLevelWindow@@EEAA@XZ
 *     ?_GetCapturedItemRootVisual@CCaptureManager@@AEAAJPEAUHWND__@@PEAPEAVCVisualProxy@@PEAPEAVCapturedWindowRepresentation@@1@Z
 *     ?_UpdateFilteredVisualList@CProjectionBorderManager@@AEAAJXZ
 *     ?CommitAndCloseResizeCompSyncObject@CWindowList@@AEAAXXZ
 *     ?CreateBorderBrush@CCachedBorderBrush@CWindowBorder@@CAJMHAEBU_D3DCOLORVALUE@@W4BorderStyle@2@W4ShadowStyle@2@PEAV?$shared_ptr@VCCachedBorderBrush@CWindowBorder@@@std@@@Z
 *     ?DesktopSwitchImmediately@CWindowList@@AEAAJ_K@Z
 *     ?DestroyWindow@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?DismissCurrentTouchResizeHighlight@CWindowList@@QEAAXXZ
 *     ?EnsureAcrylicBrushForAccent@CAccentAcrylicBlurBehind@@AEAAJKPEBN@Z
 *     ?ForceUpdateScene@CWindowList@@QEAAJXZ
 *     ?GetGlobalLightSetForDesktop@CWindowList@@QEAAPEAVCGlobalLightSet@@_K@Z
 *     ?Initialize@CGraphicsDeviceManager@@IEAAJXZ
 *     ?InitializeDisplayManager@CAnalogCompositorManager@@AEAAXXZ
 *     ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 *     ?OnClientGlassUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnGraphicsDeviceLost@CWindowList@@QEAAXXZ
 *     ?OnOffsetUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnWindowDataDestroyed@CWindowList@@QEAAXPEAVCWindowData@@@Z
 *     ?OnWindowSizeUpdated@CWindowData@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?RestoreRemoteAppRenderTargetState@CWindowList@@AEAAJXZ
 *     ?SetCommitHandle@CWindowList@@QEAAJPEAX@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?SnapshotDisplaySet@CDisplayChange@@CAXAEBVCDWMDisplaySet@@AEAV?$vector@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@V?$allocator@V?$unique_ptr@VCDisplay@@U?$default_delete@VCDisplay@@@std@@@std@@@2@@std@@PEAPEBVCDisplay@@@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateAccentBlurRect@CAccent@@QEAAXAEBUtagRECT@@@Z
 *     ?ValidateVisual@CDWriteText@@UEAAJXZ
 *     std::_Func_impl_no_alloc__lambda_fe545bda8eea4d2e77db634168ef197a__void_::_Do_call
 *     wistd::__function::__func__lambda_9b475b3e6e9d35aaca7c2c0f5c03e48c__void___cdecl(int_const_&)_::operator()
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v4);
}
