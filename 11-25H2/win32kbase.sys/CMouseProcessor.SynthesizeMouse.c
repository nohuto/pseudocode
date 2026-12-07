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
 *     ?HandleSynthesizedMouseIntercept@CMouseProcessor@@AEAA?AW4_MOUSE_INTERCEPTION_RESULT@@PEAVMouseInputDataEx@1@@Z
 *     ?ProcessInput@Mouse@InputTraceLogging@@SAXPEBURIMDEV@@PEBVMouseInputDataEx@CMouseProcessor@@_N@Z
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 *     ?SynchronizeCursorPosition@RootCursorAsync@CMouseProcessor@@QEAAXXZ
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
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // bl
  char v12; // di
  void *v13; // r9
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  const struct _MOUSE_INPUT_DATA *v17; // r15
  struct tagPOINT *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // di
  void *v23; // r9
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  LARGE_INTEGER PerformanceCounter; // rax
  _QWORD *v28; // rcx
  _QWORD v29[10]; // [rsp+40h] [rbp-89h] BYREF
  struct tagPOINT v30; // [rsp+90h] [rbp-39h] BYREF
  __int64 v31; // [rsp+98h] [rbp-31h]
  _OWORD v32[3]; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v33; // [rsp+D0h] [rbp+7h]

  if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline()
    || *(_DWORD *)(*((_QWORD *)a2 + 11) + 16LL) )
  {
    v14 = 1;
    LOBYTE(v9) = 1;
    InputTraceLogging::Mouse::ProcessInput(0LL, a2, v9, v10);
    v31 = 0LL;
    v17 = 0LL;
    v18 = &v30;
    v30 = *(struct tagPOINT *)(W32GetUserSessionState(v16, v15) + 20368);
    if ( a3 )
    {
      v17 = (const struct _MOUSE_INPUT_DATA *)*((_QWORD *)a3 + 3);
      v18 = (struct tagPOINT *)a3;
      if ( !(unsigned int)Feature_NTUSER_Compartment__private_IsEnabledDeviceUsageNoInline() )
      {
        a4 = (const struct tagUIPI_INFO_INT *)*((_QWORD *)a3 + 5);
      }
    }
    if ( (unsigned int)CMouseProcessor::HandleSynthesizedMouseIntercept((CMouseProcessor *)this, (__int64 *)a2) == 1 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v14 = 0;
      }
      v22 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v23 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v19) + 56728);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          v22,
          v23,
          4u,
          6u,
          0x13u,
          (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
      }
    }
    else
    {
      if ( IsMouseIVEnabled(v20, v19, v21) && isChildPartition(v25, v24, v26) )
      {
        CMouseProcessor::RootCursorAsync::SynchronizeCursorPosition((CMouseProcessor::RootCursorAsync *)&this[572]);
      }
      memset(v29, 0, sizeof(v29));
      LODWORD(v29[9]) = 3;
      v33 = 0LL;
      HIDWORD(v33) = *((unsigned __int16 *)a2 + 2);
      LODWORD(v33) = 3;
      memset(v32, 0, sizeof(v32));
      if ( a3 && *((_QWORD *)a3 + 2) )
      {
        LODWORD(v29[9]) = 1;
        LODWORD(v33) = 1;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v28 = (_QWORD *)*((_QWORD *)a3 + 2);
        v29[7] = PerformanceCounter.QuadPart;
        v29[0] = *v28;
        v29[1] = v28[1];
        v29[2] = v28[2];
        v29[3] = v28[3];
        v29[4] = v28[4];
        v29[5] = v28[5];
        v29[6] = v28[6];
      }
      CMouseProcessor::ProcessMouseInputData((CMouseProcessor *)this, a2, v18, (struct _MousePacketPerf *)v32, v17, a4);
      v29[8] = KeQueryPerformanceCounter(0LL).QuadPart;
      W32AcquirePushLockExclusiveEx((PULONG_PTR)&this[520].QuadPart, 0);
      MousePerfSummary::CollectMousePerfTelemetry(this + 442, (const struct _MousePerf *)v29);
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)&this[520], 0);
    }
  }
  else
  {
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v8) + 56728);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v11,
        v12,
        v13,
        3u,
        6u,
        0x12u,
        (GUID *)&WPP_cdbd7af1f57b3d0ff60d1de129b9446a_Traceguids);
    }
  }
}
