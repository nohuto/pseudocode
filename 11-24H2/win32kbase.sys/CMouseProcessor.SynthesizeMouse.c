/*
 * XREFs of ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@PEBUtagUIPI_INFO_INT@@@Z
 * Callers:
 *     ?AccessibilityMouseButtonAction@CMouseProcessor@@QEAAXW4MouseKeyButton@@W4MouseKeyButtonState@@@Z
 *     ?AccessibilityMouseMove@CMouseProcessor@@QEAAXJJ@Z
 *     ?AccessibilityReleaseMouseButton@CMouseProcessor@@QEAAXW4MouseKeyButton@@@Z
 *     ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 *     ?Extensibility_SynthesizeMouseInput@CMouseProcessor@@QEAA?AW4_SYNTHESIZED_MOUSE_PROCESSING_RESULT@@PEAU_ExtensibilityMouseInputData@@W4_MOUSEPROCESSOR_PROCESSING_OPTIONS@@PEAU_SYNTHESIZE_MOUSE_EXTRA_PAYLOAD@@@Z
 *     SynthesizeMouseInput
 * Callees:
 *     ?CollectMousePerfTelemetry@MousePerfSummary@@QEAAXAEBU_MousePerf@@@Z
 *     ?HandleMouseInterceptWorker@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
 *     ?TestProcessingOption@MouseInputDataEx@CMouseProcessor@@QEBA_NW4MouseInputDataProcessingOptions@@@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline
 *     isChildPartition
 *     IsMouseIVEnabled
 *     memset
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::SynthesizeMouse(
        LARGE_INTEGER *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct PTPMouseInputData *a3,
        const struct tagUIPI_INFO_INT *a4)
{
  char v8; // di
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  const struct _MOUSE_INPUT_DATA *v14; // r12
  struct tagPOINT *v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  char v19; // bl
  __int64 UserSessionState; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  _QWORD *v25; // rcx
  _QWORD v26[10]; // [rsp+40h] [rbp-89h] BYREF
  struct tagPOINT v27; // [rsp+90h] [rbp-39h] BYREF
  __int64 v28; // [rsp+98h] [rbp-31h]
  _OWORD v29[3]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v30; // [rsp+D0h] [rbp+7h]

  Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline();
  v8 = 1;
  LOBYTE(v9) = 1;
  InputTraceLogging::Mouse::ProcessInput(0LL, a2, v9, v10);
  v28 = 0LL;
  v14 = 0LL;
  v15 = &v27;
  v27 = *(struct tagPOINT *)(W32GetUserSessionState(v12, v11, v13) + 20368);
  if ( a3 )
  {
    v14 = (const struct _MOUSE_INPUT_DATA *)*((_QWORD *)a3 + 3);
    v15 = (struct tagPOINT *)a3;
    if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
    {
      a4 = (const struct tagUIPI_INFO_INT *)*((_QWORD *)a3 + 5);
    }
  }
  if ( CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 512)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 4)
    && !CMouseProcessor::MouseInputDataEx::TestProcessingOption((__int64)a2, 0x8000)
    && this[4].LowPart == (unsigned int)PsGetCurrentThreadId()
    && (unsigned int)CMouseProcessor::HandleMouseInterceptWorker((CMouseProcessor *)this, (__int64 *)a2) == 1 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
      || WPP_GLOBAL_Control->Level < 4u )
    {
      v8 = 0;
    }
    v19 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v16, v18);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        v19,
        *(void **)(UserSessionState + 56728),
        4u,
        6u,
        0x11u,
        (GUID *)&WPP_15e9449d7220330d54e3ea49440d7bf4_Traceguids);
    }
  }
  else
  {
    if ( IsMouseIVEnabled(v17, v16, v18) && isChildPartition(v22, v21, v23) )
    {
      CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&this[571]);
    }
    memset(v26, 0, sizeof(v26));
    LODWORD(v26[9]) = 3;
    v30 = 3LL;
    HIDWORD(v30) = *((unsigned __int16 *)a2 + 2);
    memset(v29, 0, sizeof(v29));
    if ( a3 && *((_QWORD *)a3 + 2) )
    {
      LODWORD(v26[9]) = 1;
      LODWORD(v30) = 1;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v25 = (_QWORD *)*((_QWORD *)a3 + 2);
      v26[7] = PerformanceCounter.QuadPart;
      v26[0] = *v25;
      v26[1] = v25[1];
      v26[2] = v25[2];
      v26[3] = v25[3];
      v26[4] = v25[4];
      v26[5] = v25[5];
      v26[6] = v25[6];
    }
    CMouseProcessor::ProcessMouseInputData((CMouseProcessor *)this, a2, v15, (struct _MousePacketPerf *)v29, v14, a4);
    v26[8] = KeQueryPerformanceCounter(0LL).QuadPart;
    W32AcquirePushLockExclusiveEx((PULONG_PTR)&this[520].QuadPart, 0);
    MousePerfSummary::CollectMousePerfTelemetry(this + 442, (const struct _MousePerf *)v26);
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&this[520], 0);
  }
}
