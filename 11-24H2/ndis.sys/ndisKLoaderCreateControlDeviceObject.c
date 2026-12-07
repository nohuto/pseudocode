/*
 * XREFs of ?ndisKLoaderCreateControlDeviceObject@@YAPEAU_DEVICE_OBJECT@@PEAU_DRIVER_OBJECT@@@Z
 * Callers:
 *     DriverEntry
 * Callees:
 *     __security_check_cookie
 *     Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline
 *     WdmlibIoCreateDeviceSecure
 *     WPP_RECORDER_SF_d
 */

PDEVICE_OBJECT __fastcall ndisKLoaderCreateControlDeviceObject(struct _DRIVER_OBJECT *a1)
{
  _DRIVER_OBJECT *v1; // rbx
  ULONG v2; // r9d
  NTSTATUS v3; // eax
  NTSTATUS v4; // ecx
  unsigned __int16 v5; // r9
  ULONG MessageGuid; // [rsp+28h] [rbp-89h]
  BOOLEAN v8; // [rsp+30h] [rbp-81h]
  char v9[8]; // [rsp+30h] [rbp-81h]
  const GUID *v10; // [rsp+40h] [rbp-71h]
  PDEVICE_OBJECT DeviceObject; // [rsp+58h] [rbp-59h] BYREF
  UNICODE_STRING DeviceName; // [rsp+60h] [rbp-51h] BYREF
  UNICODE_STRING DefaultSDDLString; // [rsp+70h] [rbp-41h] BYREF
  UNICODE_STRING SymbolicLinkName; // [rsp+80h] [rbp-31h] BYREF
  _OWORD v15[2]; // [rsp+90h] [rbp-21h] BYREF
  __int64 v16; // [rsp+B0h] [rbp-1h]
  _OWORD v17[2]; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+27h]
  _OWORD v19[2]; // [rsp+E0h] [rbp+2Fh] BYREF

  v1 = (_DRIVER_OBJECT *)ndisDriverObject;
  DeviceObject = 0LL;
  v19[0] = *(_OWORD *)L"\\Device\\kloader";
  DeviceName.Buffer = (wchar_t *)v19;
  *(_QWORD *)&DeviceName.Length = 2097182LL;
  v19[1] = *(_OWORD *)L"kloader";
  *(_QWORD *)&SymbolicLinkName.Length = 2621478LL;
  SymbolicLinkName.Buffer = (wchar_t *)v15;
  v15[0] = *(_OWORD *)L"\\DosDevices\\kloader";
  v16 = *(_QWORD *)L"der";
  v15[1] = *(_OWORD *)L"ces\\kloader";
  if ( (unsigned int)Feature_NDPQualityFall26__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)&DefaultSDDLString.Length = 2621478LL;
    DefaultSDDLString.Buffer = (wchar_t *)v17;
    v17[0] = *(_OWORD *)L"O:SYD:P(A;;GA;;;UD)";
    v18 = *(_QWORD *)L"UD)";
    v17[1] = *(_OWORD *)L"A;;GA;;;UD)";
    v3 = WdmlibIoCreateDeviceSecure(v1, 0, &DeviceName, v2, MessageGuid, v8, &DefaultSDDLString, v10, &DeviceObject);
  }
  else
  {
    v3 = WdmlibIoCreateDeviceSecure(
           v1,
           0,
           &DeviceName,
           v2,
           MessageGuid,
           v8,
           &SDDL_DEVOBJ_SYS_ALL_ADM_RWX_WORLD_RW_RES_R,
           v10,
           &DeviceObject);
  }
  v4 = v3;
  if ( v3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 10;
LABEL_10:
      *(_DWORD *)v9 = v4;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        v5,
        (LPGUID)&WPP_3465ea5e5da731d02fa38c833e9214b5_Traceguids,
        *(_QWORD *)v9);
      return 0LL;
    }
    return 0LL;
  }
  DeviceObject->StackSize = 2;
  DeviceObject->Flags |= 4u;
  v4 = IoCreateSymbolicLink(&SymbolicLinkName, &DeviceName);
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 11;
      goto LABEL_10;
    }
    return 0LL;
  }
  DeviceObject->Flags &= ~0x80u;
  return DeviceObject;
}
