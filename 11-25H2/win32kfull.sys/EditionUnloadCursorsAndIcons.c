/*
 * XREFs of EditionUnloadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?CleanupGlobalCursorSizes@@YAXXZ
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall EditionUnloadCursorsAndIcons(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax

  v2 = WPP_GLOBAL_Control;
  v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0xAu,
      &WPP_9ce94add80923b735ba6fb463c186b2c_Traceguids);
  }
  v6 = 0LL;
  v7 = 0LL;
  v8 = 7LL;
  do
  {
    v9 = *(_QWORD *)(W32GetUserSessionState(v2, a2) + v6 + 33552);
    if ( v9 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2);
      if ( CurrentProcessWin32Process )
      {
        v20 = -*(_QWORD *)CurrentProcessWin32Process;
        v19 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        CurrentProcessWin32Process &= v19;
      }
      *(_QWORD *)(v9 + 24) = CurrentProcessWin32Process;
      v21 = W32GetUserSessionState(v20, v19);
      HMAssignmentUnlock(v7 + v21 + 33552);
    }
    v7 += 552LL;
    v6 += 552LL;
    --v8;
  }
  while ( v8 );
  v10 = 0LL;
  v11 = 0LL;
  v12 = 19LL;
  do
  {
    v13 = *(_QWORD *)(W32GetUserSessionState(v2, a2) + v10 + 23064);
    if ( v13 )
    {
      v14 = PsGetCurrentProcessWin32Process(v2);
      if ( v14 )
      {
        v16 = -*(_QWORD *)v14;
        v15 = -(__int64)(*(_QWORD *)v14 != 0LL);
        v14 &= v15;
      }
      *(_QWORD *)(v13 + 24) = v14;
      v17 = W32GetUserSessionState(v16, v15);
      HMAssignmentUnlock(v11 + v17 + 23064);
    }
    v11 += 552LL;
    v10 += 552LL;
    --v12;
  }
  while ( v12 );
  CleanupGlobalCursorSizes((__int64)v2, a2);
}
