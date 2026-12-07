/*
 * XREFs of xxxRemoteConsoleShadowStop
 * Callers:
 *     NtUserRemoteConsoleShadowStop
 * Callees:
 *     ??1CDisplayScenarioContextScope@@QEAA@XZ
 *     __security_check_cookie
 *     bDrvDisconnect
 *     DrvReleaseHDEV
 *     memset_0
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 xxxRemoteConsoleShadowStop()
{
  __int64 v0; // r12
  _QWORD *RemoteContext; // r15
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 UserSessionState; // rdi
  WPP_TRACE_CONTROL_BLOCK *v6; // rdx
  char v7; // si
  char v8; // bl
  char v9; // r14
  __int64 v10; // rax
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  unsigned int v16; // ebx
  _DWORD *v17; // rcx
  __int64 v18; // rdx
  char v19; // bl
  __int64 v20; // rax
  int v21; // ebx
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  void *v24; // rcx
  void *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  __int64 v29; // [rsp+30h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D8h]
  __int64 v31; // [rsp+48h] [rbp-C0h] BYREF
  __int64 DestinationString; // [rsp+50h] [rbp-B8h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v35[68]; // [rsp+78h] [rbp-90h] BYREF
  __int16 v36; // [rsp+BCh] [rbp-4Ch]
  int v37; // [rsp+C0h] [rbp-48h]
  _BYTE v38[4]; // [rsp+158h] [rbp+50h] BYREF
  WCHAR SourceString[422]; // [rsp+15Ch] [rbp+54h] BYREF

  LOBYTE(v31) = 0;
  ActivityId_8 = 0LL;
  EtwActivityIdControl(3u, &ActivityId_8);
  DisplayScenarioContextEnsureAndAssociate(
    (__int64)&ActivityId_8,
    23LL,
    0LL,
    (__int64)&DestinationString,
    (__int64)&v31);
  v0 = DestinationString;
  memset_0(v35, 0, 0xDCuLL);
  memset_0(v38, 0, 0x348uLL);
  DestinationString_8 = 0LL;
  RemoteContext = (_QWORD *)GreGetRemoteContext();
  UserSessionState = W32GetUserSessionState(v3, v2);
  v6 = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    v4 = WPP_GLOBAL_Control->Flags[0];
    if ( (v4 & 4) != 0 && WPP_GLOBAL_Control->Level >= 4u )
    {
      v8 = 1;
    }
  }
  v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v8 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v10 = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v8,
      v9,
      *(void **)(v10 + 56744),
      4u,
      3u,
      0xAu,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v11 = *(_QWORD *)(W32GetUserGdiSessionState(v4, v6) + 40);
  if ( PsGetCurrentProcess(v13, v12, v14, v15) == v11 )
  {
    v17 = *(_DWORD **)(UserSessionState + 56384);
    if ( v17 )
    {
      bDrvDisconnect(v17, *(_QWORD *)(UserSessionState + 56376), *(_QWORD *)(UserSessionState + 56408));
      DrvGetHdevName(*(_QWORD *)(UserSessionState + 56384), (__int64)SourceString);
      RtlInitUnicodeString(&DestinationString_8, SourceString);
      DrvReleaseHDEV(*(_QWORD *)(UserSessionState + 56384));
      *(_DWORD *)(UserSessionState + 56340) = 0;
      v36 = 220;
      v37 = 1572896;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v7 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v18);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v7,
          v19,
          *(void **)(v20 + 56744),
          4u,
          3u,
          0xBu,
          &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
      }
      LODWORD(v29) = 0;
      v21 = xxxUserChangeDisplaySettings((__int64)&DestinationString_8, (__int64)v35, 0LL, 268435457LL, 0LL, v29, v0);
      if ( !v21 )
      {
        LODWORD(v30) = 0;
        xxxUserChangeDisplaySettings(0LL, 0LL, 0LL, 0LL, 0LL, v30, v0);
        v23 = *(_QWORD **)(W32GetSessionState(v22) + 96);
        RemoteContext[1] = v23[585];
        RemoteContext[2] = v23[586];
        RemoteContext[4] = v23[588];
        RemoteContext[3] = v23[587];
      }
      v24 = *(void **)(UserSessionState + 56400);
      v16 = v21 != 0 ? 0xC0000001 : 0;
      if ( v24 )
      {
        ObfDereferenceObject(v24);
        *(_QWORD *)(UserSessionState + 56400) = 0LL;
      }
      v25 = *(void **)(UserSessionState + 56408);
      if ( v25 )
      {
        ObfDereferenceObject(v25);
        *(_QWORD *)(UserSessionState + 56408) = 0LL;
      }
      v26 = *(void **)(UserSessionState + 56360);
      if ( v26 )
      {
        ObfDereferenceObject(v26);
        *(_QWORD *)(UserSessionState + 56360) = 0LL;
      }
      v27 = *(void **)(UserSessionState + 56392);
      if ( v27 )
      {
        ObfDereferenceObject(v27);
        *(_QWORD *)(UserSessionState + 56392) = 0LL;
      }
      *(_QWORD *)(UserSessionState + 56384) = 0LL;
    }
    else
    {
      v16 = -1073741823;
    }
  }
  else
  {
    v16 = -1073741790;
  }
  CDisplayScenarioContextScope::~CDisplayScenarioContextScope((CDisplayScenarioContextScope *)&v31);
  return v16;
}
