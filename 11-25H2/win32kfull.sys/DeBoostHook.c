/*
 * XREFs of ?DeBoostHook@@YAXPEAUtagHOOK@@@Z
 * Callers:
 *     ?HandleLLHookMsg@@YA_JPEAUtagTHREADINFO@@PEAUtagSMS@@@Z
 *     ?xxxCallHook2Core@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 *     ?xxxReceiveMessage@@YAXPEAUtagTHREADINFO@@@Z
 *     FreeHook
 * Callees:
 *     ?GetHookPriorityFloor@@YA?AW4tagThreadPriorityFloor@@PEBUtagHOOK@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhkFirstGlobalValid
 *     PhkNextValid
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_DDd
 *     WPP_RECORDER_AND_TRACE_SF_dDDd
 */

void __fastcall DeBoostHook(struct tagHOOK *a1)
{
  int v1; // eax
  __int64 v3; // r13
  char v4; // r12
  char v5; // al
  char v6; // bp
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 i; // rax
  __int64 v10; // rdx
  char v11; // bl
  __int64 v12; // rax
  unsigned int HookPriorityFloor; // eax
  __int64 v14; // rdx
  __int64 UserSessionState; // rax
  char v16; // bp
  __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // [rsp+20h] [rbp-78h]
  __int64 v20; // [rsp+28h] [rbp-70h]
  __int64 v21; // [rsp+38h] [rbp-60h]
  char v22; // [rsp+A0h] [rbp+8h]
  char v23; // [rsp+A0h] [rbp+8h]
  char v24; // [rsp+A8h] [rbp+10h]

  v1 = *((_DWORD *)a1 + 16);
  if ( (v1 & 0x1080) != 0 )
  {
    if ( (v1 & 0x2000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1508);
    }
  }
  else
  {
    if ( (v1 & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM((const size_t *)"IXPTelAssert", 0x20000, 1512);
    }
    v3 = *((_QWORD *)a1 + 2);
    v4 = 1;
    --*((_BYTE *)a1 + 96);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || (v5 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v5 = 0;
    }
    v22 = v5;
    v24 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v3);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v3 + 464), v14);
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v22,
        v24,
        *(void **)(UserSessionState + 56744),
        v19,
        v20,
        0x24u,
        v21);
    }
    if ( !*((_BYTE *)a1 + 96) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v23 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v3);
        v8 = W32GetUserSessionState(*(_QWORD *)(v3 + 464), v7);
        WPP_RECORDER_AND_TRACE_SF_DDd(WPP_GLOBAL_Control->Logger, v6, v23, *(void **)(v8 + 56744), v19, v20, 0x25u, v21);
      }
      *((_DWORD *)a1 + 16) &= ~0x2000u;
      for ( i = PhkFirstGlobalValid(v3, *((unsigned int *)a1 + 12)); ; i = PhkNextValid(i, v10) )
      {
        if ( !i )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v4 = 0;
          }
          v11 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v12 = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v4,
              v11,
              *(void **)(v12 + 56744),
              4u,
              5u,
              0x27u,
              (GUID *)&WPP_597431aa48ea30a5ab90c223f5130bbf_Traceguids);
          }
          HookPriorityFloor = GetHookPriorityFloor((__int64)a1);
          tagTHREADINFO::ClearPriorityFloor(v3, HookPriorityFloor);
          return;
        }
        if ( (struct tagHOOK *)i != a1 && *(_QWORD *)(i + 16) == v3 && (*(_DWORD *)(i + 64) & 0x2000) != 0 )
        {
          break;
        }
      }
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v4 = 0;
      }
      v16 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v3);
        v18 = W32GetUserSessionState(*(_QWORD *)(v3 + 464), v17);
        WPP_RECORDER_AND_TRACE_SF_DDd(
          WPP_GLOBAL_Control->Logger,
          v4,
          v16,
          *(void **)(v18 + 56744),
          v19,
          v20,
          0x26u,
          v21);
      }
    }
  }
}
