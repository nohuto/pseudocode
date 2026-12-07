/*
 * XREFs of RIMDeviceClassNotifyUsingAsyncInputWork
 * Callers:
 *     W32AttachToProcessAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 *     W32AttachToSessionAndExecute__lambda_61e9a611927d736b1494876e42be676d___
 * Callees:
 *     ??0CTempW32ThreadNonPaged@@QEAA@XZ
 *     ??1CTempW32ThreadNonPaged@@QEAA@XZ
 *     ?RimDeviceClassNotification@RIM@InputTraceLogging@@SAXAEBU_GUID@@PEBU_UNICODE_STRING@@@Z
 *     RIMAllocateAsyncInputWorkItem
 *     RIMQueueAndSignalAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qqqDSd
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMDeviceClassNotifyUsingAsyncInputWork(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  void *v7; // r14
  unsigned int v8; // r13d
  int v9; // r12d
  char v10; // r15
  char v11; // di
  char v12; // si
  const wchar_t *v13; // rbx
  __int64 UserSessionState; // rax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rax
  char v19; // bl
  char v20; // si
  __int64 v21; // rax
  struct RIMAsyncWorkItem *v22; // rax
  char v23; // r12
  __int64 v24; // rax
  PCUNICODE_STRING SourceString; // [rsp+28h] [rbp-130h]
  _BYTE v27[192]; // [rsp+70h] [rbp-E8h] BYREF

  CTempW32ThreadNonPaged::CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27);
  v7 = *(void **)a2;
  v8 = 0;
  v9 = *(_DWORD *)(a2 + 8);
  v10 = 1;
  v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v13 = *(const wchar_t **)(*(_QWORD *)(a1 + 40) + 8LL);
    UserSessionState = W32GetUserSessionState(v4, WPP_GLOBAL_Control);
    WPP_RECORDER_AND_TRACE_SF_S(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0xDu,
      (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids,
      v13);
  }
  InputTraceLogging::RIM::RimDeviceClassNotification(
    (const struct _GUID *)(a1 + 4),
    *(const struct _UNICODE_STRING **)(a1 + 40),
    v5,
    v6);
  v18 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1;
  if ( *(_QWORD *)(a1 + 4) == *(_QWORD *)&GUID_DEVICE_INTERFACE_ARRIVAL.Data1 )
  {
    v18 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_DEVICE_INTERFACE_ARRIVAL.Data4;
  }
  if ( !v18 )
  {
    v19 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v19,
        v20,
        *(void **)(v21 + 20520),
        4u,
        1u,
        0xEu,
        (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
    }
    v22 = (struct RIMAsyncWorkItem *)RIMAllocateAsyncInputWorkItem(
                                       v7,
                                       0LL,
                                       v9,
                                       (_OWORD *)(a1 + 20),
                                       (_OWORD *)(a1 + 4),
                                       *(PCUNICODE_STRING *)(a1 + 40),
                                       0,
                                       0);
    if ( v22 )
    {
      RIMQueueAndSignalAsyncWorkItem((struct RawInputManagerObject *)v7, v22);
    }
    else
    {
      v8 = -1073741801;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v10 = 0;
      }
      v23 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = W32GetUserSessionState(WPP_GLOBAL_Control, v15);
        WPP_RECORDER_AND_TRACE_SF_qqqDSd(
          WPP_GLOBAL_Control->Logger,
          v10,
          v23,
          *(void **)(v24 + 20520),
          2u,
          (__int64)SourceString,
          0xFu,
          (GUID *)&WPP_c0340dd3147d303657ef2ca4cfed9609_Traceguids);
      }
    }
  }
  CTempW32ThreadNonPaged::~CTempW32ThreadNonPaged((CTempW32ThreadNonPaged *)v27, v15, v16, v17);
  return v8;
}
