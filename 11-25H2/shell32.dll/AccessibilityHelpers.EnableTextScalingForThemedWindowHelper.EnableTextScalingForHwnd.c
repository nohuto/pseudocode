/*
 * XREFs of ?EnableTextScalingForHwnd@EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAAXPEAUHWND__@@@Z
 * Callers:
 *     ?_CreateParser@CProgressDialogUI@@AEAAJXZ
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 *     ?ActivateTooltip@OperationTileHost@@UEAAXPEAVElement@DirectUI@@K@Z
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?s_ConfirmDialogProc@CConfirmationDlgBase@@CA_JPEAUHWND__@@I_K_J@Z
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
