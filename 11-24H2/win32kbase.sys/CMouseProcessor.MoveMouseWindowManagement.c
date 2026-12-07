/*
 * XREFs of ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 * Callers:
 *     GenerateMouseMove
 * Callees:
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?GetExecutionEnvironment@CBaseProcessor@@SA?AW4_ProcessorExecutionEnvironment@@XZ
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?WindowManagementInitiate@Mouse@InputTraceLogging@@SAXK@Z
 *     ApiSetEditionUpdateCursorAsync
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 *     IsInputProcessingActivated
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MoveMouseWindowManagement(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // bp
  __int64 v11; // r8
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8

  v3 = a2;
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(a1, a2, a3) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1596);
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    || !IsCurrentSessionServiceSession() )
  {
    v10 = IsInputProcessingActivated(v6, v5, v7);
    if ( (v3 & 1) != 0 )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v9, v8, v11) + 21056);
      v13 = *(_DWORD *)(v12 + 4960);
      v16 = *(_QWORD *)(W32GetUserSessionState(v12, v14, v15) + 21056);
      v17 = *(unsigned int *)(v16 + 4964);
      *(_DWORD *)(a1 + 44) = v13;
      *(_DWORD *)(a1 + 48) = v17;
      *(_DWORD *)(a1 + 52) = 18;
      v19 = *(_QWORD *)(W32GetUserSessionState(v16, v17, v18) + 21056);
      *(_QWORD *)(v19 + 4952) = 0LL;
      v9 = *(_QWORD *)(W32GetUserSessionState(v19, v20, v21) + 20368);
      *(_QWORD *)(a1 + 4180) = v9;
      *(_QWORD *)(a1 + 4188) = 0LL;
    }
    if ( (v3 & 2) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v9, v8, v11) + 20360) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1637);
      }
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 4528), 0);
      *(_BYTE *)(a1 + 4536) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 4528), 0);
    }
    InputTraceLogging::Mouse::WindowManagementInitiate(v3);
    if ( v10 )
    {
      ApiSetEditionUpdateCursorAsync();
    }
    else
    {
      CMouseProcessor::ExecuteMoveMouseWindowManagement((LARGE_INTEGER *)a1);
    }
  }
}
