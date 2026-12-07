/*
 * XREFs of Endpoint_OnCancelStopCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_ReportFatalError
 *     Controller_ReportFatalErrorEx
 *     ESM_AddEsmEvent
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     UsbDevice_GetEndpointState
 *     UsbDevice_GetXhciEndpointDequeuePointer
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_ddLLi
 */

void __fastcall Endpoint_OnCancelStopCompletion(__int64 a1, int a2, __int128 *a3)
{
  __int64 v3; // rbx
  char v6; // al
  int v7; // edx
  __int64 EndpointState; // rsi
  __int64 v9; // r9
  unsigned __int8 *v10; // rdi
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rax
  unsigned int v19; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  unsigned int v25; // edi
  __int64 v26; // rax
  unsigned int v27; // r8d
  __int64 v28; // rax
  unsigned int v29; // ecx
  unsigned int v30; // eax
  int MessageGuid; // [rsp+20h] [rbp-48h]
  char v32[8]; // [rsp+28h] [rbp-40h]

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 == 3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_dd(
        *(PVOID *)(v3 + 88),
        4u,
        0xDu,
        0x52u,
        (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
        *(_DWORD *)(v3 + 160));
    }
    _m_prefetchw((const void *)(v3 + 32));
    v6 = _InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u);
    goto LABEL_5;
  }
  EndpointState = (unsigned int)UsbDevice_GetEndpointState(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 160));
  UsbDevice_GetXhciEndpointDequeuePointer(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 160));
  v10 = (unsigned __int8 *)(a1 + 60);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddLLi(
      *(PVOID *)(v3 + 88),
      *v10,
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
      v9,
      MessageGuid,
      *(_BYTE *)(*(_QWORD *)(v3 + 16) + 143LL));
  }
  v11 = *(_QWORD *)v3;
  if ( (*(_QWORD *)(*(_QWORD *)v3 + 744LL) & 0x20) != 0 && *v10 == 19 && (_DWORD)EndpointState == 4 )
  {
    goto LABEL_65;
  }
  if ( *v10 == 1 )
  {
    v25 = 0;
    if ( *(_BYTE *)(v11 + 1164) )
    {
      if ( (_DWORD)EndpointState != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v32 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(v3 + 88),
            2u,
            0xDu,
            0x54u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            *(_QWORD *)v32,
            *(_DWORD *)(v3 + 160),
            EndpointState);
        }
        *(_BYTE *)(v3 + 1388) = 1;
        _InterlockedAnd((volatile signed __int32 *)(v3 + 32), 0xFFFFFFEF);
        goto LABEL_37;
      }
      if ( *(_DWORD *)(v3 + 172) != 1 )
      {
        if ( *(_BYTE *)(v3 + 1388) )
        {
          ++*(_DWORD *)(v11 + 948);
          ++*(_DWORD *)(v11 + 1076);
          *(_BYTE *)(v11 + 872) = 1;
          v26 = *(_QWORD *)v3;
          v27 = *(_DWORD *)(v3 + 172);
          if ( v27 > *(_DWORD *)(*(_QWORD *)v3 + 992LL) )
          {
            *(_DWORD *)(v26 + 992) = v27;
            *(_BYTE *)(v26 + 872) = 1;
            v27 = *(_DWORD *)(v3 + 172);
          }
          if ( *(_DWORD *)(*(_QWORD *)v3 + 644LL) == 1 )
          {
            v25 = *(unsigned __int16 *)(*(_QWORD *)v3 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v3 + 648LL) << 16);
          }
          MicrosoftTelemetryAssertTriggeredArgsMsgKM(
            "USBXHCI.SYS",
            v25,
            v27,
            (__int64)"Feature_RetryStopEpOnSuccessWithStateNotStopped was effective (NOT STOPPED -> STOPPED)");
        }
        v28 = *(_QWORD *)v3;
        v29 = *(_DWORD *)(v3 + 172);
        if ( v29 > *(_DWORD *)(*(_QWORD *)v3 + 936LL) )
        {
          *(_DWORD *)(v28 + 936) = v29;
          *(_BYTE *)(v28 + 872) = 1;
        }
      }
    }
    else
    {
      if ( (_DWORD)EndpointState != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v32 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(v3 + 88),
            2u,
            0xDu,
            0x55u,
            (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
            *(_QWORD *)v32,
            *(_DWORD *)(v3 + 160),
            EndpointState);
        }
        Controller_ReportFatalError(*(_QWORD *)v3, 2u, 4131, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
        _m_prefetchw((const void *)(v3 + 32));
        v6 = _InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u);
        goto LABEL_5;
      }
      v30 = *(_DWORD *)(v3 + 172);
      if ( v30 != 1 && v30 > *(_DWORD *)(v11 + 936) )
      {
        *(_DWORD *)(v11 + 936) = v30;
        *(_BYTE *)(v11 + 872) = 1;
      }
    }
LABEL_65:
    v7 = 16;
    goto LABEL_66;
  }
  if ( *v10 == 19 )
  {
    if ( (_DWORD)EndpointState != 1 )
    {
      if ( (_DWORD)EndpointState == 2 )
      {
        if ( (*(_BYTE *)(v3 + 107) & 3) != 1 )
        {
          v15 = 0;
          if ( *(_BYTE *)(v11 + 1164) && *(_DWORD *)(v3 + 172) != 1 )
          {
            if ( *(_BYTE *)(v3 + 1388) )
            {
              ++*(_DWORD *)(v11 + 948);
              ++*(_DWORD *)(v11 + 1076);
              *(_BYTE *)(v11 + 872) = 1;
              v16 = *(_QWORD *)v3;
              v17 = *(_DWORD *)(v3 + 172);
              if ( v17 > *(_DWORD *)(*(_QWORD *)v3 + 992LL) )
              {
                *(_DWORD *)(v16 + 992) = v17;
                *(_BYTE *)(v16 + 872) = 1;
                v17 = *(_DWORD *)(v3 + 172);
              }
              if ( *(_DWORD *)(*(_QWORD *)v3 + 644LL) == 1 )
              {
                v15 = *(unsigned __int16 *)(*(_QWORD *)v3 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v3 + 648LL) << 16);
              }
              MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                "USBXHCI.SYS",
                v15,
                v17,
                (__int64)"Feature_RetryStopEpOnSuccessWithStateNotStopped was effective (NOT STOPPED -> HALTED)");
            }
            v18 = *(_QWORD *)v3;
            v19 = *(_DWORD *)(v3 + 172);
            if ( v19 > *(_DWORD *)(*(_QWORD *)v3 + 936LL) )
            {
              *(_DWORD *)(v18 + 936) = v19;
              *(_BYTE *)(v18 + 872) = 1;
            }
          }
          v7 = 28;
          goto LABEL_66;
        }
        IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
        v21 = *(_QWORD *)v3;
        v22 = *(_QWORD *)(v3 + 16);
        if ( IsEnabledDeviceUsageNoInline )
        {
          Controller_ReportFatalErrorEx(v21, 2u, 4099, 4098LL, 0LL, v22, v3, 0LL);
        }
        else
        {
          Controller_ReportFatalError(v21, 2u, 4099, 0LL, v22, v3, 0LL);
        }
      }
      else
      {
        if ( (_DWORD)EndpointState == 3 )
        {
          ++*(_DWORD *)(v11 + 932);
          v7 = 36;
          ++*(_DWORD *)(v11 + 1064);
          *(_BYTE *)(v11 + 872) = 1;
          goto LABEL_66;
        }
        v12 = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
        v13 = *(_QWORD *)v3;
        v14 = *(_QWORD *)(v3 + 16);
        if ( v12 )
        {
          Controller_ReportFatalErrorEx(v13, 2u, 4100, 8193LL, EndpointState, v14, v3, 0LL);
        }
        else
        {
          Controller_ReportFatalError(v13, 2u, 4100, 0LL, v14, v3, 0LL);
        }
      }
      goto LABEL_43;
    }
    ++*(_DWORD *)(v11 + 932);
    ++*(_DWORD *)(v11 + 1064);
    *(_BYTE *)(v11 + 872) = 1;
LABEL_37:
    v7 = 32;
    goto LABEL_66;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v32 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
    WPP_RECORDER_SF_ddL(
      *(PVOID *)(v3 + 88),
      2u,
      0xDu,
      0x56u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(_QWORD *)v32,
      *(_DWORD *)(v3 + 160),
      *v10);
  }
  Controller_HwVerifierBreakIfEnabled(
    *(_QWORD *)v3,
    *(_QWORD *)(v3 + 8),
    *(_QWORD *)(v3 + 24),
    0x800000LL,
    "Stop Endpoint Command failed",
    (__int128 *)(a1 + 24),
    a3);
  v23 = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  v24 = *(_QWORD *)(v3 + 16);
  if ( v23 )
  {
    Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4099, 4097LL, *(unsigned __int8 *)(a1 + 60), v24, v3, 0LL);
  }
  else
  {
    Controller_ReportFatalError(*(_QWORD *)v3, 2u, 4099, 0LL, v24, v3, 0LL);
  }
LABEL_43:
  _m_prefetchw((const void *)(v3 + 32));
  v6 = _InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u);
LABEL_5:
  if ( (v6 & 2) != 0 )
  {
    return;
  }
  v7 = 12;
LABEL_66:
  ESM_AddEsmEvent(v3, v7);
}
