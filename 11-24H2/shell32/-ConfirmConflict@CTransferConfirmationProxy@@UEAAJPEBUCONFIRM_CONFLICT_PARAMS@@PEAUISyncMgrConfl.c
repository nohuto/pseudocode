/*
 * XREFs of ?ConfirmConflict@CTransferConfirmationProxy@@UEAAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803FDA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTransferConfirmationProxy::ConfirmConflict(
        CTransferConfirmationProxy *this,
        HWND *a2,
        struct ISyncMgrConflictItems *a3,
        struct CONFIRM_CONFLICT_RESULT *a4,
        struct ISyncMgrConflictResolutionItems **a5)
{
  return CConflictResolutionDlg::ShowDialog(a2, a3, a4, a5);
}
