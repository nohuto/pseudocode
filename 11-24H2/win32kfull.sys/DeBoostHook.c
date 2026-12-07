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
  __int64 v7; // rax
  __int64 i; // rax
  char v9; // bl
  __int64 v10; // rax
  unsigned int HookPriorityFloor; // eax
  __int64 UserSessionState; // rax
  char v13; // bp
  __int64 v14; // rax
  __int64 v15; // [rsp+20h] [rbp-78h]
  __int64 v16; // [rsp+28h] [rbp-70h]
  __int64 v17; // [rsp+38h] [rbp-60h]
  char v18; // [rsp+A0h] [rbp+8h]
  char v19; // [rsp+A0h] [rbp+8h]
  char v20; // [rsp+A8h] [rbp+10h]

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
    v18 = v5;
    v20 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( v5 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      PsGetThreadId(*(PETHREAD *)v3);
      UserSessionState = W32GetUserSessionState(*(_QWORD *)(v3 + 464));
      WPP_RECORDER_AND_TRACE_SF_dDDd(
        WPP_GLOBAL_Control->Logger,
        v18,
        v20,
        *(void **)(UserSessionState + 56744),
        v15,
        v16,
        0x24u,
        v17);
    }
    if ( !*((_BYTE *)a1 + 96) )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
        || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v6 = 0;
      }
      v19 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v6 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v3);
        v7 = W32GetUserSessionState(*(_QWORD *)(v3 + 464));
        WPP_RECORDER_AND_TRACE_SF_DDd(WPP_GLOBAL_Control->Logger, v6, v19, *(void **)(v7 + 56744), v15, v16, 0x25u, v17);
      }
      *((_DWORD *)a1 + 16) &= ~0x2000u;
      for ( i = PhkFirstGlobalValid(v3, *((_DWORD *)a1 + 12)); ; i = PhkNextValid(i) )
      {
        if ( !i )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v4 = 0;
          }
          v9 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
          if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            v10 = W32GetUserSessionState(WPP_GLOBAL_Control);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v4,
              v9,
              *(void **)(v10 + 56744),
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
      v13 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
      if ( v4 || *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        PsGetThreadId(*(PETHREAD *)v3);
        v14 = W32GetUserSessionState(*(_QWORD *)(v3 + 464));
        WPP_RECORDER_AND_TRACE_SF_DDd(
          WPP_GLOBAL_Control->Logger,
          v4,
          v13,
          *(void **)(v14 + 56744),
          v15,
          v16,
          0x26u,
          v17);
      }
    }
  }
}
