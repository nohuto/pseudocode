/*
 * XREFs of ExpInitializeCallbacks
 * Callers:
 *     ExpInitSystemPhase1
 * Callees:
 *     __security_check_cookie
 *     ExCreateCallback
 *     memset_0
 *     NtClose
 *     NtCreateDirectoryObject
 *     ObCreateObjectType
 *     RtlInitUnicodeString
 */

char ExpInitializeCallbacks()
{
  unsigned int v0; // ebx
  PCALLBACK_OBJECT *v1; // rcx
  _QWORD DestinationString[3]; // [rsp+20h] [rbp-91h] BYREF
  HANDLE DirectoryHandle; // [rsp+38h] [rbp-79h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-71h] BYREF
  _DWORD v6[3]; // [rsp+78h] [rbp-39h] BYREF
  __int128 v7; // [rsp+84h] [rbp-2Dh]
  int v8; // [rsp+94h] [rbp-1Dh]
  int v9; // [rsp+9Ch] [rbp-15h]
  __int64 (__fastcall *v10)(); // [rsp+C0h] [rbp+Fh]

  *(&ObjectAttributes.Attributes + 1) = 0;
  DirectoryHandle = 0LL;
  ExpCallbackListLock = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  qword_140EFAFA8 = (__int64)&ExpCallbackListHead;
  ExpCallbackListHead = (__int64)&ExpCallbackListHead;
  *(_OWORD *)&DestinationString[1] = 0LL;
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"Callback");
  memset_0(v6, 0, 0x78uLL);
  BYTE2(v6[0]) |= 4u;
  LOWORD(v6[0]) = 120;
  v6[2] = 256;
  v10 = ExpDeleteCallback;
  v9 = 512;
  v7 = ExpCallbackMapping;
  v8 = 2031617;
  if ( (int)ObCreateObjectType((const UNICODE_STRING *)&DestinationString[1], v6, 0LL, &ExCallbackObjectType) < 0 )
  {
    return 0;
  }
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], L"\\Callback");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.SecurityQualityOfService = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
  ObjectAttributes.SecurityDescriptor = (PVOID)SePublicDefaultSd;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
  if ( NtCreateDirectoryObject(&DirectoryHandle, 0xF000Fu, &ObjectAttributes) < 0 )
  {
    return 0;
  }
  NtClose(DirectoryHandle);
  LOWORD(ExpCallbackEvent.Header.Lock) = 0;
  ExpCallbackEvent.Header.SignalState = 0;
  ExpCallbackEvent.Header.WaitListHead.Blink = &ExpCallbackEvent.Header.WaitListHead;
  v0 = 0;
  ExpCallbackEvent.Header.WaitListHead.Flink = &ExpCallbackEvent.Header.WaitListHead;
  ExpCallbackEvent.Header.Size = 6;
  while ( ExpInitializeCallback[2 * v0] )
  {
    RtlInitUnicodeString((PUNICODE_STRING)&DestinationString[1], (PCWSTR)ExpInitializeCallback[2 * v0 + 1]);
    v1 = (PCALLBACK_OBJECT *)ExpInitializeCallback[2 * v0];
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_PERMANENT|OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&DestinationString[1];
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    if ( ExCreateCallback(v1, &ObjectAttributes, 1u, 1u) < 0 )
    {
      return 0;
    }
    ++v0;
  }
  return 1;
}
