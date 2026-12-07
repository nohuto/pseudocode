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
  LOGICAL v4; // ebx
  char v5; // di
  char v6; // bp
  __int64 UserSessionState; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx

  EnterCrit(0LL, 0LL);
  v4 = 0;
  if ( (unsigned int)Feature_NTUSER_Compartment_MsgFilter__private_IsEnabledDeviceUsageNoInline()
    && (v5 = 1, Flag - 1 > 1) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v5 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v5,
        v6,
        *(void **)(UserSessionState + 56744),
        3u,
        0x10u,
        0x1Du,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids,
        Flag);
    }
    UserSetLastError(87);
  }
  else
  {
    v4 = ChangeWindowMessageFilter(Message, Flag);
  }
  UserSessionSwitchLeaveCrit(v9, v8);
  return v4;
}
