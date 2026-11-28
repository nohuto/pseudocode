/*
 * XREFs of ?PmSetVolumeManagerAltitude@@YAJPEAU_VOLUME_MANAGER@@@Z @ 0x140026EC0
 * Callers:
 *     ?PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z @ 0x14000F5CC (-PmVolumeManagerArrival@@YAJPEAU_CONTROL_EXTENSION@@PEAU_UNICODE_STRING@@@Z.c)
 * Callees:
 *     Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledDeviceUsageNoInline @ 0x14000F7F0 (Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x1400126B0 (__security_check_cookie.c)
 */

__int64 __fastcall PmSetVolumeManagerAltitude(struct _VOLUME_MANAGER *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rsi
  NTSTATUS DevicePropertyData; // ebx
  PWCH Buffer; // r9
  __int64 v6; // rcx
  unsigned int v7; // eax
  ULONG ResultLength; // [rsp+48h] [rbp-29h] BYREF
  ULONG Type; // [rsp+4Ch] [rbp-25h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-21h]
  HANDLE KeyHandle; // [rsp+58h] [rbp-19h] BYREF
  _UNICODE_STRING ValueName; // [rsp+60h] [rbp-11h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-1h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+A0h] [rbp+2Fh] BYREF
  int v16; // [rsp+A4h] [rbp+33h]
  int v17; // [rsp+A8h] [rbp+37h]
  int v18; // [rsp+ACh] [rbp+3Bh]

  KeyHandle = 0LL;
  v2 = *((_QWORD *)a1 + 6);
  v3 = *((_QWORD *)PmControlObject + 8);
  Type = 0;
  Handle = 0LL;
  ValueName = 0LL;
  ResultLength = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DevicePropertyData = IoGetDevicePropertyData(
                         *(PDEVICE_OBJECT *)(v2 + 8),
                         &DEVPKEY_Device_Service,
                         0,
                         0,
                         0,
                         0LL,
                         &ResultLength,
                         &Type);
  if ( DevicePropertyData == -1073741789 )
  {
    ValueName.Buffer = (PWCH)ExAllocatePool2(64LL, ResultLength, 1163291984LL);
    Buffer = ValueName.Buffer;
    if ( !ValueName.Buffer )
    {
      DevicePropertyData = -1073741670;
      goto LABEL_18;
    }
    v6 = *((_QWORD *)a1 + 6);
    ValueName.MaximumLength = ResultLength;
    ValueName.Length = ResultLength - 2;
    DevicePropertyData = IoGetDevicePropertyData(
                           *(PDEVICE_OBJECT *)(v6 + 8),
                           &DEVPKEY_Device_Service,
                           0,
                           0,
                           ResultLength,
                           ValueName.Buffer,
                           &ResultLength,
                           &Type);
  }
  if ( DevicePropertyData >= 0 )
  {
    DevicePropertyData = IoOpenDriverRegistryKey(*(_QWORD *)(v3 + 8), 0LL, 131097LL);
    if ( DevicePropertyData >= 0 )
    {
      ObjectAttributes.RootDirectory = Handle;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)VolmgrAltitudes;
      ObjectAttributes.Attributes = 576;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      DevicePropertyData = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      ZwClose(Handle);
      if ( DevicePropertyData >= 0 )
      {
        DevicePropertyData = ZwQueryValueKey(
                               KeyHandle,
                               &ValueName,
                               KeyValuePartialInformation,
                               KeyValueInformation,
                               0x10u,
                               &ResultLength);
        ZwClose(KeyHandle);
        if ( DevicePropertyData >= 0 && v16 == 4 && v17 == 4 )
        {
          v7 = v18;
        }
        else
        {
          v7 = 31;
          v18 = 31;
        }
        *((_DWORD *)a1 + 14) = v7;
        if ( v7 > 0x20 )
          *((_DWORD *)a1 + 14) = 31;
        if ( (unsigned int)Feature_PartmgrFixVolumeManagerRegistration__private_IsEnabledDeviceUsageNoInline() )
          DevicePropertyData = 0;
      }
    }
  }
  Buffer = ValueName.Buffer;
LABEL_18:
  if ( Buffer )
    ExFreePoolWithTag(Buffer, 0);
  return (unsigned int)DevicePropertyData;
}
