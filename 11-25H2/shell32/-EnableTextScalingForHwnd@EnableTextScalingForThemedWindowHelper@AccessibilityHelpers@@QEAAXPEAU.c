/*
 * XREFs of ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x18037FFD8
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801AD860 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180380D40 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x180387214 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x18038BBE0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803BBCF0 (-ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803C2EA8 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804AD9C0 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::EnableTextScalingForHwnd(
        AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *this,
        HWND a2)
{
  if ( !*(_BYTE *)this )
  {
    *(_BYTE *)this = 1;
    EnableTextScalingForCurrentProcess();
  }
  EnableTextScalingForWindow(a2);
}
