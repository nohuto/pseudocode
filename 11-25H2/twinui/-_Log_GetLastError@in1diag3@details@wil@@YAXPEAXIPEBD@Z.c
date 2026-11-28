/*
 * XREFs of ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DD710
 * Callers:
 *     ?RuntimeClassInitialize@NotesManager@@QEAAJXZ @ 0x180062A6C (-RuntimeClassInitialize@NotesManager@@QEAAJXZ.c)
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18009742C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ @ 0x1800BD4DC (-UpdateRegistration@ShellHotkeyRegistrationImpl@@AEAAXXZ.c)
 *     ?OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z @ 0x1800C97B0 (-OnMessage@CInputDialExperienceManager@@UEAAJI_K_J@Z.c)
 *     ?_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@PEBUViewInfo@@_NPEAUtagRECT@@@Z @ 0x1800D0D9C (-_GetModalWindowPosition@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@M.c)
 *     ?SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z @ 0x1801DD2F0 (-SetEnterpriseId@BadgeWindow@@UEAAJPEBG@Z.c)
 *     ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z @ 0x1801EF890 (-NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z.c)
 *     ?Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ @ 0x1801F95A0 (-Destroy@ProxyModalWindow@Internal@ShellExperienceHelpers@@UEAAXXZ.c)
 *     ?OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1801FB090 (-OnEventQueued@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__.c)
 *     ?UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z @ 0x1801FF7F4 (-UpdateFramePositionAndSize@CSharePickerExperienceManager@@AEAAJURect@Foundation@Windows@@@Z.c)
 *     ?CalculatePositionRect@CSoftLandingExperienceManager@@AEAA?AUtagRECT@@W4SoftLandingViewState@1@@Z @ 0x180204774 (-CalculatePositionRect@CSoftLandingExperienceManager@@AEAA-AUtagRECT@@W4SoftLandingViewState@1@@.c)
 *     ?EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180204C44 (-EnsureBubbleAboveTarget@CSoftLandingExperienceManager@@AEAAJXZ.c)
 *     ?OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180208090 (-OnViewUncloaking@CSoftLandingExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x1802114DC (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z @ 0x18022D690 (-CheckAndUpdateOnScreenState@CInputDialExperienceManager@@AEAAX_K@Z.c)
 *     ?IsUiLanguageRtl@@YA_NXZ @ 0x18022E1A0 (-IsUiLanguageRtl@@YA_NXZ.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x1802440A4 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     wil::details::ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___::_ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___ @ 0x18027A410 (wil--details--ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___--_ScopeExitFn__lambda_fc93.c)
 *     wil::details::ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___::_ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___ @ 0x18027A458 (wil--details--ScopeExitFn__lambda_85a70f008e6f015eb37bc5e4268522b3___--_ScopeExitFn__lambda_85a7.c)
 *     _lambda_08f6fd65b52a42fdc259b6039ef35871_::operator() @ 0x18027A4E8 (_lambda_08f6fd65b52a42fdc259b6039ef35871_--operator().c)
 *     ?_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18027E5D0 (-_OnClientWindowReadyForPresentationChanged@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIClient.c)
 * Callees:
 *     ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z @ 0x1801DBA6C (--$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z.c)
 */

void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4)
{
  int v4; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}
