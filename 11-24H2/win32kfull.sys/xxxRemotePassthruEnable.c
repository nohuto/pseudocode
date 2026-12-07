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
  __int64 v1; // rcx
  __int64 v2; // rcx
  __int64 UserSessionState; // rsi
  WPP_TRACE_CONTROL_BLOCK *v4; // rdx
  char v5; // bl
  char v6; // di
  __int64 v7; // rax
  __int64 v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  void *OutputBuffer; // rdi
  __int64 v18; // rcx
  ULONG InputBufferLength; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  IoStatusBlock = 0LL;
  RemoteContext = (Gre::Base *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v1);
  v4 = WPP_GLOBAL_Control;
  v5 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v2 = WPP_GLOBAL_Control->Flags[0];
    if ( (v2 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v5 = 1;
    }
  }
  v6 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v7 = W32GetUserSessionState(v2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v5,
      v6,
      *(void **)(v7 + 56744),
      4u,
      3u,
      0x19u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v8 = *(_QWORD *)(W32GetUserGdiSessionState(v2, v4) + 40);
  if ( PsGetCurrentProcess(v10, v9, v11, v12) != v8 )
  {
    return 3221225506LL;
  }
  *(_DWORD *)(UserSessionState + 56628) = *(_QWORD *)(W32GetUserSessionState(v13) + 14992) != gapulCvt_VK_84;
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
  if ( *(_DWORD *)(W32GetUserSessionState(v15) + 15232) )
  {
    OutputBuffer = *(void **)(W32GetUserSessionState(v16) + 15080);
    InputBufferLength = *(_DWORD *)(W32GetUserSessionState(v18) + 15232);
    v21 = W32GetUserSessionState(v20);
    ZwDeviceIoControlFile(
      *(HANDLE *)(UserSessionState + 56232),
      0LL,
      0LL,
      0LL,
      &IoStatusBlock,
      0x380807u,
      *(PVOID *)(v21 + 15224),
      InputBufferLength,
      OutputBuffer,
      0);
  }
  xxxRemoteStopScreenUpdates();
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
