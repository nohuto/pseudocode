/*
 * XREFs of ?CreateShutdownEvent@@YAJPEBGKPEAPEAX@Z
 * Callers:
 *     ?InitiateWin32kCleanup@@YAXXZ
 *     RawInputThread
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     W32GetCurrentWin32kSessionId
 */

NTSTATUS __fastcall CreateShutdownEvent(const unsigned __int16 *a1, int a2, void **a3)
{
  unsigned int CurrentWin32kSessionId; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SourceString[256]; // [rsp+70h] [rbp-90h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  DestinationString = 0LL;
  CurrentWin32kSessionId = W32GetCurrentWin32kSessionId();
  RtlStringCchPrintfW(SourceString, 256LL, L"\\Sessions\\%ld\\BaseNamedObjects\\%ws", CurrentWin32kSessionId, a1);
  RtlInitUnicodeString(&DestinationString, SourceString);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = a2 | 0x240;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  return ZwCreateEvent(a3, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
}
