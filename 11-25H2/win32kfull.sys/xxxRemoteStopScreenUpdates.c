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

__int64 __fastcall xxxRemoteStopScreenUpdates(__int64 a1, __int64 a2)
{
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  char v3; // bl
  char v4; // di
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  __int16 v20; // cx
  __int16 v21; // bx
  char v22; // cl
  unsigned __int16 v23; // dx
  unsigned int v24; // ebx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rsi
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdi
  __int64 v31; // rdx
  __int64 v32; // rcx
  _QWORD *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rcx
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+50h] [rbp-B8h] BYREF
  __int64 ActivityId; // [rsp+58h] [rbp-B0h] BYREF
  GUID ActivityId_8; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v43[4]; // [rsp+74h] [rbp-94h] BYREF
  int v44; // [rsp+94h] [rbp-74h]
  int v45; // [rsp+98h] [rbp-70h]
  __int128 v46; // [rsp+9Ch] [rbp-6Ch]
  __int64 v47; // [rsp+ACh] [rbp-5Ch]
  int v48; // [rsp+B4h] [rbp-54h]
  int v49; // [rsp+B8h] [rbp-50h]
  __int128 v50; // [rsp+BCh] [rbp-4Ch]
  __int64 v51; // [rsp+CCh] [rbp-3Ch]
  int v52; // [rsp+D4h] [rbp-34h]
  int v53; // [rsp+D8h] [rbp-30h]
  __int128 v54; // [rsp+DCh] [rbp-2Ch]
  __int64 v55; // [rsp+ECh] [rbp-1Ch]
  int v56; // [rsp+F4h] [rbp-14h]
  int v57; // [rsp+F8h] [rbp-10h]
  __int128 v58; // [rsp+FCh] [rbp-Ch]
  __int64 v59; // [rsp+10Ch] [rbp+4h]
  int v60; // [rsp+114h] [rbp+Ch]
  int v61; // [rsp+118h] [rbp+10h]
  __int128 v62; // [rsp+11Ch] [rbp+14h]
  __int64 v63; // [rsp+12Ch] [rbp+24h]
  int v64; // [rsp+134h] [rbp+2Ch]

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 4) == 0
    || (v3 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v3 = 0;
  }
  v4 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v3 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v3,
      v4,
      *(void **)(UserSessionState + 56744),
      4u,
      3u,
      0x13u,
      &WPP_13d1fcac5d203d6162b3cead8c2d98be_Traceguids);
  }
  v6 = W32GetUserSessionState(v2, a2);
  if ( !*(_DWORD *)(W32GetUserSessionState(v8, v7) + 56436) )
  {
    if ( (unsigned int)UserRemoteConnectedSessionUsingWddm() )
    {
      LOBYTE(v40) = 0;
      ActivityId_8 = 0LL;
      EtwActivityIdControl(3u, &ActivityId_8);
      DisplayScenarioContextEnsureAndAssociate((__int64)&ActivityId_8, 65LL, 0LL, (__int64)&ActivityId, (__int64)&v40);
      v11 = ActivityId;
      v14 = W32GetUserSessionState(v13, v12);
      LOBYTE(v15) = 1;
      DrvSetMonitorPowerState(*(_QWORD *)(*(_QWORD *)(v14 + 44480) + 16LL), 4LL, v15, v11);
      if ( (_BYTE)v40 )
      {
        DisplayScenarioContextDissociate((__int64)&ActivityId);
      }
    }
    else
    {
      v18 = W32GetUserSessionState(v10, v9);
      KeSetEvent(*(PRKEVENT *)(v18 + 56008), 1, 0);
    }
    if ( *(_QWORD *)(W32GetUserSessionState(v17, v16) + 50496) )
    {
      v20 = *(_WORD *)(v6 + 21788);
      v21 = v20 & ~*(_WORD *)(v6 + 21790);
      v22 = v21 ^ v20;
      v23 = v22 & 1 | 2;
      if ( (v22 & 2) == 0 )
      {
        v23 = v22 & 1;
      }
      if ( v23 )
      {
        ReleaseMouseButton(v23);
      }
      *(_WORD *)(v6 + 21788) = v21;
      memset(&v43[1], 0, 24);
      v44 = 0;
      v24 = 0;
      v46 = 0LL;
      v47 = 0LL;
      v48 = 0;
      v50 = 0LL;
      v51 = 0LL;
      v52 = 0;
      v54 = 0LL;
      v55 = 0LL;
      v56 = 0;
      v58 = 0LL;
      v59 = 0LL;
      v60 = 0;
      v62 = 0LL;
      v63 = 0LL;
      v64 = 0;
      HIDWORD(v43[0]) = -2136735560;
      v45 = -2119892808;
      v49 = -2136866659;
      v53 = -2120023907;
      v57 = -2136997718;
      v61 = -2120154954;
      do
      {
        LOBYTE(v19) = 1;
        xxxProcessKeyEvent((__int64)&v43[4 * (int)v24++] + 4, 0LL, v19, 0LL, 0LL, 0LL, -1LL);
      }
      while ( v24 < 6 );
      UpdateKeyLights(1LL);
      v27 = W32GetUserSessionState(v26, v25);
      v30 = W32GetUserSessionState(v29, v28);
      v33 = *(_QWORD **)(W32GetUserSessionState(v32, v31) + 50496);
      v36 = W32GetUserSessionState(v35, v34);
      RemoteDisableScreen(*(_QWORD *)(v36 + 20328), v33, v30 + 20336, (_DWORD *)(v27 + 50344));
      v39 = 1;
      SGRDPgbFreezeScreenUpdates<int>::operator=(v37, &v39);
    }
  }
  return 0LL;
}
