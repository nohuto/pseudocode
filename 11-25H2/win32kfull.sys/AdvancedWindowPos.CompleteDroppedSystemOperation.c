/*
 * XREFs of ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 * Callers:
 *     ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxInterceptApplyWindowAction@WindowActions@@YAXPEAUtagWND@@PEAUWindowAction@AdvancedWindowPos@@@Z
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?GetWindowState@AdvancedWindowPos@@YA?AW4State@1@PEBUtagWND@@@Z
 *     ?SendShellNotificationsForAction@AdvancedWindowPos@@YAXPEAUtagWND@@W4State@1@1_NPEAVCDwmWindowNotifyBatch@@PEBUSystemOperationData@1@@Z
 */

void __fastcall AdvancedWindowPos::CompleteDroppedSystemOperation(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::SystemOperationData *a3)
{
  unsigned int WindowState; // eax
  __int64 v6; // rdx
  _BYTE v7[56]; // [rsp+30h] [rbp-38h] BYREF

  CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v7, this);
  WindowState = AdvancedWindowPos::GetWindowState(this);
  *((_DWORD *)a2 + 5) = WindowState;
  AdvancedWindowPos::SendShellNotificationsForAction(
    this,
    WindowState,
    WindowState,
    0,
    (CDwmWindowNotifyBatch *)v7,
    (__int64)a2);
  CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v7, v6);
}
