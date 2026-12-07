/*
 * XREFs of NtUserAcquireIAMKey
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     SetIAMThreadInfo
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserAcquireIAMKey(_QWORD *Address)
{
  struct tagTHREADINFO *v2; // rsi
  __int64 v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // rax
  int v6; // ebx
  char v7; // di
  char v8; // si
  void *v9; // r9
  char v10; // di
  char v11; // si
  void *v12; // r9
  char v13; // di
  char v14; // si
  void *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // rcx
  char v18; // di
  char v19; // si
  void *v20; // r9

  EnterCrit(0LL, 0LL);
  v2 = PtiCurrent();
  v3 = *((_QWORD *)v2 + 62);
  v4 = *(_QWORD *)(v3 + 8);
  v5 = *(_QWORD *)(v4 + 176);
  v6 = 0;
  if ( !v5 || !*(_QWORD *)(v4 + 168) )
  {
    v18 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v18 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v20 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v18,
        v19,
        v20,
        4u,
        2u,
        0x2Bu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_39;
  }
  if ( *((_QWORD *)v2 + 58) != v5 )
  {
    v7 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v8 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v9 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v7,
        v8,
        v9,
        4u,
        2u,
        0x2Cu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
LABEL_39:
    UserSetLastError(5);
    goto LABEL_40;
  }
  if ( *(_QWORD *)(v3 + 5432) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v10 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v12 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        v12,
        4u,
        2u,
        0x2Du,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_39;
  }
  if ( !*(_DWORD *)(v3 + 5416) )
  {
    v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v14 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v13 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      v15 = *(void **)(W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v4) + 56744);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v13,
        v14,
        v15,
        4u,
        2u,
        0x2Eu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    goto LABEL_39;
  }
  ProbeForWrite(Address, 8uLL, 4u);
  *Address = *(_QWORD *)(v3 + 5424);
  SetIAMThreadInfo(v3, (__int64)v2);
  v6 = 1;
LABEL_40:
  UserSessionSwitchLeaveCrit(v17, v16);
  return v6;
}
