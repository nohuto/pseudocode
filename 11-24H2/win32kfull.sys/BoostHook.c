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
  __int64 v11; // rax
  char v12; // bl
  char v13; // si
  __int64 v14; // rax
  char v15; // bp
  __int64 UserSessionState; // rax
  char v17; // al
  char v18; // r12
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 v21; // [rsp+28h] [rbp-80h]
  __int64 v22; // [rsp+38h] [rbp-70h]
  unsigned int v23; // [rsp+60h] [rbp-48h]
  char v24; // [rsp+B8h] [rbp+10h]
  char v25; // [rsp+B8h] [rbp+10h]
  char v26; // [rsp+C8h] [rbp+20h]

  v2 = *(_QWORD *)(a2 + 16);
  if ( (dword_140376D84[*(int *)(a2 + 48)] & 0x20) == 0 )
  {
    return 0;
  }
  HookPriorityFloor = GetHookPriorityFloor(a2);
  v23 = HookPriorityFloor;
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
    v15 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v2 + 464));
      WPP_RECORDER_AND_TRACE_SF_DDd(
        WPP_GLOBAL_Control->Logger,
        v6,
        v15,
        *(void **)(UserSessionState + 56744),
        v20,
        v21,
        0x1Fu,
        v22);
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
      || (v17 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v17 = 0;
    }
    v25 = v17;
    v18 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v17 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      v19 = W32GetUserSessionState(*(_QWORD *)(v2 + 464));
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v25,
        v18,
        *(void **)(v19 + 56744),
        v20,
        v21,
        0x23u,
        v22);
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
    v24 = v9;
    v26 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v9 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v2);
      v11 = W32GetUserSessionState(*(_QWORD *)(v2 + 464));
      WPP_RECORDER_AND_TRACE_SF_DDd(WPP_GLOBAL_Control->Logger, v24, v26, *(void **)(v11 + 56744), v20, v21, 0x20u, v22);
      v7 = v23;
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
        || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v12 = 0;
      }
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v12 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        v14 = W32GetUserSessionState(WPP_GLOBAL_Control);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v12,
          v13,
          *(void **)(v14 + 56744),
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
