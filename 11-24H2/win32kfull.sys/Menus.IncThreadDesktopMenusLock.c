/*
 * XREFs of Menus::IncThreadDesktopMenusLock
 * Callers:
 *     ?DoMenuOperation@Menus@@YA_NPEAUtagDOMENUOP@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

char __fastcall Menus::IncThreadDesktopMenusLock(__int64 a1, __int64 a2)
{
  struct tagTHREADINFO *v2; // rbx
  char v3; // di
  char v4; // bl
  __int64 UserSessionState; // rax
  __int64 v6; // rsi
  char v7; // bl
  void *v8; // r9
  char v9; // r14
  char v10; // bp
  int v11; // ebx
  __int64 v12; // rax
  USHORT v14; // [rsp+30h] [rbp-38h]

  v2 = PtiCurrent(a1, a2);
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 2) != 0 )
  {
    v3 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x2000) != 0
      && WPP_GLOBAL_Control->Level >= 3u;
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v14 = 12;
LABEL_41:
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      3u,
      0xEu,
      v14,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
    return 0;
  }
  v6 = *((_QWORD *)v2 + 62);
  v3 = 1;
  if ( !v6
    || (_InterlockedCompareExchange((volatile signed __int32 *)v2 + 134, 0, 0) & 1) != 0
    || !*(_QWORD *)(v6 + 8)
    || !*(_QWORD *)(v6 + 136)
    || (*(_DWORD *)(v6 + 48) & 0x1E) != 0x10 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v3 && *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0;
    }
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    v14 = 13;
    goto LABEL_41;
  }
  if ( *(_DWORD *)(v6 + 5536) == -1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v3 = 0;
    }
    v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v8 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v3,
        v7,
        v8,
        3u,
        0xEu,
        0xEu,
        (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids);
    }
    return 0;
  }
  LockObjectAssignment((__int64)v2 + 504, v6);
  ++*(_DWORD *)(v6 + 5536);
  _InterlockedOr((volatile signed __int32 *)v2 + 134, 2u);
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
    v11 = *(_DWORD *)(v6 + 5536);
    v12 = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_qD(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      *(void **)(v12 + 56744),
      5u,
      0xEu,
      0xFu,
      (GUID *)&WPP_d588e6bed4943bc416f09a3293ab56d6_Traceguids,
      v6,
      v11);
  }
  return 1;
}
