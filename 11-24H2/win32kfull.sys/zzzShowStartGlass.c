/*
 * XREFs of zzzShowStartGlass
 * Callers:
 *     NtUserShowStartGlass
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     zzzCalcStartCursorHide
 */

__int64 __fastcall zzzShowStartGlass(__int64 a1)
{
  int v1; // ebp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 UserSessionState; // rax
  char v6; // di
  char v7; // si
  __int64 v8; // rax
  char v9; // di
  char v10; // si
  __int64 v11; // rax

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v3 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v4 = *(unsigned int *)(v3 + 12);
  if ( (v4 & 0x400) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v4);
    *(_DWORD *)(UserSessionState + 54352) |= 0x8000000u;
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = W32GetUserSessionState(WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        v7,
        *(void **)(v8 + 56744),
        4u,
        2u,
        0x15u,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
    }
    v4 = *(unsigned int *)(v3 + 12);
    LODWORD(v4) = v4 | 0x100;
    *(_DWORD *)(v3 + 12) = v4;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v11 = W32GetUserSessionState(v4);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v9,
        v10,
        *(void **)(v11 + 56744),
        4u,
        2u,
        0x16u,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        v3);
      LODWORD(v4) = *(_DWORD *)(v3 + 12);
    }
  }
  *(_DWORD *)(v3 + 12) = v4 | 0x400;
  zzzCalcStartCursorHide((__int64 *)v3, v1);
  return 1LL;
}
