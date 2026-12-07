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

__int64 __fastcall NtUserEnableIAMAccess(volatile void *Source, int a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct tagTHREADINFO *v8; // r8
  _QWORD *v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rcx
  char v16; // di
  char v17; // si
  __int64 UserSessionState; // rax
  __int64 Destination; // [rsp+80h] [rbp+18h] BYREF

  EnterCrit(0LL, 0LL);
  v4 = 0;
  Destination = 0LL;
  RtlCopyFromUser(&Destination, Source, 8uLL);
  v5 = Destination;
  v8 = PtiCurrent(v7, v6);
  v9 = (_QWORD *)*((_QWORD *)v8 + 62);
  v10 = v9[1];
  v11 = *(_QWORD *)(v10 + 176);
  if ( *((_QWORD *)v8 + 58) == v11 && v11 && *(_QWORD *)(v10 + 168) )
  {
    v12 = 0;
    if ( v9[679] )
    {
      LOBYTE(v12) = v5 == v9[678];
    }
  }
  else
  {
    v12 = 0;
  }
  if ( v12 )
  {
    v4 = EnableIAMThreadAccess(v8, a2);
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v16 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(UserSessionState + 56744),
        4u,
        2u,
        0x2Fu,
        (GUID *)&WPP_5b0b364b5ee5394a999c839eeb90c51e_Traceguids);
    }
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v14, v13);
  return v4;
}
