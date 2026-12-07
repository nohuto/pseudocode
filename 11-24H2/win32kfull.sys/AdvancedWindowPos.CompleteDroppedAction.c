/*
 * XREFs of ?CompleteDroppedAction@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUWindowAction@1@@Z
 * Callers:
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxExpandOwnerTreeAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxProcessAsyncWindowAction@AdvancedWindowPos@@YAXPEAUHWND__@@_J@Z
 * Callees:
 *     ??0CDwmWindowNotifyBatch@@QEAA@PEAUtagWND@@@Z
 *     ??1CDwmNotifyBatch@@IEAA@XZ
 *     ?CompleteDroppedSystemOperation@AdvancedWindowPos@@YAXPEAUtagWND@@PEAUSystemOperationData@1@@Z
 *     ?OnRecalcActionApplied@CDwmWindowNotifyBatch@@QEAAXI_N@Z
 */

void __fastcall AdvancedWindowPos::CompleteDroppedAction(
        AdvancedWindowPos *this,
        struct tagWND *a2,
        struct AdvancedWindowPos::WindowAction *a3)
{
  __int64 v5; // rdx
  _BYTE v6[56]; // [rsp+20h] [rbp-38h] BYREF

  if ( (*(_DWORD *)a2 & 0x200) != 0 && (*((_DWORD *)a2 + 1) & 0x10000) != 0 )
  {
    CDwmWindowNotifyBatch::CDwmWindowNotifyBatch((CDwmWindowNotifyBatch *)v6, this);
    CDwmWindowNotifyBatch::OnRecalcActionApplied(
      (CDwmWindowNotifyBatch *)v6,
      *(_DWORD *)(*((_QWORD *)a2 + 21) + 12LL),
      0);
    CDwmNotifyBatch::~CDwmNotifyBatch((CDwmNotifyBatch *)v6, v5);
  }
  if ( (*(_DWORD *)a2 & 0x400) != 0 )
  {
    AdvancedWindowPos::CompleteDroppedSystemOperation(this, (struct tagWND *)((char *)a2 + 108), a3);
  }
}
