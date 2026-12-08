/*
 * XREFs of RIMDeliverConfigRequest
 * Callers:
 *     EnablePTPDevices
 *     RIMAllocateHidConfigDesc
 *     RIMApiSetSetUserPTPEnabledPreference
 *     RIMConfigurePointerDevice
 *     RIMRevokeConfigurationChange
 *     RIMUnRevokeConfigurationChange
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$03@@5@Z
 *     ??0RimTelemetryScopedIoctlObserver@@QEAA@PEBDQEAURIMDEV@@PEAJK@Z
 *     ?DeliverConfigRequest@RIM@InputTraceLogging@@SAXPEBURIMDEV@@GK@Z
 *     ?LogBlockingIoControlRequest@RimTelemetry@@SAXPEBDQEAURIMDEV@@_KJK@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimDeviceTypeToRimInputTypeString
 *     RIMGetDeviceObjectPointer
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qDDdd
 */

__int64 __fastcall RIMDeliverConfigRequest(struct RIMDEV *a1, __int64 a2, __int16 a3, ULONG a4)
{
  __int64 v8; // r9
  char v9; // r14
  __int64 v10; // rdx
  char v11; // r15
  __int64 UserSessionState; // rax
  ULONG v13; // r15d
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned __int32 v16; // eax
  char v17; // bl
  PKEVENT NotificationEvent; // r14
  __int64 v19; // rdx
  char v20; // di
  __int64 v21; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // bl
  char v28; // bl
  char v29; // di
  __int64 v30; // rax
  char v31; // di
  __int64 v32; // rax
  PHIDP_VALUE_CAPS ValueCaps; // [rsp+20h] [rbp-E0h]
  PUSHORT ValueCapsLength; // [rsp+28h] [rbp-D8h]
  _HIDP_PREPARSED_DATA *ValueCapsLengtha; // [rsp+28h] [rbp-D8h]
  PHIDP_PREPARSED_DATA PreparsedData; // [rsp+30h] [rbp-D0h]
  _HIDP_PREPARSED_DATA *PreparsedDataa; // [rsp+30h] [rbp-D0h]
  CHAR *PreparsedDatab; // [rsp+30h] [rbp-D0h]
  __int64 ReportLength; // [rsp+38h] [rbp-C8h]
  ULONG ReportLengtha; // [rsp+38h] [rbp-C8h]
  int SpecificValueCaps; // [rsp+70h] [rbp-90h] BYREF
  ULONG UsageValue[2]; // [rsp+78h] [rbp-88h] BYREF
  USHORT ButtonCapsLength; // [rsp+80h] [rbp-80h] BYREF
  USHORT UsageList[4]; // [rsp+88h] [rbp-78h] BYREF
  HANDLE FileHandle; // [rsp+90h] [rbp-70h] BYREF
  LARGE_INTEGER Timeout; // [rsp+98h] [rbp-68h] BYREF
  const WCHAR *v48; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v49[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v50; // [rsp+C0h] [rbp-40h]
  int *v51; // [rsp+C8h] [rbp-38h]
  _HIDP_VALUE_CAPS v52; // [rsp+D0h] [rbp-30h] BYREF
  _HIDP_BUTTON_CAPS ButtonCaps; // [rsp+120h] [rbp+20h] BYREF

  UsageValue[0] = a4;
  memset(&v52, 0, sizeof(v52));
  memset(&ButtonCaps, 0, sizeof(ButtonCaps));
  v9 = 1;
  ButtonCapsLength = 1;
  if ( !*(_QWORD *)(a2 + 32) )
  {
    SpecificValueCaps = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1592);
  }
  if ( !*(_WORD *)(a2 + 48) )
  {
    *(_DWORD *)UsageList = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1593);
  }
  InputTraceLogging::RIM::DeliverConfigRequest(a1, a3, a4, v8);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v9 = 0;
  }
  v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10);
    WPP_RECORDER_AND_TRACE_SF_qDDdd(
      WPP_GLOBAL_Control->Logger,
      v9,
      v11,
      *(void **)(UserSessionState + 20520),
      (__int64)ValueCaps,
      (__int64)ValueCapsLength,
      (__int64)PreparsedData,
      ReportLength);
  }
  memset(*(void **)(a2 + 32), 0, *(unsigned __int16 *)(a2 + 48));
  PreparsedDataa = *(_HIDP_PREPARSED_DATA **)(a2 + 16);
  if ( a3 == 82 )
  {
    v13 = UsageValue[0];
    SpecificValueCaps = HidP_GetSpecificValueCaps(HidP_Feature, 0xDu, 0, 0x52u, &v52, &ButtonCapsLength, PreparsedDataa);
    v15 = (unsigned int)SpecificValueCaps;
    if ( SpecificValueCaps != 1114112 )
    {
      goto LABEL_20;
    }
    **(_BYTE **)(a2 + 32) = v52.ReportID;
    v16 = HidP_SetUsageValue(
            HidP_Feature,
            0xDu,
            0,
            0x52u,
            v13,
            *(PHIDP_PREPARSED_DATA *)(a2 + 16),
            *(PCHAR *)(a2 + 32),
            *(unsigned __int16 *)(a2 + 48));
    goto LABEL_15;
  }
  v13 = UsageValue[0];
  SpecificValueCaps = HidP_GetSpecificButtonCaps(
                        HidP_Feature,
                        0xDu,
                        0,
                        a3,
                        &ButtonCaps,
                        &ButtonCapsLength,
                        PreparsedDataa);
  v15 = (unsigned int)SpecificValueCaps;
  if ( SpecificValueCaps == 1114112 )
  {
    **(_BYTE **)(a2 + 32) = ButtonCaps.ReportID;
    if ( v13 )
    {
      ReportLengtha = *(unsigned __int16 *)(a2 + 48);
      PreparsedDatab = *(CHAR **)(a2 + 32);
      ValueCapsLengtha = *(_HIDP_PREPARSED_DATA **)(a2 + 16);
      UsageValue[0] = 2;
      *(_DWORD *)UsageList = 5767255;
      v16 = HidP_SetUsages(
              HidP_Feature,
              0xDu,
              0,
              UsageList,
              UsageValue,
              ValueCapsLengtha,
              PreparsedDatab,
              ReportLengtha);
LABEL_15:
      v15 = v16;
      SpecificValueCaps = v16;
      goto LABEL_20;
    }
    v15 = (unsigned int)SpecificValueCaps;
  }
LABEL_20:
  if ( (_DWORD)v15 == 1114112 )
  {
    v17 = 0;
    *(_QWORD *)UsageValue = 0LL;
    Timeout.QuadPart = 0LL;
    FileHandle = 0LL;
    *(_QWORD *)UsageList = 0LL;
    SpecificValueCaps = RIMGetDeviceObjectPointer(
                          (UNICODE_STRING *)a1 + 12,
                          v14,
                          v15,
                          &FileHandle,
                          (PVOID *)UsageValue,
                          (PDEVICE_OBJECT *)&Timeout);
    LODWORD(v15) = SpecificValueCaps;
    if ( SpecificValueCaps >= 0 )
    {
      NotificationEvent = IoCreateNotificationEvent(0LL, (PHANDLE)UsageList);
      RimTelemetryScopedIoctlObserver::RimTelemetryScopedIoctlObserver(
        (RimTelemetryScopedIoctlObserver *)v49,
        "DeliverConfigRequest",
        a1,
        &SpecificValueCaps,
        0);
      SpecificValueCaps = ZwDeviceIoControlFile(
                            FileHandle,
                            *(HANDLE *)UsageList,
                            0LL,
                            0LL,
                            (PIO_STATUS_BLOCK)a1 + 15,
                            0xB0191u,
                            *(PVOID *)(a2 + 32),
                            *(unsigned __int16 *)(a2 + 48),
                            0LL,
                            0);
      if ( SpecificValueCaps == 259 )
      {
        if ( NotificationEvent )
        {
          Timeout.QuadPart = -10000000LL;
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0 )
          {
            v17 = WPP_GLOBAL_Control->Level >= 4u;
          }
          v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v17 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(WPP_GLOBAL_Control, v19);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v17,
              v20,
              *(void **)(v21 + 20520),
              4u,
              1u,
              0x42u,
              (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
          }
          SpecificValueCaps = KeWaitForSingleObject(NotificationEvent, Executive, 0, 0, &Timeout);
        }
        else
        {
          SpecificValueCaps = -1073741536;
        }
      }
      ObfDereferenceObject(*(PVOID *)UsageValue);
      ZwClose(FileHandle);
      ZwClose(*(HANDLE *)UsageList);
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      RimTelemetry::LogBlockingIoControlRequest(
        (const char *)v49[2],
        (struct RIMDEV *const)v49[1],
        (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - v49[0])) / gliQpcFreq.QuadPart,
        *v51,
        v50);
      LODWORD(v15) = SpecificValueCaps;
    }
  }
  else if ( (unsigned __int16)(a3 - 87) <= 1u )
  {
    v28 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v30 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v28,
        v29,
        *(void **)(v30 + 20520),
        4u,
        1u,
        0x43u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
    }
    LODWORD(v15) = 0;
    SpecificValueCaps = 0;
  }
  if ( (int)v15 < 0 )
  {
    if ( (unsigned int)dword_1402ACF70 > 5 && tlgKeywordOn((__int64)&dword_1402ACF70, 0x400000000000LL) )
    {
      v23 = *((_DWORD *)a1 + 12);
      Timeout = *(LARGE_INTEGER *)((char *)a1 + 200);
      *(_DWORD *)UsageList = v15;
      LODWORD(FileHandle) = v13;
      LOWORD(UsageValue[0]) = a3;
      v48 = RimDeviceTypeToRimInputTypeString((__int64)a1, v23);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v24,
        byte_1402878E6,
        v25,
        v26,
        &v48,
        (const WCHAR **)&Timeout,
        (__int64)UsageValue,
        (__int64)&FileHandle,
        (__int64)UsageList);
      LODWORD(v15) = SpecificValueCaps;
    }
    v27 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 2u;
    v31 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v32 = W32GetUserSessionState(WPP_GLOBAL_Control, v14);
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v27,
        v31,
        *(void **)(v32 + 20520),
        2u,
        1u,
        0x44u,
        (GUID *)&WPP_d6a2dd327b813527c1da8c39f5555e3e_Traceguids);
      LODWORD(v15) = SpecificValueCaps;
    }
  }
  return (unsigned int)v15;
}
