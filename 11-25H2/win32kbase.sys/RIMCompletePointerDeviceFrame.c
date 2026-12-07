/*
 * XREFs of RIMCompletePointerDeviceFrame
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimCreateAndProcessPointerDeviceButtonOnlyFrame
 *     rimDoProcessAnyPointerDeviceInput
 *     rimEndAllActiveContactsWorker
 *     rimEndPointerDeviceStaleContacts
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?CompleteFrame@RIM@InputTraceLogging@@SAXPEBURIMDEV@@PEBURIMCOMPLETEFRAME@@W4InputTracing_RimCompletionReason@@@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimCountContactsToDeliverWithFrame
 *     rimFindAndReclaimHoldingFrame
 *     rimGetCompleteFrameAndReleaseHoldingFrame
 *     rimIsWakeablePointerFrame
 *     rimProcessCompleteFrame
 *     rimQueueUpdateInputGlolbalsAsyncWorkItem
 *     rimStorePointersInHoldingFrame
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 *     RIMUpdatePrimaryAndFinalizePointerFlags
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

__int64 __fastcall RIMCompletePointerDeviceFrame(struct RawInputManagerObject *a1, __int64 a2, unsigned int a3)
{
  char v6; // dl
  char v7; // r8
  __int64 v8; // rdi
  unsigned int v9; // r15d
  __int64 v10; // rax
  unsigned int v11; // r13d
  unsigned int v12; // r14d
  LARGE_INTEGER *v13; // rdi
  __int64 v14; // rdx
  char v15; // bl
  char v16; // di
  char v17; // dl
  char v18; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  char v23; // di
  char v24; // si
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // di
  char v30; // si
  __int64 v31; // rdx
  __int64 v32; // r8
  char v33; // di
  char v34; // si
  __int64 UserSessionState; // rax
  unsigned int v36[18]; // [rsp+60h] [rbp-48h] BYREF
  LARGE_INTEGER *v37; // [rsp+B8h] [rbp+10h] BYREF
  int v38; // [rsp+C8h] [rbp+20h]

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v6 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v7 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v7 = 0;
  }
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x34u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  v8 = *(_QWORD *)(a2 + 480);
  v9 = 0;
  LODWORD(v37) = 0;
  v36[0] = 0;
  v10 = *(_QWORD *)(v8 + 776);
  if ( v10 && *(_DWORD *)(v10 + 36) )
  {
    v38 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 922);
  }
  rimCountContactsToDeliverWithFrame(v8, v36, &v37);
  v11 = v36[0];
  if ( !v36[0] )
  {
    if ( rimIsWakeablePointerFrame(v8) )
    {
      rimQueueUpdateInputGlolbalsAsyncWorkItem(a1, a2);
    }
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v33 = 0;
    }
    v34 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v31, v32);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v33,
        v34,
        *(void **)(UserSessionState + 20520),
        4u,
        1u,
        0x37u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    v12 = (unsigned int)v37;
    goto LABEL_67;
  }
  RIMUpdatePrimaryAndFinalizePointerFlags((__int64)a1, v8);
  v12 = (unsigned int)v37;
  if ( !(unsigned int)rimStorePointersInHoldingFrame((__int64)a1, a2, v11, (int)v37) )
  {
    LODWORD(v37) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 956);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v29 = 0;
    }
    v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v26 = W32GetUserSessionState(WPP_GLOBAL_Control, v27, v28);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v29,
        v30,
        *(void **)(v26 + 20520),
        4u,
        1u,
        0x36u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
    goto LABEL_67;
  }
  v37 = 0LL;
  if ( !(unsigned int)rimGetCompleteFrameAndReleaseHoldingFrame((__int64)a1, a2, &v37) )
  {
    LODWORD(v37) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 949);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v23 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v23 = 0;
    }
    v24 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v25 = W32GetUserSessionState(WPP_GLOBAL_Control, v21, v22);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v23,
        v24,
        *(void **)(v25 + 20520),
        4u,
        1u,
        0x35u,
        &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
    }
LABEL_67:
    rimFindAndReclaimHoldingFrame((__int64)a1, a2, v12, a3);
    goto LABEL_14;
  }
  v13 = v37;
  v37[24].HighPart = v12;
  if ( (*(_DWORD *)(a2 + 168) & 0x2000) != 0 )
  {
    v13[4] = *(LARGE_INTEGER *)(a2 + 24);
    v13[24].LowPart = 1;
  }
  InputTraceLogging::RIM::CompleteFrame(a2, (__int64)v13, a3);
  rimProcessCompleteFrame((__int64)a1, a2, v13);
  v9 = 1;
LABEL_14:
  RIMUpdatePointerDeviceStateAfterFrameCompleted(a1, a2, v9, 0);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v15 = 0;
  }
  v16 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v20 = W32GetUserSessionState(WPP_GLOBAL_Control, v14, &WPP_RECORDER_INITIALIZED);
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v15,
      v16,
      *(void **)(v20 + 20520),
      4u,
      1u,
      0x38u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids,
      v9,
      v12,
      v11);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v17 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v17 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v18 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v18 = 0;
  }
  if ( v17 || v18 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v17,
      v18,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      1u,
      0x39u,
      &WPP_3860bf17919d3cb2acb39c2fdc2a9255_Traceguids);
  }
  return v9;
}
