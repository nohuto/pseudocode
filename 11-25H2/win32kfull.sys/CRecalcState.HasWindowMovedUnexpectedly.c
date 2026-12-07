/*
 * XREFs of ?HasWindowMovedUnexpectedly@CRecalcState@@QEBA_NPEBUtagWND@@@Z
 * Callers:
 *     ?ShouldSkipRecalcForWindow@CRecalcProp@@CA_NPEBUtagWND@@PEAVCRecalcState@@@Z
 * Callees:
 *     __security_check_cookie
 *     WPP_RECORDER_AND_TRACE_SF_dddddddddddd
 */

char __fastcall CRecalcState::HasWindowMovedUnexpectedly(CRecalcState *this, const struct tagWND *a2)
{
  __int64 v2; // rdx
  char v3; // r13
  char v4; // r12
  __int64 UserSessionState; // rax
  __int64 v7; // [rsp+20h] [rbp-C8h]
  __int64 v8; // [rsp+28h] [rbp-C0h]
  __int64 v9; // [rsp+30h] [rbp-B8h]
  __int64 v10; // [rsp+38h] [rbp-B0h]
  __int128 v11; // [rsp+A0h] [rbp-48h]

  v11 = *(_OWORD *)(*((_QWORD *)a2 + 5) + 88LL);
  if ( *((_BYTE *)this + 60) )
  {
    return 0;
  }
  v2 = v11 - *(_QWORD *)((char *)this + 28);
  if ( !v2 )
  {
    v2 = *((_QWORD *)&v11 + 1) - *(_QWORD *)((char *)this + 36);
  }
  if ( !v2 )
  {
    return 0;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v3 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v4 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v4 = 0;
  }
  if ( v3 || v4 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v2);
    WPP_RECORDER_AND_TRACE_SF_dddddddddddd(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      v7,
      v8,
      v9,
      v10);
  }
  return 1;
}
