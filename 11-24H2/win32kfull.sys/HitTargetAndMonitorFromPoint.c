/*
 * XREFs of ?HitTargetAndMonitorFromPoint@@YA_NIUtagPOINT@@W4THRESHOLD_SELECTOR@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 * Callers:
 *     ?ComputeSizeOutcome@@YA?AW4_MOUSE_SIZE_OUTCOME@@QEBUMOVESIZEDATA@@PEAPEAUtagMONITOR@@PEAW4THRESHOLD_MARGIN_DIRECTION@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     _MonitorFromPoint
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

char __fastcall HitTargetAndMonitorFromPoint(int a1, __int64 a2, int a3, __int64 *a4, _DWORD *a5)
{
  __int64 v5; // rsi
  int v6; // ebx
  bool v8; // r15
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // ebp
  __int64 v14; // rcx
  int v15; // esi
  __int64 v16; // rcx
  int v17; // r12d
  int v18; // edx
  char v19; // si
  char v20; // di
  void *v21; // r9
  char v22; // r8
  char v23; // dl
  int v24; // ebp
  char v25; // bp
  char v26; // si
  char v28; // bp
  char v29; // si
  __int64 UserSessionState; // rax
  USHORT v31; // [rsp+30h] [rbp-68h]
  int v32; // [rsp+40h] [rbp-58h]
  int v33; // [rsp+48h] [rbp-50h]
  int v34; // [rsp+50h] [rbp-48h]
  __int128 v35; // [rsp+60h] [rbp-38h]
  int v36; // [rsp+ACh] [rbp+14h]

  v36 = HIDWORD(a2);
  v5 = a3;
  v6 = a2;
  v8 = (unsigned int)(a1 - 9) <= 1;
  v9 = MonitorFromPoint(a2, 2u, 0x12u);
  *a4 = v9;
  v35 = *(_OWORD *)(*(_QWORD *)(v9 + 40) + 44LL);
  v11 = v5;
  v12 = *(_QWORD *)(W32GetUserSessionState(v10) + 50960);
  v13 = *(unsigned __int8 *)(v12 + 4 * v5 + 1);
  v14 = *(_QWORD *)(W32GetUserSessionState(v12) + 50960);
  v15 = *(unsigned __int8 *)(v14 + 4 * v5 + 2);
  v16 = *(_QWORD *)(W32GetUserSessionState(v14) + 50960);
  v17 = *(unsigned __int8 *)(v16 + 4 * v11);
  v18 = *(unsigned __int8 *)(*(_QWORD *)(W32GetUserSessionState(v16) + 50960) + 4 * v11 + 3);
  if ( v8 )
  {
    if ( v6 < v13 + (int)v35 )
    {
      *a5 = 1;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v20 = 0;
      }
      if ( !v19 && !v20 )
      {
        return 1;
      }
      v34 = v13;
      v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v33 = v36;
      v32 = v6;
      v31 = 30;
      goto LABEL_13;
    }
    v24 = v15;
    if ( v6 >= DWORD2(v35) - v15 )
    {
      *a5 = 2;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 5u) )
      {
        v19 = 0;
      }
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
        || (v20 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
      {
        v20 = 0;
      }
      if ( !v19 && !v20 )
      {
        return 1;
      }
      v34 = v24;
      v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
      v33 = v36;
      v32 = v6;
      v31 = 31;
LABEL_13:
      v22 = v20;
      v23 = v19;
LABEL_49:
      WPP_RECORDER_AND_TRACE_SF_ddd(
        WPP_GLOBAL_Control->Logger,
        v23,
        v22,
        v21,
        5u,
        1u,
        v31,
        (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
        v32,
        v33,
        v34);
      return 1;
    }
  }
  if ( v36 < v17 + DWORD1(v35) )
  {
    *a5 = 0;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( !v25 && !v26 )
    {
      return 1;
    }
    v34 = v17;
    v33 = v36;
    v32 = v6;
    v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v31 = 32;
    goto LABEL_48;
  }
  if ( !v8 && v36 >= HIDWORD(v35) - v18 )
  {
    *a5 = 3;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v25 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v25 = 0;
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v26 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v26 = 0;
    }
    if ( !v25 && !v26 )
    {
      return 1;
    }
    v34 = v18;
    v33 = v36;
    v32 = v6;
    v21 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control) + 56744);
    v31 = 33;
LABEL_48:
    v23 = v25;
    v22 = v26;
    goto LABEL_49;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v28 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v28 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v29 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v29 = 0;
  }
  if ( v28 || v29 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v28,
      v29,
      *(void **)(UserSessionState + 56744),
      5u,
      1u,
      0x22u,
      (GUID *)&WPP_168698bb283a3d8e80316ca427f060da_Traceguids,
      v6,
      v36);
  }
  *a5 = 4;
  return 0;
}
