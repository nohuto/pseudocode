/*
 * XREFs of ?BoostHook@@YA_NPEAUtagTHREADINFO@@PEAUtagHOOK@@W4CallHookHints@@@Z
 * Callers:
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 * Callees:
 *     ?GetHookPriorityFloor@@YA?AW4tagThreadPriorityFloor@@PEBUtagHOOK@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     WPP_RECORDER_AND_TRACE_SF_dDDd
 */

char __fastcall BoostHook(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  unsigned int HookPriorityFloor; // eax
  __int64 v5; // r10
  char v6; // r15
  unsigned int v7; // edi
  char v8; // r8
  char v9; // al
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rdx
  char v14; // bl
  char v15; // si
  __int64 v16; // rax
  char v17; // bp
  __int64 v18; // rdx
  __int64 UserSessionState; // rax
  char v20; // al
  char v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // [rsp+20h] [rbp-88h]
  __int64 v25; // [rsp+28h] [rbp-80h]
  __int64 v26; // [rsp+38h] [rbp-70h]
  unsigned int v27; // [rsp+60h] [rbp-48h]
  char v28; // [rsp+B8h] [rbp+10h]
  char v29; // [rsp+B8h] [rbp+10h]
  char v30; // [rsp+C8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 16);
  if ( (dword_140377E94[*(int *)(a2 + 48)] & 0x20) == 0 )
  {
    return 0;
  }
  HookPriorityFloor = GetHookPriorityFloor(a2);
  v27 = HookPriorityFloor;
  v6 = 1;
  v7 = HookPriorityFloor;
  if ( (v8 & 1) == 0 && !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v5, HookPriorityFloor) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v6 = 0;
    }
    v17 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v2 + 464), v18);
      WPP_RECORDER_AND_TRACE_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        v6,
        v17,
        *(void **)(UserSessionState + 56744),
        v24,
        v25,
        0x1Fu,
        v26);
    }
    return 0;
  }
  if ( (*(_DWORD *)(a2 + 64) & 0x2000) != 0 )
  {
    if ( !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v2, v7) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1481);
    }
    if ( *(_BYTE *)(a2 + 96) == 0xFF )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1482);
    }
    ++*(_BYTE *)(a2 + 96);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v20 = 0;
    }
    v29 = v20;
    v21 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v20 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      v23 = W32GetUserSessionState(*(_QWORD *)(v2 + 464), v22);
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v29,
        v21,
        *(void **)(v23 + 56744),
        v24,
        v25,
        0x23u,
        v26);
    }
  }
  else
  {
    if ( *(_BYTE *)(a2 + 96) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1428);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v9 = 0;
    }
    v28 = v9;
    v30 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      v12 = W32GetUserSessionState(*(_QWORD *)(v2 + 464), v11);
      WPP_RECORDER_AND_TRACE_SF_DDd(WPP_GLOBAL_Control->Logger, v28, v30, *(void **)(v12 + 56744), v24, v25, 0x20u, v26);
      v7 = v27;
    }
    *(_DWORD *)(a2 + 64) |= 0x2000u;
    *(_BYTE *)(a2 + 96) = 1;
    if ( !(unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v2, v7) )
    {
      if ( (unsigned __int8)tagTHREADINFO::IsPriorityFloorSet(v2, v7) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1472);
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v14 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v16 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v15,
          *(void **)(v16 + 56744),
          4u,
          5u,
          0x22u,
          (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
      }
      tagTHREADINFO::SetPriorityFloor(v2, v7);
    }
  }
  return 1;
}
