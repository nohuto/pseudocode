/*
 * XREFs of NtUserNotifyWinEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtendedBehaviorEnabled@ShellWindowManagement@@YA_NK@Z
 *     WPP_RECORDER_AND_TRACE_SF_dq
 *     xxxWindowEvent
 */

__int64 __fastcall NtUserNotifyWinEvent(unsigned int a1, __int64 a2, int a3, int a4)
{
  __int64 v8; // rax
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  __int64 v11; // rbx
  struct tagWND *v12; // r14
  char v14; // di
  char v15; // si
  __int64 UserSessionState; // rax

  EnterSharedCrit(0LL, 1LL);
  v8 = ValidateHwnd(a2);
  v11 = 0LL;
  v12 = (struct tagWND *)v8;
  if ( v8 )
  {
    if ( a1 - 32770 > 1
      || a3
      || a4
      || !ShellWindowManagement::ExtendedBehaviorEnabled((ShellWindowManagement *)0x20000000) )
    {
      xxxWindowEvent(a1, v12, a3, a4, 1);
    }
    else
    {
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x800) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
        WPP_RECORDER_AND_TRACE_SF_dq(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(UserSessionState + 56744),
          4u,
          0xCu,
          0xFu,
          (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids,
          a1,
          v12);
      }
    }
    v11 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v10, v9);
  return v11;
}
