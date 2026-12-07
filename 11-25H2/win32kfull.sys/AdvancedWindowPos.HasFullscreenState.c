/*
 * XREFs of ?HasFullscreenState@AdvancedWindowPos@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ??0CRecalcState@@AEAA@PEBUtagWND@@PEAVCMonitorTopology@@W4StartRecalcReason@@@Z
 *     ?ShouldRestoreWindowToState@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 * Callees:
 *     _GetProp
 */

char __fastcall AdvancedWindowPos::HasFullscreenState(AdvancedWindowPos *this, const struct tagWND *a2)
{
  __int64 v2; // rdx
  __int64 UserSessionState; // rax
  char v6; // bl
  __int64 Prop; // rax

  v2 = *((_QWORD *)this + 5);
  if ( (*(_BYTE *)(v2 + 20) & 0x40) != 0 )
  {
    return 1;
  }
  if ( (*(_BYTE *)(v2 + 31) & 0x20) == 0 )
  {
    return 0;
  }
  UserSessionState = W32GetUserSessionState(this, v2);
  v6 = 1;
  Prop = GetProp((__int64)this, *(unsigned __int16 *)(UserSessionState + 42534), 1u);
  if ( !Prop || (*(_DWORD *)(Prop + 16) & 0x40) == 0 )
  {
    return 0;
  }
  return v6;
}
