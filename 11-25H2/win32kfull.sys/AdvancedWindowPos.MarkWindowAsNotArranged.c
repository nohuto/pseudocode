/*
 * XREFs of ?MarkWindowAsNotArranged@AdvancedWindowPos@@YAXPEAUtagWND@@@Z
 * Callers:
 *     ?AddWFFULLSCREEN@@YAXPEAUtagWND@@@Z
 *     ?xxxApplyWindowAction@AdvancedWindowPos@@YA_NPEAUtagWND@@PEAUWindowAction@1@W4ApplyReason@1@@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 * Callees:
 *     Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline
 *     SetOrClrWF
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall AdvancedWindowPos::MarkWindowAsNotArranged(AdvancedWindowPos *this, struct tagWND *a2)
{
  char v3; // di
  __int64 v4; // rcx
  char v5; // bp
  __int64 v6; // rbx
  __int64 UserSessionState; // rax

  v3 = 1;
  SetOrClrWF(0, this, 0xD910u, 1);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v5 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v5 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v3 = 0;
  }
  if ( v5 || v3 )
  {
    v6 = *(_QWORD *)this;
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v5,
      v3,
      *(void **)(UserSessionState + 56744),
      5u,
      4u,
      0x2Au,
      (GUID *)&WPP_8691458912d13fb2f89288702e0f031f_Traceguids,
      v6);
  }
  if ( !(unsigned int)Feature_ApplyWindowActionConvergence3__private_IsEnabledDeviceUsageNoInline() )
  {
    *((_DWORD *)this + 95) &= ~0x4000000u;
  }
}
