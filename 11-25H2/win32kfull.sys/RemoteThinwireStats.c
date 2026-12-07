/*
 * XREFs of RemoteThinwireStats
 * Callers:
 *     NtUserRemoteThinwireStats
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RemoteThinwireStats(_OWORD *a1, __int64 a2)
{
  char v2; // bl
  unsigned int *v3; // rcx
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = &WPP_RECORDER_INITIALIZED;
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v2 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v2,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x14u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v6 = *(_QWORD *)(W32GetUserGdiSessionState(v3, a2) + 40);
  if ( PsGetCurrentProcess(v8, v7, v9, v10) != v6 )
  {
    return 3221225506LL;
  }
  if ( !*(_QWORD *)(W32GetUserSessionState(v12, v11) + 56504) )
  {
    return 3221225486LL;
  }
  ProbeForWrite(a1, 0x54uLL, 1u);
  v16 = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 56504);
  *a1 = *(_OWORD *)v16;
  a1[1] = *(_OWORD *)(v16 + 16);
  a1[2] = *(_OWORD *)(v16 + 32);
  a1[3] = *(_OWORD *)(v16 + 48);
  a1[4] = *(_OWORD *)(v16 + 64);
  *((_DWORD *)a1 + 20) = *(_DWORD *)(v16 + 80);
  return 0LL;
}
