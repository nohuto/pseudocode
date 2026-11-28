/*
 * XREFs of ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z @ 0x180378918
 * Callers:
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1801B3B60 (-s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180379690 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ @ 0x18037FB64 (-_CreateParser@CProgressDialogUI@@AEAAJXZ.c)
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803841B0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x1803B3E50 (-ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803BB008 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x1804A2584 (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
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
