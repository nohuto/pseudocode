/*
 * XREFs of xxxRemoteStopScreenUpdates
 * Callers:
 *     NtUserRemoteStopScreenUpdates
 *     xxxRemoteDisconnect
 *     xxxRemotePassthruEnable
 *     xxxRemoteReconnect
 *     xxxRemoteShadowSetup
 *     xxxRemoteShadowStop
 * Callees:
 *     ??4?$SGRDPgbFreezeScreenUpdates@H@@QEAAAEAHAEBH@Z
 *     __security_check_cookie
 *     RemoteDisableScreen
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 xxxRemoteStopScreenUpdates()
{
  WPP_TRACE_CONTROL_BLOCK *v0; // rcx
  char v1; // bl
  char v2; // di
  __int64 UserSessionState; // rax
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int16 v14; // cx
  __int16 v15; // bx
  char v16; // cl
  unsigned __int16 v17; // dx
  unsigned int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdi
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rcx
  int v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  __int64 ActivityId; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v33[4]; // [rsp+74h] [rbp-94h] BYREF
  int v34; // [rsp+94h] [rbp-74h]
  int v35; // [rsp+98h] [rbp-70h]
  __int128 v36; // [rsp+9Ch] [rbp-6Ch]
  __int64 v37; // [rsp+ACh] [rbp-5Ch]
  int v38; // [rsp+B4h] [rbp-54h]
  int v39; // [rsp+B8h] [rbp-50h]
  __int128 v40; // [rsp+BCh] [rbp-4Ch]
  __int64 v41; // [rsp+CCh] [rbp-3Ch]
  int v42; // [rsp+D4h] [rbp-34h]
  int v43; // [rsp+D8h] [rbp-30h]
  __int128 v44; // [rsp+DCh] [rbp-2Ch]
  __int64 v45; // [rsp+ECh] [rbp-1Ch]
  int v46; // [rsp+F4h] [rbp-14h]
  int v47; // [rsp+F8h] [rbp-10h]
  __int128 v48; // [rsp+FCh] [rbp-Ch]
  __int64 v49; // [rsp+10Ch] [rbp+4h]
  int v50; // [rsp+114h] [rbp+Ch]
  int v51; // [rsp+118h] [rbp+10h]
  __int128 v52; // [rsp+11Ch] [rbp+14h]
  __int64 v53; // [rsp+12Ch] [rbp+24h]
  int v54; // [rsp+134h] [rbp+2Ch]

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v1 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v1 = 0;
  }
  v2 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v1 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v1,
      v2,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x13u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v4 = W32GetUserSessionState(v0);
  if ( !*(_DWORD *)(W32GetUserSessionState(v5) + 56436) )
  {
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v30) = 0;
      ActivityId_8 = 0LL;
      EtwActivityIdControl(3u, &ActivityId_8);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId_8, 65LL, 0LL, (__int64)&ActivityId, (__int64)&v30);
      v7 = ActivityId;
      v9 = W32GetUserSessionState(v8);
      LOBYTE(v10) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v9 + 44480) + 16LL), 4LL, v10, v7);
      if ( (_BYTE)v30 )
      {
        DisplayScenarioContextDissociate((__int64)&ActivityId);
      }
    }
    else
    {
      v12 = W32GetUserSessionState(v6);
      KeSetEvent(*(PRKEVENT *)(v12 + 56008), 1, 0);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v11) + 50496) )
    {
      v14 = *(_WORD *)(v4 + 21788);
      v15 = v14 & ~*(_WORD *)(v4 + 21790);
      v16 = v15 ^ v14;
      v17 = v16 & 1 | 2;
      if ( (v16 & 2) == 0 )
      {
        v17 = v16 & 1;
      }
      if ( v17 )
      {
        ReleaseMouseButton(v17);
      }
      *(_WORD *)(v4 + 21788) = v15;
      memset(&v33[1], 0, 24);
      v34 = 0;
      v18 = 0;
      v36 = 0LL;
      v37 = 0LL;
      v38 = 0;
      v40 = 0LL;
      v41 = 0LL;
      v42 = 0;
      v44 = 0LL;
      v45 = 0LL;
      v46 = 0;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0;
      v52 = 0LL;
      v53 = 0LL;
      v54 = 0;
      HIDWORD(v33[0]) = -2136735560;
      v35 = -2119892808;
      v39 = -2136866659;
      v43 = -2120023907;
      v47 = -2136997718;
      v51 = -2120154954;
      do
      {
        LOBYTE(v13) = 1;
        xxxProcessKeyEvent((__int64)&v33[4 * (int)v18++] + 4, 0LL, v13, 0LL, 0LL, 0LL, -1LL);
      }
      while ( v18 < 6 );
      UpdateKeyLights(1LL);
      v20 = W32GetUserSessionState(v19);
      v22 = W32GetUserSessionState(v21);
      v24 = *(_QWORD **)(W32GetUserSessionState(v23) + 50496);
      v26 = W32GetUserSessionState(v25);
      RemoteDisableScreen(*(_QWORD *)(v26 + 20328), v24, v22 + 20336, (_DWORD *)(v20 + 50344));
      v29 = 1;
      SGRDPgbFreezeScreenUpdates<int>::operator=(v27, &v29);
    }
  }
  return 0LL;
}
