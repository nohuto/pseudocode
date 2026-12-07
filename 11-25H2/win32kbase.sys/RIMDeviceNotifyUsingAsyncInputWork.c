/*
 * XREFs of RIMDeviceNotifyUsingAsyncInputWork
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 *     W32AttachToSessionAndExecute__lambda_d5a4a1cec4c6c6aaf1690ff01b233436___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMAllocateAsyncInputWorkItem
 *     RimDeviceTypeToRimInputType
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 *     WPP_RECORDER_AND_TRACE_SF_Sd
 */

__int64 __fastcall RIMDeviceNotifyUsingAsyncInputWork(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  unsigned int v5; // r12d
  char v6; // si
  char v7; // r15
  const wchar_t *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  struct RIMAsyncWorkItem *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  char v16; // r15
  char v17; // r13
  __int64 v18; // r14
  __int64 v19; // rax
  char v20; // bl
  char v21; // di
  __int64 v22; // rax
  __int64 v24; // [rsp+20h] [rbp-138h]
  PCUNICODE_STRING SourceString; // [rsp+28h] [rbp-130h]
  PCUNICODE_STRING SourceStringa; // [rsp+28h] [rbp-130h]
  __int64 v27; // [rsp+38h] [rbp-120h]
  __int64 v28; // [rsp+40h] [rbp-118h]
  _BYTE v29[192]; // [rsp+70h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29);
  v4 = *(_QWORD *)(a2 + 320);
  v5 = 0;
  if ( *(struct _KTHREAD **)(v4 + 40) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 544);
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    RimDeviceTypeToRimInputType(a2, *(_DWORD *)(a2 + 48));
    v8 = *(const wchar_t **)(a2 + 200);
    UserSessionState = W32GetUserSessionState(v10, v9);
    WPP_RECORDER_AND_TRACE_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20520),
      v24,
      (__int64)SourceString,
      0x16u,
      v27,
      v8);
  }
  v12 = (struct RIMAsyncWorkItem *)RIMAllocateAsyncInputWorkItem(
                                     (PVOID)v4,
                                     *(_QWORD **)(a2 + 32),
                                     *(_DWORD *)(*(_QWORD *)(a2 + 32) + 120LL),
                                     0LL,
                                     (_OWORD *)(a1 + 4),
                                     0LL,
                                     0,
                                     1);
  if ( v12 )
  {
    RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)v4, v12);
  }
  else
  {
    v5 = -1073741801;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v16 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v16 = 0;
    }
    v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v18 = *(_QWORD *)(v4 + 72);
      v19 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
      HIDWORD(v28) = HIDWORD(v18);
      WPP_RECORDER_AND_TRACE_SF_qqqDSd(
        WPP_GLOBAL_Control->Logger,
        v16,
        v17,
        *(void **)(v19 + 20520),
        4u,
        (__int64)SourceStringa,
        0x17u,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
    }
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v20 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v20 = 0;
  }
  v21 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v22 = W32GetUserSessionState(WPP_GLOBAL_Control, v13);
    LODWORD(v28) = v5;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v20,
      v21,
      *(void **)(v22 + 20520),
      4u,
      1u,
      0x18u,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v28);
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v29, v13, v14, v15);
  return v5;
}
