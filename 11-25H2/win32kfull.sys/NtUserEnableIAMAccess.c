/*
 * XREFs of NtUserEnableIAMAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _EnableIAMThreadAccess
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall NtUserEnableIAMAccess(volatile void *Source, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  struct tagTHREADINFO *v6; // r8
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v14; // di
  char v15; // si
  __int64 UserSessionState; // rax
  __int64 Destination; // [rsp+80h] [rbp+18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v5 = Destination;
  v6 = PtiCurrent();
  v7 = (_QWORD *)*((_QWORD *)v6 + 62);
  v8 = v7[1];
  v9 = *(_QWORD *)(v8 + 176);
  if ( *((_QWORD *)v6 + 58) == v9 && v9 && *(_QWORD *)(v8 + 168) )
  {
    v10 = 0;
    if ( v7[679] )
    {
      LOBYTE(v10) = v5 == v7[678];
    }
  }
  else
  {
    v10 = 0;
  }
  if ( v10 )
  {
    v4 = EnableIAMThreadAccess(v6, a2);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v14 = 0;
    }
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v9);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        v15,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x2Fu,
        (GUID *)&WPP_095162ae67ad3e81f88680e760f4f70c_Traceguids);
    }
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v4;
}
