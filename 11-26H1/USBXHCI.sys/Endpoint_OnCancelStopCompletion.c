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
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_ddL
 *     WPP_RECORDER_SF_ddLLi
 */

void __fastcall Endpoint_OnCancelStopCompletion(__int64 a1, int a2, _OWORD *a3)
{
  __int64 v3; // rbx
  __int64 EndpointState; // rbp
  __int64 v7; // r9
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // edx
  unsigned int v13; // edi
  __int64 v14; // rax
  unsigned int v15; // ecx
  __int64 v16; // rax
  unsigned int v17; // ecx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rcx
  char v21; // al
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v23; // rcx
  unsigned int v24; // edi
  __int64 v25; // rax
  unsigned int v26; // ecx
  __int64 v27; // rax
  unsigned int v28; // ecx
  unsigned int v29; // eax
  int MessageGuid; // [rsp+20h] [rbp-58h]
  char v31[8]; // [rsp+28h] [rbp-50h]

  v3 = *(_QWORD *)(a1 + 48);
  if ( a2 != 3 )
  {
    EndpointState = (unsigned int)UsbDevice_GetEndpointState(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 160));
    UsbDevice_GetXhciEndpointDequeuePointer(*(_QWORD *)(v3 + 16), *(_DWORD *)(v3 + 160));
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_ddLLi(
        *(PVOID *)(v3 + 88),
        *(unsigned __int8 *)(a1 + 60),
        *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
        v7,
        MessageGuid,
        *(_BYTE *)(*(_QWORD *)(v3 + 16) + 143LL));
    }
    v8 = *(_QWORD *)v3;
    if ( (*(_BYTE *)(*(_QWORD *)v3 + 744LL) & 0x20) == 0 || *(_BYTE *)(a1 + 60) != 19 || (_DWORD)EndpointState != 4 )
    {
      if ( *(_BYTE *)(a1 + 60) != 1 )
      {
        if ( *(_BYTE *)(a1 + 60) != 19 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v31 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
            WPP_RECORDER_SF_ddL(
              *(PVOID *)(v3 + 88),
              2u,
              0xDu,
              0x56u,
              (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
              *(_QWORD *)v31,
              *(_DWORD *)(v3 + 160),
              *(unsigned __int8 *)(a1 + 60));
          }
          Controller_HwVerifierBreakIfEnabled(
            *(_QWORD *)v3,
            *(_QWORD *)(v3 + 8),
            *(_QWORD *)(v3 + 24),
            0x800000LL,
            "Stop Endpoint Command failed",
            (_OWORD *)(a1 + 24),
            a3);
          IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
          v23 = *(_QWORD *)(v3 + 16);
          if ( IsEnabledDeviceUsageNoInline )
          {
            Controller_ReportFatalErrorEx(*(_QWORD *)v3, 2u, 4099, 4097LL, *(unsigned __int8 *)(a1 + 60), v23, v3, 0LL);
          }
          else
          {
            Controller_ReportFatalError(*(_QWORD *)v3, 2u, 4099, 0LL, v23, v3, 0LL);
          }
          goto LABEL_34;
        }
        if ( (_DWORD)EndpointState != 1 )
        {
          if ( (_DWORD)EndpointState == 2 )
          {
            if ( (*(_BYTE *)(v3 + 107) & 3) != 1 )
            {
              v13 = 0;
              if ( *(_BYTE *)(v8 + 1164) && *(_DWORD *)(v3 + 172) != 1 )
              {
                if ( *(_BYTE *)(v3 + 1388) )
                {
                  ++*(_DWORD *)(v8 + 948);
                  ++*(_DWORD *)(v8 + 1076);
                  *(_BYTE *)(v8 + 872) = 1;
                  v14 = *(_QWORD *)v3;
                  v15 = *(_DWORD *)(v3 + 172);
                  if ( v15 > *(_DWORD *)(*(_QWORD *)v3 + 992LL) )
                  {
                    *(_DWORD *)(v14 + 992) = v15;
                    *(_BYTE *)(v14 + 872) = 1;
                  }
                  if ( *(_DWORD *)(*(_QWORD *)v3 + 644LL) == 1 )
                  {
                    v13 = *(unsigned __int16 *)(*(_QWORD *)v3 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v3 + 648LL) << 16);
                  }
                  MicrosoftTelemetryAssertTriggeredArgsMsgKM(
                    "USBXHCI.SYS",
                    v13,
                    *(_DWORD *)(v3 + 172),
                    (__int64)"Feature_RetryStopEpOnSuccessWithStateNotStopped was effective (NOT STOPPED -> HALTED)");
                }
                v16 = *(_QWORD *)v3;
                v17 = *(_DWORD *)(v3 + 172);
                if ( v17 > *(_DWORD *)(*(_QWORD *)v3 + 936LL) )
                {
                  *(_DWORD *)(v16 + 936) = v17;
                  *(_BYTE *)(v16 + 872) = 1;
                }
              }
              v12 = 28;
              goto LABEL_66;
            }
            v18 = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
            v19 = *(_QWORD *)(v3 + 16);
            v20 = *(_QWORD *)v3;
            if ( v18 )
            {
              Controller_ReportFatalErrorEx(v20, 2u, 4099, 4098LL, 0LL, v19, v3, 0LL);
            }
            else
            {
              Controller_ReportFatalError(v20, 2u, 4099, 0LL, v19, v3, 0LL);
            }
          }
          else
          {
            if ( (_DWORD)EndpointState == 3 )
            {
              ++*(_DWORD *)(v8 + 932);
              v12 = 36;
              ++*(_DWORD *)(v8 + 1064);
              *(_BYTE *)(v8 + 872) = 1;
              goto LABEL_66;
            }
            v9 = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
            v10 = *(_QWORD *)(v3 + 16);
            v11 = *(_QWORD *)v3;
            if ( v9 )
            {
              Controller_ReportFatalErrorEx(v11, 2u, 4100, 8193LL, EndpointState, v10, v3, 0LL);
            }
            else
            {
              Controller_ReportFatalError(v11, 2u, 4100, 0LL, v10, v3, 0LL);
            }
          }
          goto LABEL_34;
        }
        ++*(_DWORD *)(v8 + 932);
        ++*(_DWORD *)(v8 + 1064);
        *(_BYTE *)(v8 + 872) = 1;
LABEL_38:
        v12 = 32;
        goto LABEL_66;
      }
      v24 = 0;
      if ( *(_BYTE *)(v8 + 1164) )
      {
        if ( (_DWORD)EndpointState != 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v31 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
            WPP_RECORDER_SF_ddL(
              *(PVOID *)(v3 + 88),
              2u,
              0xDu,
              0x54u,
              (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
              *(_QWORD *)v31,
              *(_DWORD *)(v3 + 160),
              EndpointState);
          }
          *(_BYTE *)(v3 + 1388) = 1;
          _InterlockedAnd((volatile signed __int32 *)(v3 + 32), 0xFFFFFFEF);
          goto LABEL_38;
        }
        if ( *(_DWORD *)(v3 + 172) != 1 )
        {
          if ( *(_BYTE *)(v3 + 1388) )
          {
            ++*(_DWORD *)(v8 + 948);
            ++*(_DWORD *)(v8 + 1076);
            *(_BYTE *)(v8 + 872) = 1;
            v25 = *(_QWORD *)v3;
            v26 = *(_DWORD *)(v3 + 172);
            if ( v26 > *(_DWORD *)(*(_QWORD *)v3 + 992LL) )
            {
              *(_DWORD *)(v25 + 992) = v26;
              *(_BYTE *)(v25 + 872) = 1;
            }
            if ( *(_DWORD *)(*(_QWORD *)v3 + 644LL) == 1 )
            {
              v24 = *(unsigned __int16 *)(*(_QWORD *)v3 + 652LL) | (*(unsigned __int16 *)(*(_QWORD *)v3 + 648LL) << 16);
            }
            MicrosoftTelemetryAssertTriggeredArgsMsgKM(
              "USBXHCI.SYS",
              v24,
              *(_DWORD *)(v3 + 172),
              (__int64)"Feature_RetryStopEpOnSuccessWithStateNotStopped was effective (NOT STOPPED -> STOPPED)");
          }
          v27 = *(_QWORD *)v3;
          v28 = *(_DWORD *)(v3 + 172);
          if ( v28 > *(_DWORD *)(*(_QWORD *)v3 + 936LL) )
          {
            *(_DWORD *)(v27 + 936) = v28;
            *(_BYTE *)(v27 + 872) = 1;
          }
        }
      }
      else
      {
        if ( (_DWORD)EndpointState != 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v31 = *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL);
            WPP_RECORDER_SF_ddL(
              *(PVOID *)(v3 + 88),
              2u,
              0xDu,
              0x55u,
              (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
              *(_QWORD *)v31,
              *(_DWORD *)(v3 + 160),
              EndpointState);
          }
          Controller_ReportFatalError(*(_QWORD *)v3, 2u, 4131, 0LL, *(_QWORD *)(v3 + 16), v3, 0LL);
          _m_prefetchw((const void *)(v3 + 32));
          v21 = _InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u);
          goto LABEL_35;
        }
        v29 = *(_DWORD *)(v3 + 172);
        if ( v29 != 1 && v29 > *(_DWORD *)(v8 + 936) )
        {
          *(_DWORD *)(v8 + 936) = v29;
          *(_BYTE *)(v8 + 872) = 1;
        }
      }
    }
    v12 = 16;
    goto LABEL_66;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DD(
      *(PVOID *)(v3 + 88),
      4u,
      0xDu,
      0x52u,
      (LPGUID)&WPP_73a6940b8b30319d392689f20ef9bf7c_Traceguids,
      *(unsigned __int8 *)(*(_QWORD *)(v3 + 16) + 143LL),
      *(_DWORD *)(v3 + 160));
  }
LABEL_34:
  _m_prefetchw((const void *)(v3 + 32));
  v21 = _InterlockedOr((volatile signed __int32 *)(v3 + 32), 2u);
LABEL_35:
  if ( (v21 & 2) != 0 )
  {
    return;
  }
  v12 = 12;
LABEL_66:
  ESM_AddEsmEvent(v3, v12);
}
