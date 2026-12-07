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
  unsigned int v1; // ebp
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 UserSessionState; // rax
  __int64 v7; // rdx
  char v8; // di
  char v9; // si
  __int64 v10; // rax
  char v11; // di
  char v12; // si
  __int64 v13; // rax

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  v4 = CurrentProcessWin32Process;
  if ( CurrentProcessWin32Process )
  {
    v3 = -*(_QWORD *)CurrentProcessWin32Process;
    v4 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
  }
  v5 = *(unsigned int *)(v4 + 12);
  if ( (v5 & 0x400) != 0 )
  {
    UserSessionState = W32GetUserSessionState(v5, v3);
    *(_DWORD *)(UserSessionState + 54352) |= 0x8000000u;
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v10 = W32GetUserSessionState(WPP_GLOBAL_Control, v7);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        *(void **)(v10 + 56744),
        4u,
        2u,
        0x15u,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids);
    }
    v5 = *(unsigned int *)(v4 + 12);
    LODWORD(v5) = v5 | 0x100;
    *(_DWORD *)(v4 + 12) = v5;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v11 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v13 = W32GetUserSessionState(v5, WPP_GLOBAL_Control);
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        *(void **)(v13 + 56744),
        4u,
        2u,
        0x16u,
        (GUID *)&WPP_b07d329e883535d8fa939a571166f409_Traceguids,
        v4);
      LODWORD(v5) = *(_DWORD *)(v4 + 12);
    }
  }
  *(_DWORD *)(v4 + 12) = v5 | 0x400;
  zzzCalcStartCursorHide((__int64 *)v4, v1);
  return 1LL;
}
