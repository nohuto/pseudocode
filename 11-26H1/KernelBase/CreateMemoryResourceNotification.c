/*
 * XREFs of CreateMemoryResourceNotification @ 0x180101670
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

HANDLE __stdcall CreateMemoryResourceNotification(MEMORY_RESOURCE_NOTIFICATION_TYPE NotificationType)
{
  const WCHAR *v1; // rdx
  int v2; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+78h] [rbp+18h] BYREF

  EventHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( NotificationType )
  {
    if ( NotificationType != HighMemoryResourceNotification )
    {
      RtlSetLastWin32Error(0x57u);
      return 0LL;
    }
    v1 = L"\\KernelObjects\\HighMemoryCondition";
  }
  else
  {
    v1 = L"\\KernelObjects\\LowMemoryCondition";
  }
  RtlInitUnicodeString(&DestinationString, v1);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 0;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v2 = NtOpenEvent(&EventHandle, 0x100001u, &ObjectAttributes);
  if ( v2 >= 0 )
    return EventHandle;
  BaseSetLastNTError(v2);
  return 0LL;
}
