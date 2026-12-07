/*
 * XREFs of ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@PEBUtagPOINT@@@Z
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
 *     Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentSessionServiceSession
 *     IsInputProcessingActivated
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MoveMouseWindowManagement(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  char v9; // bp
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // r9

  v4 = a2;
  if ( (unsigned int)CBaseProcessor::GetExecutionEnvironment(a1, a2, (__int64)a3) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1616);
  }
  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    || !IsCurrentSessionServiceSession() )
  {
    v9 = IsInputProcessingActivated(v7, v6, v8);
    if ( (unsigned int)Feature_SetCursorPosMouseInputRace__private_IsEnabledDeviceUsageNoInline() && a3 )
    {
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 3520), 0);
      *(_QWORD *)(a1 + 4196) = *a3;
      *(_BYTE *)(a1 + 4204) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 3520), 0);
    }
    if ( (v4 & 1) != 0 )
    {
      v12 = *(_QWORD *)(W32GetUserSessionState(v11, v10) + 21056);
      v13 = *(_DWORD *)(v12 + 4960);
      v15 = *(_QWORD *)(W32GetUserSessionState(v12, v14) + 21056);
      v16 = *(_DWORD *)(v15 + 4964);
      *(_DWORD *)(a1 + 44) = v13;
      *(_DWORD *)(a1 + 48) = v16;
      *(_DWORD *)(a1 + 52) = 18;
      v18 = *(_QWORD *)(W32GetUserSessionState(v15, v17) + 21056);
      *(_QWORD *)(v18 + 4952) = 0LL;
      v11 = *(_QWORD *)(W32GetUserSessionState(v18, v19) + 20368);
      *(_QWORD *)(a1 + 4180) = v11;
      *(_QWORD *)(a1 + 4188) = 0LL;
    }
    if ( (v4 & 2) != 0 )
    {
      if ( *(_QWORD *)(W32GetUserSessionState(v11, v10) + 20360) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1667);
      }
      W32AcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 4536), 0);
      *(_BYTE *)(a1 + 4544) = 1;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)(a1 + 4536), 0);
    }
    InputTraceLogging::Mouse::WindowManagementInitiate(v4);
    if ( v9 )
    {
      ApiSetEditionUpdateCursorAsync(v21, v20, v22, v23);
    }
    else
    {
      CMouseProcessor::ExecuteMoveMouseWindowManagement((CMouseProcessor *)a1);
    }
  }
}
