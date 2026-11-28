/*
 * XREFs of HidpFdoConfigureIdleSettings @ 0x1800415AC
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018D0C (HidpFdoInitializeDevice.c)
 * Callees:
 *     HidpGetDeviceFlags @ 0x180002928 (HidpGetDeviceFlags.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x18000B768 (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     WPP_RECORDER_AND_TRACE_SF_qL @ 0x18001023C (WPP_RECORDER_AND_TRACE_SF_qL.c)
 *     HidFdoStartRunTimePolicyEngine @ 0x180010B4C (HidFdoStartRunTimePolicyEngine.c)
 *     HidpRegisterSleepstudyBlockerReasons @ 0x1800156FC (HidpRegisterSleepstudyBlockerReasons.c)
 *     HidpFdoRegisterWithPoFx @ 0x180018058 (HidpFdoRegisterWithPoFx.c)
 *     TraceLoggingIdleConfiguration @ 0x180019204 (TraceLoggingIdleConfiguration.c)
 *     HidpFdoRegistryQueryULong @ 0x18001A068 (HidpFdoRegistryQueryULong.c)
 *     HidpFdoSleepstudyHelperComponentActiveSafe @ 0x18001BF48 (HidpFdoSleepstudyHelperComponentActiveSafe.c)
 *     WPP_RECORDER_AND_TRACE_SF_qSd @ 0x18001E08C (WPP_RECORDER_AND_TRACE_SF_qSd.c)
 *     wil_details_FeatureReporting_ReportUsageToService @ 0x180022030 (wil_details_FeatureReporting_ReportUsageToService.c)
 *     wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath @ 0x1800222B8 (wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath.c)
 *     __security_check_cookie @ 0x180028000 (__security_check_cookie.c)
 */

__int64 __fastcall HidpFdoConfigureIdleSettings(_QWORD *Context)
{
  int v2; // eax
  _DWORD *v3; // r14
  char v4; // si
  __int64 v5; // rax
  PDEVICE_OBJECT *v6; // rcx
  NTSTATUS v7; // eax
  int v8; // edx
  int v9; // r8d
  int v10; // ebx
  NTSTATUS v11; // eax
  int v12; // ecx
  int v13; // edx
  char v14; // dl
  int v15; // edx
  int v16; // r8d
  int v17; // eax
  int v18; // r9d
  NTSTATUS v19; // eax
  char v20; // dl
  char v21; // dl
  NTSTATUS v22; // eax
  char v23; // dl
  int v24; // edx
  int v25; // r8d
  char v26; // dl
  int v27; // edx
  int v28; // r8d
  char v29; // bl
  int v30; // eax
  int v31; // edx
  int v32; // r8d
  char v33; // r9
  unsigned int i; // ecx
  __int64 v35; // rdx
  __int64 v36; // rax
  __int16 v37; // r10
  int v38; // eax
  int v39; // ecx
  NTSTATUS v40; // eax
  int v41; // edx
  int v42; // r8d
  GUID *v43; // rdx
  NTSTATUS v44; // eax
  int v45; // edx
  int v46; // r8d
  int v47; // eax
  int v48; // edx
  int v49; // r8d
  NTSTATUS v50; // eax
  int v51; // edx
  int v52; // r8d
  int ResultLength; // [rsp+30h] [rbp-61h]
  int ResultLengtha; // [rsp+30h] [rbp-61h]
  int ResultLengthb; // [rsp+30h] [rbp-61h]
  int ResultLengthc; // [rsp+30h] [rbp-61h]
  int v58; // [rsp+40h] [rbp-51h]
  const WCHAR *v59; // [rsp+50h] [rbp-41h]
  int v60; // [rsp+58h] [rbp-39h]
  ULONG v61; // [rsp+68h] [rbp-29h] BYREF
  HANDLE DeviceRegKey; // [rsp+70h] [rbp-21h] BYREF
  int v63; // [rsp+78h] [rbp-19h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-11h] BYREF
  __int64 Flink_low; // [rsp+90h] [rbp-1h]
  __int64 v66; // [rsp+98h] [rbp+7h] BYREF
  __int128 KeyValueInformation; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v68; // [rsp+B0h] [rbp+1Fh] BYREF

  v68 = WNF_PO_INPUT_SUPPRESS_NOTIFICATION_EX;
  v2 = *((_DWORD *)Context + 439) | 8;
  *(_QWORD *)((char *)Context + 1772) = 0LL;
  Context[220] = 0LL;
  DeviceRegKey = 0LL;
  v61 = 0;
  *((_DWORD *)Context + 439) = v2 & 0xFFFFFE88 | 0x30;
  v3 = (_DWORD *)Context + 437;
  v66 = 0LL;
  *((_DWORD *)Context + 433) = 1000;
  *((_DWORD *)Context + 432) = 5000;
  v4 = 1;
  *((_DWORD *)Context + 435) = 5000;
  v5 = *Context;
  DestinationString = 0LL;
  *((_DWORD *)Context + 434) = 1000;
  KeyValueInformation = 0LL;
  *((_DWORD *)Context + 436) = 1000;
  *((_DWORD *)Context + 437) = 1000;
  v6 = *(PDEVICE_OBJECT **)(v5 + 64);
  v63 = 0;
  v7 = IoOpenDeviceRegistryKey(*v6, 1u, 0x20000u, &DeviceRegKey);
  v10 = v7;
  if ( v7 >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementEnabled");
    v11 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v61);
    if ( v11 < 0 )
    {
      v14 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
         && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v60 = v11;
        v59 = L"EnhancedPowerManagementEnabled";
        WPP_RECORDER_AND_TRACE_SF_qSd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          Context[84],
          3u,
          ResultLength,
          0xEu,
          v58);
      }
    }
    else
    {
      if ( BYTE12(KeyValueInformation) )
      {
        v12 = 1;
        v13 = 16;
      }
      else
      {
        v12 = 0;
        v13 = 0;
      }
      *((_DWORD *)Context + 439) = v13 | *((_DWORD *)Context + 439) & 0xFFFFFFCF;
      if ( v12 == 1 )
      {
        RtlInitUnicodeString(&DestinationString, L"EnhancedPowerManagementUseMonitor");
        if ( ZwQueryValueKey(
               DeviceRegKey,
               &DestinationString,
               KeyValuePartialInformation,
               &KeyValueInformation,
               0x10u,
               &v61) >= 0 )
        {
          if ( BYTE12(KeyValueInformation) )
            *((_DWORD *)Context + 439) |= 0x40u;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputSupport");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v63) >= 0 )
    {
      v17 = v63;
      *((_DWORD *)Context + 441) = v63;
      if ( v17 )
      {
        v18 = *((_DWORD *)Context + 86);
        if ( v18 > 1 )
        {
          RtlInitUnicodeString(&DestinationString, L"WakeScreenOnInputTimeout");
          HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, v3);
        }
        else
        {
          LOBYTE(v15) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v15,
              v16,
              Context[85],
              2,
              9,
              15,
              (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
              *Context,
              v18);
          }
          *((_DWORD *)Context + 441) = 0;
        }
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendOn");
    v19 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v61);
    if ( v19 < 0 )
    {
      if ( v19 == -1073741772 )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v20 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
        {
          v20 = 0;
        }
        if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v60 = -1073741772;
          v59 = L"SelectiveSuspendOn";
          WPP_RECORDER_AND_TRACE_SF_qSd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v20,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            Context[84],
            4u,
            ResultLengtha,
            0x10u,
            v58);
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (v21 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
        {
          v21 = 0;
        }
        if ( v21 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v60 = v19;
          v59 = L"SelectiveSuspendOn";
          WPP_RECORDER_AND_TRACE_SF_qSd(
            (__int64)WPP_GLOBAL_Control->AttachedDevice,
            v21,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            Context[84],
            3u,
            ResultLengtha,
            0x11u,
            v58);
        }
      }
    }
    else if ( !BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) &= ~8u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendEnabled");
    v22 = ZwQueryValueKey(
            DeviceRegKey,
            &DestinationString,
            KeyValuePartialInformation,
            &KeyValueInformation,
            0x10u,
            &v61);
    if ( v22 < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v23 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        v23 = 0;
      }
      if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v60 = v22;
        v59 = L"SelectiveSuspendEnabled";
        WPP_RECORDER_AND_TRACE_SF_qSd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v23,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          Context[84],
          3u,
          ResultLengthb,
          0x12u,
          v58);
      }
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 4u;
    }
    RtlInitUnicodeString(&DestinationString, L"SelectiveSuspendTimeout");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v61) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 432) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"SuppressInputInCS");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v61) < 0 )
    {
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (v26 = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 3u) )
      {
        v26 = 0;
      }
      if ( v26 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_AND_TRACE_SF_qSd(
          (__int64)WPP_GLOBAL_Control->AttachedDevice,
          v26,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          Context[84],
          3u,
          ResultLengthc,
          0x14u,
          v58);
    }
    else if ( BYTE12(KeyValueInformation) )
    {
      *((_DWORD *)Context + 439) |= 0x80u;
      if ( *((_DWORD *)Context + 441) )
      {
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
          || (LOBYTE(v24) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 2u) )
        {
          LOBYTE(v24) = 0;
        }
        if ( (_BYTE)v24 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v25) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->AttachedDevice,
            v24,
            v25,
            Context[85],
            2,
            9,
            19,
            (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
            *Context,
            v59,
            v60);
        }
        *((_DWORD *)Context + 441) = 0;
      }
    }
    RtlInitUnicodeString(&DestinationString, L"SystemInputSuppressionEnabled");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v63) >= 0 && v63 )
      *((_DWORD *)Context + 440) = 1;
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandlesInitial");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v61) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 435) = HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleTimeoutNoHandles");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v61) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 434) = 1000 * HIDWORD(KeyValueInformation);
    }
    RtlInitUnicodeString(&DestinationString, L"TestIdleMonitorDim");
    if ( ZwQueryValueKey(
           DeviceRegKey,
           &DestinationString,
           KeyValuePartialInformation,
           &KeyValueInformation,
           0x10u,
           &v61) >= 0
      && DWORD2(KeyValueInformation) == 4 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      *((_DWORD *)Context + 436) = 1000 * HIDWORD(KeyValueInformation);
    }
    Flink_low = LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink);
    if ( ((__int64)WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink & 0x10) == 0 )
    {
      LODWORD(Flink_low) = LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink) | 1;
      wil_details_FeatureReporting_ReportUsageToService(
        (__int64)&Feature_FullPowerDownOnTransientDx__private_descriptor,
        Flink_low,
        3LL);
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(
        Flink_low,
        3,
        (__int64)&Feature_FullPowerDownOnTransientDx__private_descriptor);
    }
    RtlInitUnicodeString(&DestinationString, L"FullPowerDownOnTransientDx");
    if ( (int)HidpFdoRegistryQueryULong((__int64)Context, DeviceRegKey, &DestinationString, &v63) < 0 )
      *((_DWORD *)Context + 439) |= 0x200u;
    else
      *((_DWORD *)Context + 439) = (v63 != 0 ? 0x200 : 0) | *((_DWORD *)Context + 439) & 0xFFFFFDFF;
    ZwClose(DeviceRegKey);
    HidpGetDeviceFlags(Context, &v66);
    v29 = v66;
    if ( (v66 & 1) != 0 )
    {
      *((_DWORD *)Context + 439) |= 1u;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
        || (LOBYTE(v27) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 4u) )
      {
        LOBYTE(v27) = 0;
      }
      if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v27,
          v28,
          Context[84],
          4,
          9,
          21,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *Context);
      }
    }
    if ( (v29 & 2) != 0 )
    {
      *((_DWORD *)Context + 439) |= 2u;
      LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v27,
          v28,
          Context[84],
          4,
          9,
          22,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *Context);
      }
    }
    if ( (v29 & 4) != 0 )
    {
      *((_DWORD *)Context + 439) &= ~4u;
      LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v27,
          v28,
          Context[84],
          4,
          9,
          23,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *Context);
      }
    }
    if ( (v29 & 0x10) != 0 )
    {
      *((_DWORD *)Context + 439) |= 0x100u;
      LOBYTE(v27) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                 && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u;
      if ( (_BYTE)v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v28) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->AttachedDevice,
          v27,
          v28,
          Context[84],
          4,
          9,
          24,
          (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
          *Context);
      }
    }
    if ( g_SleepstudyLibraryHandle && ((*((_BYTE *)Context + 1756) & 0x30) != 0x30 || *((_BYTE *)Context + 2056)) )
    {
      v30 = HidpRegisterSleepstudyBlockerReasons(**(_QWORD **)(*Context + 64LL), Context);
      if ( v30 < 0 )
      {
        LOBYTE(v31) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                   && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x400) != 0
                   && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u;
        if ( (_BYTE)v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v32) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          WPP_RECORDER_AND_TRACE_SF_qL(
            WPP_GLOBAL_Control->AttachedDevice,
            v31,
            v32,
            Context[84],
            3,
            11,
            25,
            (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
            *Context,
            v30);
        }
      }
    }
    if ( *((_DWORD *)Context + 440) != 1 && *((_BYTE *)Context + 2056) && (*((_DWORD *)Context + 439) & 0x30) != 0 )
    {
      v33 = 0;
      for ( i = 0; i < *((_DWORD *)Context + 42); ++i )
      {
        v35 = 424LL * i;
        v36 = Context[19];
        v37 = *(_WORD *)(v35 + v36 + 8);
        if ( v37 == 1 )
        {
          if ( ((*(_WORD *)(v35 + v36 + 10) - 2) & 0xFFFB) == 0 )
            v33 = 1;
        }
        else if ( v37 == 13 && *(_WORD *)(v35 + v36 + 10) == 5 )
        {
          *((_DWORD *)Context + 440) = 3;
          goto LABEL_169;
        }
      }
      if ( v33 )
        *((_DWORD *)Context + 440) = 1;
      else
        *((_DWORD *)Context + 440) = 2;
    }
LABEL_169:
    TraceLoggingIdleConfiguration((__int64)Context);
    v38 = HidpFdoRegisterWithPoFx(Context);
    *((_DWORD *)Context + 445) |= 1u;
    v10 = v38;
    if ( v38 >= 0 )
    {
      HidFdoStartRunTimePolicyEngine((__int64)Context);
      v39 = *((_DWORD *)Context + 439);
      if ( (v39 & 1) != 0 )
      {
        v40 = PoRegisterPowerSettingCallback(
                0LL,
                &GUID_CONSOLE_DISPLAY_STATE,
                (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
                Context,
                (PVOID *)Context + 77);
        v10 = v40;
        if ( v40 < 0 )
        {
          LOBYTE(v41) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v41 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v42) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v41,
              v42,
              Context[84],
              2,
              9,
              26,
              (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
              *Context,
              v40);
          }
        }
      }
      else if ( (*((_DWORD *)Context + 439) & 0x30) == 0x10
             || (v39 & 0x30) != 0 && *((_BYTE *)Context + 2056)
             || *((_DWORD *)Context + 441) )
      {
        if ( (v39 & 0x40) != 0 || (v43 = &GUID_LOW_POWER_EPOCH, *((_DWORD *)Context + 441)) )
          v43 = &GUID_MONITOR_POWER_ON;
        v44 = PoRegisterPowerSettingCallback(
                0LL,
                v43,
                (PPOWER_SETTING_CALLBACK)HidpFdoPowerSettingCallback,
                Context,
                (PVOID *)Context + 77);
        if ( v44 < 0 )
        {
          LOBYTE(v45) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v45 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v46) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v45,
              v46,
              Context[84],
              2,
              9,
              27,
              (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
              *Context,
              v44);
          }
        }
      }
      if ( *((_DWORD *)Context + 440) == 1 )
      {
        v47 = ExSubscribeWnfStateChange(
                Context + 79,
                &v68,
                1LL,
                0LL,
                HidpSystemInputSuppressionWnfCallbackRoutine,
                Context);
        if ( v47 < 0 )
        {
          LOBYTE(v48) = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                     && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) != 0
                     && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
          if ( (_BYTE)v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v49) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v48,
              v49,
              Context[84],
              2,
              9,
              28,
              (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
              *Context,
              v47);
          }
        }
      }
      if ( v10 >= 0 )
      {
        v50 = IoWMIRegistrationControl((PDEVICE_OBJECT)*Context, 1u);
        v10 = v50;
        if ( v50 < 0 )
        {
          if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            || (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x100) == 0
            || BYTE1(WPP_GLOBAL_Control->Timer) < 2u )
          {
            v4 = 0;
          }
          if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v51) = v4;
            LOBYTE(v52) = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
            WPP_RECORDER_AND_TRACE_SF_qL(
              WPP_GLOBAL_Control->AttachedDevice,
              v51,
              v52,
              Context[84],
              2,
              9,
              29,
              (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
              *Context,
              v50);
          }
        }
      }
      if ( (*((_DWORD *)Context + 439) & 0x30) == 0 )
        HidpFdoSleepstudyHelperComponentActiveSafe((__int64)Context, Context + 272);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || !_bittest((const signed __int32 *)&WPP_GLOBAL_Control->Timer + 1, 8u)
      || (LOBYTE(v8) = 1, BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
    {
      LOBYTE(v8) = 0;
    }
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !LOWORD(WPP_GLOBAL_Control->DeviceType) )
      v4 = 0;
    if ( (_BYTE)v8 || v4 )
    {
      LOBYTE(v9) = v4;
      WPP_RECORDER_AND_TRACE_SF_qL(
        WPP_GLOBAL_Control->AttachedDevice,
        v8,
        v9,
        Context[84],
        5,
        9,
        13,
        (__int64)&WPP_59970619acea33094c1b124a08a104bc_Traceguids,
        *Context,
        v7);
    }
  }
  return (unsigned int)v10;
}
