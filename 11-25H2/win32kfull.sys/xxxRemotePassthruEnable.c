/*
 * XREFs of xxxRemotePassthruEnable
 * Callers:
 *     NtUserRemotePassthruEnable
 * Callees:
 *     bDrvDisconnect
 *     GreDrvDisconnect
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxRemoteStopScreenUpdates
 */

__int64 xxxRemotePassthruEnable()
{
  Gre::Base *RemoteContext; // rbp
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 UserSessionState; // rsi
  WPP_TRACE_CONTROL_BLOCK *v5; // rdx
  char v6; // bl
  char v7; // di
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *OutputBuffer; // rdi
  __int64 v22; // rdx
  __int64 v23; // rcx
  ULONG InputBufferLength; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v2, v1);
  v5 = WPP_GLOBAL_Control;
  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v3 = WPP_GLOBAL_Control->Flags[0];
    if ( (v3 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v6 = 1;
    }
  }
  v7 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v8 = W32GetUserSessionState(v3, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(v8 + 56744),
      4u,
      3u,
      0x19u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v9 = *(_QWORD *)(W32GetUserGdiSessionState(v3, v5) + 40);
  if ( PsGetCurrentProcess(v11, v10, v12, v13) != v9 )
  {
    return 3221225506LL;
  }
  *(_DWORD *)(UserSessionState + 56628) = *(_QWORD *)(W32GetUserSessionState(v15, v14) + 14992) != gapulCvt_VK_84;
  ZwDeviceIoControlFile(
    *(HANDLE *)(UserSessionState + 56232),
    0LL,
    0LL,
    0LL,
    &IoStatusBlock,
    0x38080Fu,
    (PVOID)(UserSessionState + 56628),
    4u,
    0LL,
    0);
  if ( *(_DWORD *)(W32GetUserSessionState(v18, v17) + 15232) )
  {
    OutputBuffer = *(void **)(W32GetUserSessionState(v20, v19) + 15080);
    InputBufferLength = *(_DWORD *)(W32GetUserSessionState(v23, v22) + 15232);
    v27 = W32GetUserSessionState(v26, v25);
    ZwDeviceIoControlFile(
      *(HANDLE *)(UserSessionState + 56232),
      0LL,
      0LL,
      0LL,
      &IoStatusBlock,
      0x380807u,
      *(PVOID *)(v27 + 15224),
      InputBufferLength,
      OutputBuffer,
      0);
  }
  xxxRemoteStopScreenUpdates(v20, v19);
  if ( *(_DWORD *)(UserSessionState + 56340) )
  {
    bDrvDisconnect(
      *(_DWORD **)(UserSessionState + 56384),
      *(_QWORD *)(UserSessionState + 56376),
      *(_QWORD *)(UserSessionState + 56408));
  }
  else
  {
    GreDrvDisconnect(RemoteContext);
  }
  return 0LL;
}
