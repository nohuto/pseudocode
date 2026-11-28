/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180210854
 * Callers:
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020AF7C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x180210760 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4UI_EXECUTIONVERB@@X.c)
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ @ 0x180210790 (-GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ @ 0x1802107C0 (-GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ @ 0x1802107E0 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ.c)
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ActionProperties@2@XZ @ 0x180210810 (-GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180210830 (-GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 *     ??R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ @ 0x1802DB894 (--R_lambda_3d6f3f1af833d9e94bdb866de385a54b_@@QEBA@XZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802DC9F4 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x1802E7A50 (-GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 186) )
    (*(void (__fastcall **)(FileExplorerTelemetryCommon::ActionDetails *))(*(_QWORD *)this + 56LL))(this);
  *((_BYTE *)this + 186) = 1;
}
