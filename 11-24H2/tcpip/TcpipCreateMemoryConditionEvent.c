/*
 * XREFs of TcpipCreateMemoryConditionEvent @ 0x1401438C0
 * Callers:
 *     InitializeMemoryUsageTracking @ 0x14014368C (InitializeMemoryUsageTracking.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpipCreateMemoryConditionEvent(PCWSTR SourceString, PVOID *a2)
{
  NTSTATUS v3; // ebx
  NTSTATUS v4; // eax
  HANDLE v5; // rcx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  HANDLE EventHandle; // [rsp+88h] [rbp+18h] BYREF
  PVOID Object; // [rsp+90h] [rbp+20h] BYREF

  *a2 = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenEvent(&EventHandle, 1u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    Object = 0LL;
    v4 = ObReferenceObjectByHandle(EventHandle, 1u, 0LL, 0, &Object, 0LL);
    v5 = EventHandle;
    v3 = v4;
    *a2 = Object;
    ZwClose(v5);
  }
  return (unsigned int)v3;
}
