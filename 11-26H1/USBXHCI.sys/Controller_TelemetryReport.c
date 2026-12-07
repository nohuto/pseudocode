/*
 * XREFs of Controller_TelemetryReport
 * Callers:
 *     Controller_TelemetryReportWorker
 * Callees:
 *     __security_check_cookie
 *     Controller_TelemetryAddControllerData
 *     Controller_TelemetryOkToGenerateReport
 *     Controller_TelemetryUpdateSubmitReportSuccess
 *     memset
 *     RtlStringCchPrintfA
 *     TelemetryData_CreateReport
 *     TelemetryData_InsertTriageDataBlock
 *     TelemetryData_SubmitReport
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

void __fastcall Controller_TelemetryReport(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  int v9; // r8d
  bool v10; // zf
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 *Report; // rax
  __int64 v14; // rbx
  unsigned int i; // r14d
  __int64 v16; // rax
  __int64 v17; // r15
  int v18; // ecx
  char v19[8]; // [rsp+28h] [rbp-69h]
  ULONG OutBufferLength; // [rsp+30h] [rbp-61h] BYREF
  ULONG v21; // [rsp+34h] [rbp-5Dh] BYREF
  PVOID OutBuffer; // [rsp+38h] [rbp-59h] BYREF
  PVOID v23; // [rsp+40h] [rbp-51h] BYREF
  char pszDest[64]; // [rsp+50h] [rbp-41h] BYREF
  GUID Guid; // [rsp+90h] [rbp-1h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  v9 = *(_DWORD *)(a3 + 16);
  v23 = 0LL;
  v21 = 0;
  OutBuffer = 0LL;
  Guid = 0LL;
  OutBufferLength = 0;
  if ( Controller_TelemetryOkToGenerateReport((_QWORD *)a1, a2, v9) )
  {
    v10 = *(_DWORD *)(a1 + 644) == 1;
    *(_QWORD *)&pszDest[40] = *(_QWORD *)(a3 + 40);
    *(_QWORD *)&pszDest[48] = *(_QWORD *)(a3 + 48);
    *(_QWORD *)&pszDest[56] = *(_QWORD *)(a3 + 56);
    memset(pszDest, 0, 32);
    *(_QWORD *)&pszDest[32] = a1;
    if ( v10 )
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%04X", *(unsigned __int16 *)(a1 + 648));
      RtlStringCchPrintfA(&pszDest[5], 5uLL, "%04X", *(unsigned __int16 *)(a1 + 652));
      RtlStringCchPrintfA(&pszDest[10], 5uLL, "%02X", *(unsigned __int8 *)(a1 + 656));
    }
    else
    {
      RtlStringCchPrintfA(pszDest, 5uLL, "%s", (const char *)(a1 + 704));
      RtlStringCchPrintfA(&pszDest[5], 5uLL, "%s", (const char *)(a1 + 709));
      RtlStringCchPrintfA(&pszDest[10], 5uLL, "%s", (const char *)(a1 + 714));
    }
    RtlStringCchPrintfA(&pszDest[15], 0x11uLL, "%I64X", *(_QWORD *)(a1 + 728));
    Report = (__int64 *)TelemetryData_CreateReport(
                          v12,
                          v11,
                          *(unsigned int *)(a3 + 16),
                          (__int64)pszDest,
                          *(_QWORD *)(a3 + 24),
                          *(_QWORD *)(a3 + 32));
    v14 = (__int64)Report;
    if ( Report )
    {
      if ( (int)TelemetryData_InsertTriageDataBlock(Report, pszDest, 0x40u) >= 0
        && (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, &g_UsbXhciDriverObject, 8u) >= 0
        && (!g_UsbXhciDriverObject
         || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, g_UsbXhciDriverObject, 0x150u) >= 0) )
      {
        Controller_TelemetryAddControllerData(a1, (__int64 *)v14);
        if ( (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, &WPP_GLOBAL_Control, 8u) >= 0
          && (!WPP_GLOBAL_Control
           || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, WPP_GLOBAL_Control, 0x50u) >= 0)
          && imp_WppRecorderDumpLiveDriverData(WPP_GLOBAL_Control, &OutBuffer, &OutBufferLength, &Guid) >= 0
          && (!OutBuffer || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, OutBuffer, OutBufferLength) >= 0) )
        {
          for ( i = 0; i < a5; ++i )
          {
            if ( (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, *(const void **)(a4 + 8LL * i), 0x150u) < 0 )
            {
              break;
            }
            v16 = *(_QWORD *)(a4 + 8LL * i);
            v17 = *(_QWORD *)(v16 + 64);
            if ( v17 )
            {
              if ( *(_QWORD *)(v17 + 8) == a1
                && ((int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, *(const void **)(v16 + 64), 0x68u) < 0
                 || imp_WppRecorderLogDumpLiveData(WPP_GLOBAL_Control, *(RECORDER_LOG *)(v17 + 16), &v23, &v21, &Guid) < 0
                 || (int)TelemetryData_InsertTriageDataBlock((__int64 *)v14, v23, v21) < 0) )
              {
                break;
              }
            }
          }
          v18 = TelemetryData_SubmitReport(v14);
          if ( v18 >= 0 )
          {
            Controller_TelemetryUpdateSubmitReportSuccess((_QWORD *)a1, *(_DWORD *)(a3 + 16));
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            *(_DWORD *)v19 = v18;
            WPP_RECORDER_SF_d(
              *(PVOID *)(a1 + 72),
              2u,
              4u,
              0x10Fu,
              (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
              *(_QWORD *)v19);
          }
        }
      }
      if ( *(_DWORD *)(v14 + 8) )
      {
        ExFreePoolWithTag(*(PVOID *)v14, 'taDT');
        *(_QWORD *)v14 = 0LL;
        *(_DWORD *)(v14 + 8) = 0;
      }
      ExFreePoolWithTag((PVOID)v14, 'taDT');
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 2u, 4u, 0x10Eu, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids);
    }
  }
}
