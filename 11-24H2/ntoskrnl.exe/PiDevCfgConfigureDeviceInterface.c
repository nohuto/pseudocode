/*
 * XREFs of PiDevCfgConfigureDeviceInterface
 * Callers:
 *     PiDevCfgConfigureDeviceInterfaceCallback
 *     PiDevCfgConfigureDeviceInterfaces
 * Callees:
 *     _CmOpenDeviceInterfaceRegKey
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 *     PiDevCfgCopyObjectProperties
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgConfigureDeviceInterface(WCHAR *a1, void *a2, __int64 a3)
{
  NTSTATUS v6; // eax
  __int64 v7; // r9
  int v8; // ebx
  NTSTATUS v9; // eax
  __int64 v10; // r9
  __int64 v12; // r8
  SIZE_T NumberOfBytes; // [rsp+20h] [rbp-49h]
  int NumberOfBytesa; // [rsp+20h] [rbp-49h]
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  HANDLE KeyHandle; // [rsp+D8h] [rbp+6Fh] BYREF
  HANDLE Handle; // [rsp+E8h] [rbp+7Fh] BYREF

  Handle = 0LL;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"Device");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v6 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v8 = v6;
  if ( v6 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v6 < 0 )
    {
      goto LABEL_7;
    }
    v8 = CmOpenDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, 50, v7, 0xF003Fu, 1, &Handle, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_7;
    }
    v8 = PiDevCfgCopyDeviceKeys(KeyHandle, Handle, v12, a3);
    if ( v8 < 0 )
    {
      goto LABEL_7;
    }
    ZwClose(KeyHandle);
    KeyHandle = 0LL;
    ZwClose(Handle);
    Handle = 0LL;
  }
  RtlInitUnicodeString(&DestinationString, L"Properties");
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &DestinationString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = a2;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v9 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  v8 = v9;
  if ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    v8 = 0;
  }
  else if ( v9 >= 0 )
  {
    v8 = CmOpenDeviceInterfaceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, 48, v10, 0xF003Fu, 0, &Handle, 0LL);
    if ( v8 >= 0 )
    {
      v8 = PiDevCfgCopyObjectProperties(
             *(_QWORD **)&PiPnpRtlCtx,
             0LL,
             0,
             (char *)a2,
             NumberOfBytes,
             a1,
             3,
             (char *)Handle,
             0LL,
             0LL,
             0);
      if ( v8 >= 0 )
      {
        v8 = PiDevCfgCopyDeviceProperties(KeyHandle, Handle, a1, 3u, NumberOfBytesa, a3);
      }
    }
  }
LABEL_7:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v8;
}
