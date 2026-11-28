/*
 * XREFs of GetAppContainerNamedObjectPath @ 0x1800C1420
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800C1530 (RtlStringCchCopyW.c)
 */

BOOL __cdecl GetAppContainerNamedObjectPath(
        HANDLE Token,
        PSID AppContainerSid,
        ULONG ObjectPathLength,
        LPWSTR ObjectPath,
        PULONG ReturnLength)
{
  __int64 v5; // rbx
  NTSTATUS AppContainerNamedObjectPath; // eax
  NTSTATUS v8; // ecx
  int v10; // ebx
  _UNICODE_STRING ObjectPatha; // [rsp+20h] [rbp-18h] BYREF

  v5 = ObjectPathLength;
  ObjectPatha = 0LL;
  if ( !ReturnLength )
  {
    v8 = -1073741811;
    goto LABEL_6;
  }
  if ( !ObjectPath && ObjectPathLength )
  {
    v8 = -1073741776;
    goto LABEL_6;
  }
  AppContainerNamedObjectPath = RtlGetAppContainerNamedObjectPath(Token, AppContainerSid, 1u, &ObjectPatha);
  if ( AppContainerNamedObjectPath < 0 )
  {
    v8 = AppContainerNamedObjectPath;
    goto LABEL_6;
  }
  if ( !ObjectPatha.Buffer )
  {
    v8 = -1073700352;
LABEL_6:
    BaseSetLastNTError(v8);
    return 0;
  }
  *ReturnLength = ObjectPatha.MaximumLength >> 1;
  if ( ObjectPatha.MaximumLength > (unsigned __int64)(2 * v5) )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = -1073741789;
    goto LABEL_6;
  }
  v10 = RtlStringCchCopyW(ObjectPath, v5);
  if ( v10 < 0 )
  {
    RtlFreeUnicodeString(&ObjectPatha);
    v8 = v10;
    goto LABEL_6;
  }
  RtlFreeUnicodeString(&ObjectPatha);
  return 1;
}
