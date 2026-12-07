/*
 * XREFs of Endpoint_OnCancelSetDequeuePointerCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     Endpoint_StreamsOnCancelSetDequeuePointerComplete
 *     ESM_AddEsmEvent
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_dddL
 */

void __fastcall Endpoint_OnCancelSetDequeuePointerCompletion(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // rbx
  __int64 v5; // rbp
  _BYTE *v7; // rsi
  int v8; // edx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v10; // rcx
  unsigned int v11; // r8d
  unsigned int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // ecx
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v3 = *(_QWORD *)(a1 + 48);
  v5 = a2;
  v7 = (_BYTE *)(a1 + 60);
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() && *v7 == 19 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL(
        *(PVOID *)(v3 + 88),
        2u,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
        0x41u,
        MessageGuid);
    }
    v8 = 40;
    goto LABEL_29;
  }
  if ( (_DWORD)v5 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddd(
        *(PVOID *)(v3 + 88),
        4u,
        0xDu,
        0x42u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
        *(_DWORD *)(v3 + 160),
        *(unsigned __int16 *)(a1 + 34));
    }
LABEL_15:
    _m_prefetchw((const void *)(v3 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u) & 2) != 0 )
    {
      return;
    }
    v8 = 12;
    goto LABEL_29;
  }
  if ( *v7 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dddL(
        *(PVOID *)(v3 + 88),
        2u,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
        0x43u,
        MessageGuid);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)v3,
      *(_QWORD *)(v3 + 8),
      *(_QWORD *)(v3 + 24),
      512LL,
      "Set Dequeue Pointer command following a Stop Endpoint command failed",
      (_OWORD *)(a1 + 24),
      a3);
    IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
    v10 = *(_QWORD *)(v3 + 16);
    if ( IsEnabledDeviceUsageNoInline )
    {
      Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4106, *(unsigned __int8 *)(a1 + 60), v5, v10, v3, 0LL);
    }
    else
    {
      Controller_ReportFatalError(*(_QWORD *)v3, 2u, 4106, 0LL, v10, v3, 0LL);
    }
    goto LABEL_15;
  }
  if ( (unsigned int)Feature_ROCSEDSDP__private_IsEnabledDeviceUsageNoInline() )
  {
    v11 = *(_DWORD *)(v3 + 176);
    if ( v11 != 1 )
    {
      v12 = *(_DWORD *)(*(_QWORD *)v3 + 644LL) == 1
          ? *(unsigned __int16 *)(*(_QWORD *)v3 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v3 + 648LL) << 16)
          : 0;
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v12,
        v11,
        (__int64)"Feature_RetryOnContextStateErrorDuringSetDequeuePointer was effective");
      v13 = *(_QWORD *)v3;
      ++*(_DWORD *)(v13 + 956);
      ++*(_DWORD *)(v13 + 1084);
      *(_BYTE *)(v13 + 872) = 1;
      v14 = *(_QWORD *)v3;
      v15 = *(_DWORD *)(v3 + 176);
      if ( v15 > *(_DWORD *)(*(_QWORD *)v3 + 996LL) )
      {
        *(_DWORD *)(v14 + 996) = v15;
        *(_BYTE *)(v14 + 872) = 1;
      }
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dddL(
      *(PVOID *)(v3 + 88),
      4u,
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
      0x44u,
      MessageGuid);
  }
  if ( *(_BYTE *)(v3 + 41) )
  {
    Endpoint_StreamsOnCancelSetDequeuePointerComplete(v3, *(unsigned __int16 *)(a1 + 34));
    return;
  }
  v8 = 16;
LABEL_29:
  ESM_AddEsmEvent(v3, v8);
}
