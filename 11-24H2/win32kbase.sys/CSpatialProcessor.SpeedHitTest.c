/*
 * XREFs of ?SpeedHitTest@CSpatialProcessor@@SA?AVCInputDest@@PEAU_InputHitTestRequest@@PEAU_InputHitTestResult@@@Z
 * Callers:
 *     DCompHitTest
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@$$QEAV0@@Z
 *     ?Close@InputSink@InputTraceLogging@@SAXPEAX_N@Z
 *     ?GetThreadInfo@CInputDest@@QEBAPEAUtagTHREADINFO@@XZ
 *     ?HitTestRequest@DWM@InputTraceLogging@@SAX_KAEBU_InputHitTestRequest@@@Z
 *     ?HitTestResult@DWM@InputTraceLogging@@SAX_KIAEBU_InputHitTestResult@@AEBVCInputDest@@@Z
 *     ?ResolveDcompHitTestResultToInputDest@CSpatialProcessor@@CA?AVCInputDest@@AEBU_InputHitTestResult@@K_K@Z
 *     ?SatisfyNonPointerInputSinkInfoRequest@CSpatialProcessor@@KAXAEBU_InputHitTestResult@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetAddMagnificationOutputTransform
 *     ApiSetClientCallDitThread
 *     HMAssignmentUnlock
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 */

_BYTE *__fastcall CSpatialProcessor::SpeedHitTest(_BYTE *a1, __int64 a2, __int64 a3)
{
  char v6; // r13
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r12
  int v10; // ebx
  int v11; // edi
  int v12; // esi
  __int64 UserSessionState; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rax
  int (*v18)(void); // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  CInputDest *v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r9
  void *v26; // rcx
  void (__fastcall *v28)(__int64); // rax
  char v29; // bl
  char v30; // di
  __int64 v31; // rax
  char v32; // [rsp+60h] [rbp-D8h]
  _BYTE v33[80]; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-78h] BYREF
  int v35; // [rsp+CCh] [rbp-6Ch]

  memset(a1, 0, 0x70uLL);
  a1[112] = 0;
  if ( !*(_DWORD *)a2 || (v6 = 0, *(_DWORD *)a2 == 6) )
  {
    v6 = 1;
  }
  ApiSetAddMagnificationOutputTransform(a2 + 20);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v9 = 0;
  }
  v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = *(_DWORD *)(a2 + 24);
    v11 = *(_DWORD *)(a2 + 20);
    v12 = *(_DWORD *)a2;
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v7, v8);
    WPP_RECORDER_AND_TRACE_SF_ddd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v32,
      *(void **)(UserSessionState + 56728),
      4u,
      2u,
      0xAu,
      (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids,
      v12,
      v11,
      v10);
  }
  InputTraceLogging::DWM::HitTestRequest(*(_QWORD *)(a2 + 48), (const struct _InputHitTestRequest *)a2);
  v17 = W32GetUserSessionState(v15, v14, v16);
  if ( (unsigned int)ApiSetClientCallDitThread(*(_QWORD *)(v17 + 3280), a2, a3) )
  {
    v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5480LL);
    if ( v18 )
    {
      if ( v18() >= 0 )
      {
        v28 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 5488LL);
        if ( v28 )
        {
          v28(a3 + 16);
        }
      }
    }
    if ( v6 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      v30 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v29 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v31 = W32GetUserSessionState(WPP_GLOBAL_Control, v19, v20);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v29,
          v30,
          *(void **)(v31 + 56728),
          4u,
          2u,
          0xBu,
          (GUID *)&WPP_4438f3a2f9f43d777ccb023a4199db82_Traceguids);
      }
      if ( *(_DWORD *)a1 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 78);
      }
      CSpatialProcessor::SatisfyNonPointerInputSinkInfoRequest((const struct _InputHitTestResult *)a3, v19, v20);
    }
    else
    {
      v21 = CSpatialProcessor::ResolveDcompHitTestResultToInputDest(
              (CInputDest *)v33,
              (_QWORD *)a3,
              *(_DWORD *)a2,
              *(_QWORD *)(a2 + 48));
      CInputDest::operator=((CInputDest *)a1, v21);
      if ( v35 )
      {
        HMAssignmentUnlock(&v34, v22, v23);
      }
      if ( *(_DWORD *)a1 && !CInputDest::GetThreadInfo((CInputDest *)a1) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 89);
      }
    }
    if ( *(_QWORD *)(a3 + 8) && !*(_DWORD *)a1 )
    {
      *(_DWORD *)(a3 + 80) = 0;
    }
  }
  InputTraceLogging::DWM::HitTestResult(
    *(_QWORD *)(a2 + 48),
    *(_DWORD *)(a2 + 12),
    (const struct _InputHitTestResult *)a3,
    (const struct CInputDest *)a1);
  v26 = *(void **)(a3 + 8);
  if ( v26 )
  {
    InputTraceLogging::InputSink::Close(v26, 1u, v24, v25);
    NtClose(*(HANDLE *)(a3 + 8));
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  return a1;
}
