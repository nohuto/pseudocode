/*
 * XREFs of RIMEnableMonitorMappingForDevice
 * Callers:
 *     NtRIMEnableMonitorMappingForDevice
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerDeviceObjectResolveHandle
 *     RawInputManagerObjectResolveHandle
 *     rimFindMonitorForDigitizerWithQDCData
 *     RIMFreeQDCActivePathsData
 *     RIMGetDeviceLocationInfo
 *     RIMGetDeviceObjectPointer
 *     RIMGetQDCActivePathsData
 *     RIMLockExclusive
 *     RIMReadDigitizerToMonitorMappings
 *     RIMSetDeviceOutputConfig
 *     RIMUnlockExclusive
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMEnableMonitorMappingForDevice(char *a1, char *a2, int a3, _QWORD *a4)
{
  char v6; // bl
  char v7; // r14
  __int64 UserSessionState; // rax
  __int64 v9; // rdx
  int v10; // r14d
  PVOID v11; // r13
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  char *v15; // r15
  _DWORD *v16; // rbx
  _DEVICE_OBJECT *v17; // r14
  __int64 v18; // rdx
  char v19; // bl
  char v20; // r14
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  unsigned int *v24; // rbx
  __int64 v25; // rdx
  void *v26; // rbx
  PVOID v27; // r15
  char v28; // bl
  char v29; // r15
  __int64 v30; // rax
  char v31; // bl
  char v32; // r15
  __int64 v33; // rax
  char v34; // bl
  char v35; // r15
  __int64 v36; // rax
  char *v38; // [rsp+50h] [rbp-78h]
  PVOID v39; // [rsp+60h] [rbp-68h] BYREF
  char *v40; // [rsp+68h] [rbp-60h] BYREF
  PVOID Object; // [rsp+70h] [rbp-58h] BYREF
  PVOID v42; // [rsp+78h] [rbp-50h]
  HANDLE Handle; // [rsp+80h] [rbp-48h] BYREF
  PVOID v44; // [rsp+88h] [rbp-40h] BYREF
  __int128 v45; // [rsp+90h] [rbp-38h] BYREF

  v39 = 0LL;
  v40 = 0LL;
  Handle = 0LL;
  v44 = 0LL;
  Object = 0LL;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v6 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v6 = 0;
  }
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    UserSessionState = W32GetUserSessionState(a1, a2);
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      *(void **)(UserSessionState + 20520),
      4u,
      1u,
      0x89u,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
  }
  v10 = RawInputManagerObjectResolveHandle(a1, 3u, 1, &v39);
  if ( v10 >= 0 )
  {
    v11 = v39;
    RIMLockExclusive((PULONG_PTR)v39 + 13);
    if ( *((_BYTE *)v11 + 81) )
    {
      v10 = -1073741637;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v31 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v31 = 0;
      }
      v32 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v33 = W32GetUserSessionState(WPP_GLOBAL_Control, v12);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v31,
          v32,
          *(void **)(v33 + 20520),
          3u,
          1u,
          0x8Cu,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
      goto LABEL_55;
    }
    v10 = RawInputManagerDeviceObjectResolveHandle(a2, 3u, 1, (PVOID *)&v40);
    if ( v10 < 0 )
    {
LABEL_55:
      RIMUnlockExclusive((unsigned __int64 *)v11 + 13);
      ObfDereferenceObject(v11);
      goto LABEL_56;
    }
    v38 = v40;
    v15 = v40 + 72;
    if ( !v40 )
    {
      v15 = 0LL;
    }
    if ( *((_DWORD *)v15 + 12) != 2
      || (*((_DWORD *)v15 + 46) & 0x80u) != 0
      || (*((_DWORD *)v15 + 42) & 0x2000) != 0
      || (v16 = v15 + 1360, *((_DWORD *)v15 + 340)) )
    {
      v10 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v28 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v28 = 0;
      }
      v29 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v28 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v30 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v13);
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v28,
          v29,
          *(void **)(v30 + 20520),
          3u,
          1u,
          0x8Au,
          (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
      }
    }
    else
    {
      v10 = RIMGetDeviceObjectPointer((UNICODE_STRING *)v15 + 12, v13, v14, &Handle, &v44, (PDEVICE_OBJECT *)&Object);
      if ( v10 >= 0 )
      {
        v17 = (_DEVICE_OBJECT *)Object;
        v42 = Object;
        ObfReferenceObject(Object);
        v10 = RIMGetDeviceLocationInfo(v17, (__int64)(v15 + 2144));
        if ( v10 < 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4740);
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v19 = 1, WPP_GLOBAL_Control->Level < 3u) )
          {
            v19 = 0;
          }
          v20 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v21 = W32GetUserSessionState(&WPP_RECORDER_INITIALIZED, v18);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v19,
              v20,
              *(void **)(v21 + 20520),
              3u,
              1u,
              0x8Bu,
              (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids);
          }
          v10 = 0;
          v16 = v15 + 1360;
        }
        *v16 = 1;
        RIMReadDigitizerToMonitorMappings((const UNICODE_STRING *)v15, (__int64)v16);
        v45 = 0LL;
        v24 = RIMGetQDCActivePathsData((unsigned int *)&v45, v22, v23);
        rimFindMonitorForDigitizerWithQDCData((__int64)v15, (__int64)v24, 0LL);
        RIMSetDeviceOutputConfig((struct RIMDEV *)v15, 0LL, 0LL, (__int64)v24);
        RIMFreeQDCActivePathsData((__int64)v24);
        if ( a4 )
        {
          if ( *((_QWORD *)v15 + 60) || *((_DWORD *)v15 + 340) )
          {
            v25 = *((_QWORD *)v15 + 171);
          }
          else
          {
            v25 = -1LL;
          }
          if ( a3 )
          {
            if ( (unsigned __int64)a4 >= MmUserProbeAddress )
            {
              a4 = (_QWORD *)MmUserProbeAddress;
            }
            *a4 = v25;
            v26 = v38;
            v27 = v42;
            goto LABEL_38;
          }
          *a4 = v25;
        }
        v27 = v42;
        v26 = v38;
LABEL_38:
        ZwClose(Handle);
        ObfDereferenceObject(v44);
        ObfDereferenceObject(v27);
LABEL_47:
        ObfDereferenceObject(v26);
        goto LABEL_55;
      }
    }
    v26 = v38;
    goto LABEL_47;
  }
LABEL_56:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v34 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v34 = 0;
  }
  v35 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v36 = W32GetUserSessionState(WPP_GLOBAL_Control, v9);
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v34,
      v35,
      *(void **)(v36 + 20520),
      4u,
      1u,
      0x8Du,
      (GUID *)&WPP_f956a81fc432330409c3e087763cb35d_Traceguids,
      v10);
  }
  return (unsigned int)v10;
}
