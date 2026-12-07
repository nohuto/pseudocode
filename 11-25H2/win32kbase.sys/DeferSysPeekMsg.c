/*
 * XREFs of DeferSysPeekMsg
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginKeyboardEventProcessingByInputService@KeyboardInputTelemetry@@AEAAXI@Z
 *     ?UpdateISODState@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

void __fastcall DeferSysPeekMsg(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  char v4; // r12
  __int64 v6; // r14
  unsigned int v7; // eax
  bool v8; // bl
  __int64 v9; // rdx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // r13
  __int64 UserSessionState; // rax
  unsigned int ThreadId; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // rax
  int v19; // ecx
  __int64 v20; // [rsp+20h] [rbp-78h]
  __int64 v21; // [rsp+28h] [rbp-70h]
  __int64 v22; // [rsp+38h] [rbp-60h]
  bool v23; // [rsp+A8h] [rbp+10h]

  v4 = 1;
  v6 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 104LL);
  v7 = *(_DWORD *)(v6 + 24) - 256;
  v8 = v7 <= 9;
  v23 = v7 <= 9;
  switch ( (_DWORD)a2 )
  {
    case 1:
LABEL_5:
      *(_QWORD *)(a1 + 1376) |= 0x20000000uLL;
      if ( (_DWORD)a2 == 1 )
      {
        *(_DWORD *)(v6 + 100) |= 0x2000u;
        goto LABEL_7;
      }
LABEL_26:
      *(_DWORD *)(v6 + 100) |= 0x10000u;
      break;
    case 3:
      if ( v7 > 9 )
      {
        goto LABEL_26;
      }
      goto LABEL_5;
    case 2:
      *(_DWORD *)(v6 + 100) |= 0x4000u;
LABEL_7:
      *(_QWORD *)(*(_QWORD *)(a1 + 472) + 72LL) = v6;
      break;
  }
  InputTraceLogging::Delivery::UpdateISODState((const struct tagQMSG *)v6, a2, a3, a4);
  *(_QWORD *)(v6 + 104) = a1;
  --*(_DWORD *)(*(_QWORD *)(a1 + 472) + 56LL);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x40000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v11,
      *(void **)(UserSessionState + 56728),
      v20,
      v21,
      0xAu,
      v22);
    v8 = v23;
  }
  if ( (*(_DWORD *)(a1 + 1376) & 0x1000000) == 0 && v8 )
  {
    if ( !*(_QWORD *)(v6 + 160) )
    {
      *(LARGE_INTEGER *)(v6 + 160) = KeQueryPerformanceCounter(0LL);
      ThreadId = (unsigned int)PsGetThreadId(*(PETHREAD *)a1);
      v16 = W32GetUserSessionState(v15, v14);
      KeyboardInputTelemetry::_BeginKeyboardEventProcessingByInputService(
        (KeyboardInputTelemetry *)(v16 + 15536),
        ThreadId);
    }
    if ( (*(_DWORD *)(v6 + 100) & 0x10000) == 0 )
    {
      v17 = *(_QWORD *)(v6 + 160);
      v18 = W32GetUserSessionState(v10, v9);
      if ( *(_DWORD *)(v18 + 15724) )
      {
        v19 = *(_DWORD *)(v18 + 15544);
        if ( !v19 )
        {
          *(_QWORD *)(v18 + 15536) = v17;
        }
        *(_DWORD *)(v18 + 15544) = v19 + 1;
      }
    }
  }
}
