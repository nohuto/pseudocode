/*
 * XREFs of Controller_WdfEvtDeviceAdd
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Command_Create
 *     Controller_AddControllerToGlobalControllerList
 *     Controller_ConfigureS0IdleSettings
 *     Controller_ConfigureSxWakeSettings
 *     Controller_Create
 *     Controller_CreateWdfDevice
 *     Controller_ExecuteDSM
 *     Controller_QueryControllerCapabilitiesFromACPI
 *     Device_IsSecureDevice
 *     DeviceSlot_Create
 *     Etw_ControllerCreate
 *     IntelPptFilter_Create
 *     Interrupter_Create
 *     IoControl_Create
 *     memset
 *     Register_Create
 *     RootHub_Create
 *     SecureChannel_Create
 *     Wmi_Create
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DD
 */

__int64 __fastcall Controller_WdfEvtDeviceAdd(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // ebx
  USHORT v5; // r9
  __int64 v7; // r15
  _DEVICE_OBJECT *v8; // rax
  NTSTATUS DevicePropertyData; // eax
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 *v13; // rcx
  __int64 *v14; // rax
  __int64 v15; // rcx
  PVOID Data; // [rsp+28h] [rbp-D8h]
  PULONG RequiredSize; // [rsp+30h] [rbp-D0h]
  __int64 *v18; // [rsp+40h] [rbp-C0h] BYREF
  RECORDER_LOG RecorderLog; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Type; // [rsp+58h] [rbp-A8h] BYREF
  ULONG v22; // [rsp+5Ch] [rbp-A4h] BYREF
  int v23; // [rsp+60h] [rbp-A0h] BYREF
  RECORDER_LOG_CREATE_PARAMS CreateParams; // [rsp+68h] [rbp-98h] BYREF
  wchar_t v25[200]; // [rsp+A0h] [rbp-60h] BYREF

  *(_OWORD *)CreateParams.LogIdentifier = 0LL;
  *(_QWORD *)&CreateParams.Size = 56LL;
  CreateParams.LogIdentifier[0] = 0;
  CreateParams.LogIdentifierSize = 16;
  CreateParams.LogIdentifierAppendValue = 0LL;
  *(_DWORD *)&CreateParams.LogIdentifierAppendValueSet = 0;
  CreateParams.UseTimeStamp = WppRecorderUseDefault;
  CreateParams.PreciseTimeStamp = WppRecorderUseDefault;
  CreateParams.TotalBufferSize = 1024;
  CreateParams.ErrorPartitionSize = 200;
  v20 = 0LL;
  RecorderLog = 0LL;
  v23 = 0;
  v22 = 0;
  Type = 0;
  v18 = 0LL;
  imp_WppRecorderLogCreate(WPP_GLOBAL_Control, &CreateParams, &RecorderLog);
  v3 = ((__int64 (__fastcall *)(__int64, __int64))qword_140070D88)(UcxDriverGlobals, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_5;
    }
    v5 = 10;
    goto LABEL_4;
  }
  v4 = Controller_CreateWdfDevice(a2, RecorderLog, &v20, (unsigned int *)&v23);
  if ( v4 < 0 )
  {
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v20,
         off_1400702C0);
  if ( Device_IsSecureDevice(v7) )
  {
    memset(v25, 0, sizeof(v25));
    v22 = 0;
    Type = 0;
    v8 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                             WdfDriverGlobals,
                             v20);
    DevicePropertyData = IoGetDevicePropertyData(v8, &DEVPKEY_Device_InstanceId, 0, 0, 0x190u, v25, &v22, &Type);
    if ( DevicePropertyData < 0 || Type != 18 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(RequiredSize) = Type;
        LODWORD(Data) = DevicePropertyData;
        WPP_RECORDER_SF_DD(
          RecorderLog,
          2u,
          4u,
          0xBu,
          (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids,
          Data,
          RequiredSize);
      }
      v25[0] = 0;
    }
    v3 = SecureChannel_Create((LARGE_INTEGER)v7, v25, (LARGE_INTEGER **)(v7 + 96));
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 12;
LABEL_4:
        LODWORD(Data) = v3;
        WPP_RECORDER_SF_d(RecorderLog, 2u, 4u, v5, (LPGUID)&WPP_718a992ea4b836d485a9fdb068624f6e_Traceguids, Data);
        goto LABEL_5;
      }
      goto LABEL_5;
    }
  }
  v3 = Controller_Create(v20, RecorderLog, v23, (__int64 *)&v18);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 13;
      goto LABEL_4;
    }
LABEL_5:
    if ( v18 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, v18[1]);
    }
    return (unsigned int)v4;
  }
  v10 = v18;
  *(_OWORD *)((char *)v18 + 180) = *(_OWORD *)(v7 + 24);
  *(_OWORD *)((char *)v10 + 196) = *(_OWORD *)(v7 + 40);
  *(_OWORD *)((char *)v10 + 212) = *(_OWORD *)(v7 + 56);
  *(_OWORD *)((char *)v10 + 228) = *(_OWORD *)(v7 + 72);
  *(_QWORD *)(v7 + 8) = v18;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    v18[1],
    Controller_WdfEvtDeviceAdd,
    372LL,
    "onecore\\drivers\\wdm\\usb\\usb3\\usbxhci\\sys\\controller.c");
  v3 = IoControl_Create(v20, (__int64)v18, (__int64 **)v18 + 10);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 14;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v3 = Register_Create((__int64)v18, (__int64 **)v18 + 11);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 15;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v3 = Interrupter_Create(v20, (__int64)v18, v18 + 16);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 16;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v3 = DeviceSlot_Create(v11, (__int64)v18, (__int64 **)v18 + 17);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 17;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v3 = Command_Create(v12, (__int64)v18, v18 + 18);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 18;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v13 = v18 + 21;
  if ( (v18[92] & 0x800000) != 0 )
  {
    v3 = IntelPptFilter_Create(v20, (__int64)v18, v18 + 21);
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 19;
        goto LABEL_4;
      }
      goto LABEL_5;
    }
  }
  else
  {
    *v13 = 0LL;
  }
  v3 = RootHub_Create((__int64)v13, (__int64)v18, (__int64 **)v18 + 19);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 20;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  v3 = Wmi_Create(v20, (__int64)v18, v18 + 20);
  v4 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 21;
      goto LABEL_4;
    }
    goto LABEL_5;
  }
  *(_QWORD *)v7 = g_UsbXhciTriageInfo;
  Controller_ConfigureS0IdleSettings(v18);
  Controller_ConfigureSxWakeSettings(v18);
  KeInitializeSpinLock((PKSPIN_LOCK)v18 + 5);
  v14 = v18 + 6;
  v18[7] = (__int64)(v18 + 6);
  *v14 = (__int64)v14;
  *((_DWORD *)v18 + 16) = 0;
  *((_DWORD *)v18 + 198) = 5;
  Controller_AddControllerToGlobalControllerList(v18);
  Etw_ControllerCreate(v15, (__int64)v18);
  Controller_QueryControllerCapabilitiesFromACPI((__int64)v18);
  if ( (v18[93] & 1) != 0 )
  {
    Controller_ExecuteDSM(v18, &GUID_DSM_ENABLE_KBL_WORKAROUNDS, 1, 1, 0LL, 0);
  }
  return (unsigned int)v4;
}
