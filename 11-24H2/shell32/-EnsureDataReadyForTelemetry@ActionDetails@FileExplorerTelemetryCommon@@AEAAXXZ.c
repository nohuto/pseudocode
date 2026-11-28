/*
 * XREFs of ?EnsureDataReadyForTelemetry@ActionDetails@FileExplorerTelemetryCommon@@AEAAXXZ @ 0x180211CD4
 * Callers:
 *     ??R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ @ 0x18020BC3C (--R_lambda_bd25f92f57fa1fc91e904174f91d3684_@@QEBA@XZ.c)
 *     ?FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArray@@W4ContextMenuType@FileExplorerTelemetryCommon@@@Z @ 0x18020C65C (-FireContextMenuTelemetryEvent@CDefView@@AEAAXPEAUHMENU__@@IPEAUIContextMenu@@PEAUIShellItemArra.c)
 *     ?GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4UI_EXECUTIONVERB@@XZ @ 0x180211BE0 (-GetRibbonUIExecutionVerb@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4UI_EXECUTIONVERB@@X.c)
 *     ?GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ContextMenuType@2@XZ @ 0x180211C10 (-GetContextMenuType@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ContextMenuType@2@XZ.c)
 *     ?GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ @ 0x180211C40 (-GetCommandString@ActionDetails@FileExplorerTelemetryCommon@@UEAAPEBGXZ.c)
 *     ?GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ @ 0x180211C60 (-GetRibbonCommandId@ActionDetails@FileExplorerTelemetryCommon@@UEAAIXZ.c)
 *     ?GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA?AW4ActionProperties@2@XZ @ 0x180211C90 (-GetActionProperties@ActionDetails@FileExplorerTelemetryCommon@@UEAA-AW4ActionProperties@2@XZ.c)
 *     ?GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x180211CB0 (-GetIsKeyboardInvoked@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@FileExplorerTelemetryCommon@@H@Z @ 0x1802138A8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ @ 0x1802E1EA0 (-GetWasCloudFlyoutHovered@ActionDetails@FileExplorerTelemetryCommon@@UEAA_NXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall FileExplorerTelemetryCommon::ActionDetails::EnsureDataReadyForTelemetry(
        FileExplorerTelemetryCommon::ActionDetails *this)
{
  if ( !*((_BYTE *)this + 186) )
    (*(void (__fastcall **)(FileExplorerTelemetryCommon::ActionDetails *))(*(_QWORD *)this + 56LL))(this);
  *((_BYTE *)this + 186) = 1;
}
