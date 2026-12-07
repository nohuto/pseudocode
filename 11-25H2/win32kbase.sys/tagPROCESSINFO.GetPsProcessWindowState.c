/*
 * XREFs of ?GetPsProcessWindowState@tagPROCESSINFO@@QEBA?AW4_PS_PROCESS_WINDOW_STATE@@W4GetWindowStatePolicy@1@@Z
 * Callers:
 *     ?EndDeferral@CQoSReport@@QEAAXXZ
 *     ?LogProcessInformation@ForegroundBoost@@YAXXZ
 *     ?PolicyChanged@QualityOfService@@YAXXZ
 *     ?ReportProcess@CQoSReport@@QEAAXPEAUtagPROCESSINFO@@@Z
 * Callees:
 *     ?GetIOWinsta@tagWINDOWSTATION@@SAPEAU1@XZ
 *     IsCurrentSessionServiceSession
 *     WPP_RECORDER_AND_TRACE_SF_D
 */

__int64 __fastcall tagPROCESSINFO::GetPsProcessWindowState(__int64 a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // di
  char v8; // si
  int v9; // ebx
  __int64 UserSessionState; // rax
  int v12; // ebx
  struct tagWINDOWSTATION *IOWinsta; // rax

  if ( IsCurrentSessionServiceSession() )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = *(_DWORD *)(a1 + 56);
      UserSessionState = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_D(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        *(void **)(UserSessionState + 56728),
        4u,
        0xEu,
        0x11u,
        (GUID *)&WPP_536aae663e7432d573f615f591067f33_Traceguids,
        v9);
    }
    return 0LL;
  }
  else
  {
    v12 = dword_14027AD30[*(int *)(a1 + 1180)];
    if ( !a2 )
    {
      IOWinsta = tagWINDOWSTATION::GetIOWinsta(v5, v4, v6);
      if ( (!IOWinsta || (*((_DWORD *)IOWinsta + 65) & 2) == 0) && v12 >= 1 )
      {
        return 1;
      }
    }
    return (unsigned int)v12;
  }
}
