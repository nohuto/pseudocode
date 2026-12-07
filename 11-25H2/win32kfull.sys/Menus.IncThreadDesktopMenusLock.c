/*
 * XREFs of Menus::IncThreadDesktopMenusLock
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char Menus::IncThreadDesktopMenusLock()
{
  __int64 v0; // rdx
  struct tagTHREADINFO *v1; // rbx
  char v2; // di
  char v3; // bl
  __int64 UserSessionState; // rax
  __int64 v5; // rsi
  char v6; // bl
  void *v7; // r9
  __int64 v8; // rdx
  char v9; // r14
  char v10; // bp
  int v11; // ebx
  __int64 v12; // rax
  USHORT v14; // [rsp+30h] [rbp-38h]

  v1 = PtiCurrent();
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v1 + 134, 0, 0) & 2) != 0 )
  {
    v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v0);
    v14 = 12;
LABEL_41:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v3,
      *(void **)(UserSessionState + 56744),
      3u,
      0xEu,
      v14,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
    return 0;
  }
  v5 = *((_QWORD *)v1 + 62);
  v2 = 1;
  if ( !v5
    || (_InterlockedCompareExchange((volatile signed __int32 *)v1 + 134, 0, 0) & 1) != 0
    || !*(_QWORD *)(v5 + 8)
    || !*(_QWORD *)(v5 + 136)
    || (*(_DWORD *)(v5 + 48) & 0x1E) != 0x10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v3 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v2 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v0);
    v14 = 13;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v5 + 5536) == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v2 = 0;
    }
    v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v7 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v0) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v2,
        v6,
        v7,
        3u,
        0xEu,
        0xEu,
        (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids);
    }
    return 0;
  }
  LockObjectAssignment((__int64)v1 + 504, v5);
  ++*(_DWORD *)(v5 + 5536);
  _InterlockedOr((volatile signed __int32 *)v1 + 134, 2u);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    v11 = *(_DWORD *)(v5 + 5536);
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v8);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v12 + 56744),
      5u,
      0xEu,
      0xFu,
      (GUID *)&WPP_cea752f60ad038e62919356e0b18de2b_Traceguids,
      v5,
      v11);
  }
  return 1;
}
