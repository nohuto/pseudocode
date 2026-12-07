/*
 * XREFs of NtUserChangeWindowMessageFilter
 * Callers:
 *     <none>
 * Callees:
 *     _ChangeWindowMessageFilter
 *     Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

LOGICAL NtUserChangeWindowMessageFilter(ULONG Message, ULONG Flag)
{
  __int64 v4; // rdx
  LOGICAL v5; // ebx
  char v6; // di
  char v7; // bp
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx

  EnterCrit(0LL, 0LL);
  v5 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline()
    && (v6 = 1, Flag - 1 > 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v6 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v4);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(UserSessionState + 56744),
        3u,
        0x10u,
        0x1Du,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
        Flag);
    }
    UserSetLastError(87);
  }
  else
  {
    v5 = ChangeWindowMessageFilter(Message, Flag);
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v5;
}
