/*
 * XREFs of EditionUnloadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupGlobalCursorSizes@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void EditionUnloadCursorsAndIcons()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  char v1; // bl
  char v2; // di
  __int64 UserSessionState; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // rbp
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v16; // rcx
  __int64 v17; // rax

  v0 = WPP_GLOBAL_Control;
  v1 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v2 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xAu,
      &WPP_902514a188b3365965aba8f6e3c99cac_Traceguids);
  }
  v4 = 0LL;
  v5 = 0LL;
  v6 = 7LL;
  do
  {
    v7 = *(_QWORD *)(W32GetUserSessionState(v0) + v4 + 33552);
    if ( v7 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v0);
      if ( CurrentProcessWin32Process )
      {
        v16 = -*(_QWORD *)CurrentProcessWin32Process;
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      *(_QWORD *)(v7 + 24) = CurrentProcessWin32Process;
      v17 = W32GetUserSessionState(v16);
      HMAssignmentUnlock(v5 + v17 + 33552);
    }
    v5 += 552LL;
    v4 += 552LL;
    --v6;
  }
  while ( v6 );
  v8 = 0LL;
  v9 = 0LL;
  v10 = 19LL;
  do
  {
    v11 = *(_QWORD *)(W32GetUserSessionState(v0) + v8 + 23064);
    if ( v11 )
    {
      v12 = PsGetCurrentProcessWin32Process(v0);
      if ( v12 )
      {
        v13 = -*(_QWORD *)v12;
        v12 &= -(__int64)(*(_QWORD *)v12 != 0LL);
      }
      *(_QWORD *)(v11 + 24) = v12;
      v14 = W32GetUserSessionState(v13);
      HMAssignmentUnlock(v9 + v14 + 23064);
    }
    v9 += 552LL;
    v8 += 552LL;
    --v10;
  }
  while ( v10 );
  CleanupGlobalCursorSizes((__int64)v0);
}
