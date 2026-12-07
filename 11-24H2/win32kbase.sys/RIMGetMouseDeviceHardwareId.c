/*
 * XREFs of RIMGetMouseDeviceHardwareId
 * Callers:
 *     RIMCreateDev
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     RIMGetDeviceObjectPointer
 *     RIMGetPointerDevicePDO
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall RIMGetMouseDeviceHardwareId(__int64 a1)
{
  unsigned __int16 v1; // si
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // rcx
  int v7; // ebx
  _DEVICE_OBJECT *v8; // r14
  NTSTATUS DevicePropertyData; // eax
  __int64 v10; // rax
  __int16 v11; // ax
  char v12; // di
  char v13; // si
  __int64 v14; // rax
  char v16; // di
  char v17; // si
  __int64 UserSessionState; // rax
  PVOID Data; // [rsp+28h] [rbp-38h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  PVOID v21; // [rsp+50h] [rbp-10h] BYREF
  PVOID Object; // [rsp+A0h] [rbp+40h] BYREF
  ULONG Type; // [rsp+A8h] [rbp+48h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+B0h] [rbp+50h] BYREF
  HANDLE Handle; // [rsp+B8h] [rbp+58h] BYREF

  v1 = 200;
  Object = 0LL;
  v21 = 0LL;
  Handle = 0LL;
  v3 = Win32AllocPoolZInitImpl(256LL, 0xC8uLL, 1684630869LL);
  *(_QWORD *)(a1 + 904) = v3;
  if ( v3 )
  {
    *(_DWORD *)(a1 + 896) = 13107200;
    v7 = RIMGetDeviceObjectPointer((UNICODE_STRING *)(a1 + 192), v4, v5, &Handle, &v21, (PDEVICE_OBJECT *)&Object);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v6 = WPP_GLOBAL_Control->Flags[0], (v6 & 1) == 0)
        || (v16 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v16 = 0;
      }
      v17 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v16 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        UserSessionState = W32GetUserSessionState(v6, v4, v5);
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v16,
          v17,
          *(void **)(UserSessionState + 20520),
          3u,
          1u,
          0xBu,
          (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
          v7);
      }
    }
    else
    {
      v8 = (_DEVICE_OBJECT *)Object;
      ObfReferenceObject(Object);
      Pdo = 0LL;
      v7 = RIMGetPointerDevicePDO(v8, &Pdo);
      if ( v7 >= 0 )
      {
        while ( 1 )
        {
          LODWORD(Object) = v1;
          Data = *(PVOID *)(a1 + 904);
          Type = 0;
          DevicePropertyData = IoGetDevicePropertyData(
                                 Pdo,
                                 &DEVPKEY_Device_HardwareIds,
                                 0,
                                 0,
                                 v1,
                                 Data,
                                 (PULONG)&Object,
                                 &Type);
          v7 = DevicePropertyData;
          if ( DevicePropertyData != STATUS_BUFFER_TOO_SMALL )
          {
            break;
          }
          GreDeleteFastMutex(*(char **)(a1 + 904));
          v1 = (unsigned __int16)Object;
          v10 = Win32AllocPoolZInitImpl(256LL, (unsigned __int16)Object, 1684630869LL);
          *(_QWORD *)(a1 + 904) = v10;
          if ( !v10 )
          {
            v7 = -1073741801;
            goto LABEL_9;
          }
          *(_WORD *)(a1 + 898) = v1;
          *(_WORD *)(a1 + 896) = 0;
        }
        if ( DevicePropertyData >= 0 )
        {
          v11 = (__int16)Object;
          *(_WORD *)(a1 + 896) = (_WORD)Object;
          *(_WORD *)(a1 + 898) = v11;
        }
LABEL_9:
        ObfDereferenceObject(Pdo);
      }
      ZwClose(Handle);
      ObfDereferenceObject(v21);
      ObfDereferenceObject(v8);
    }
  }
  else
  {
    v7 = -1073741801;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v12 = 0;
  }
  v13 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
  if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v14 = W32GetUserSessionState(WPP_GLOBAL_Control, v4, v5);
    LODWORD(v20) = v7;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v12,
      v13,
      *(void **)(v14 + 20520),
      4u,
      1u,
      0xCu,
      (GUID *)&WPP_6c6be39069f636cb578478273efcb8e3_Traceguids,
      v20);
  }
  return (unsigned int)v7;
}
