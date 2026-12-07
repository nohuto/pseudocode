/*
 * XREFs of PortpOpenParametersKey
 * Callers:
 *     PortGetBusyPauseTimeValue
 *     PortGetBusyRetryCountValue
 *     PortGetIoLatencyCapValue
 *     PortGetIoTimeoutValue
 *     PortGetKeepAliveTimeoutValue
 *     PortOpenDeviceKey
 *     PortReadStorageBusType
 * Callees:
 *     <none>
 */

HANDLE __fastcall PortpOpenParametersKey(UNICODE_STRING *a1)
{
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+70h] [rbp+10h] BYREF
  HANDLE v5; // [rsp+78h] [rbp+18h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  KeyHandle = 0LL;
  v5 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = a1;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  DestinationString = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    return KeyHandle;
  }
  RtlInitUnicodeString(&DestinationString, L"Parameters");
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&v5, KEY_READ, &ObjectAttributes) < 0 )
  {
    return KeyHandle;
  }
  ZwClose(KeyHandle);
  return v5;
}
