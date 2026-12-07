/*
 * XREFs of PspShutdownCsrProcess
 * Callers:
 *     PspTerminateSiloSubsystemProcesses
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KeWaitForSingleObject
 *     KiUnstackDetachProcess
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsInvokeWin32Callout
 *     PsTerminateProcess
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateEvent
 *     ZwOpenEvent
 *     ZwSetEvent
 *     ZwWaitForSingleObject
 */

NTSTATUS __fastcall PspShutdownCsrProcess(_EJOB *a1, unsigned int a2, _KPROCESS *a3)
{
  _EJOB *v4; // rdi
  int v5; // edi
  HANDLE v6; // rcx
  NTSTATUS result; // eax
  unsigned int v8; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE Handle; // [rsp+38h] [rbp-C8h] BYREF
  HANDLE EventHandle; // [rsp+40h] [rbp-C0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-B8h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-78h] BYREF
  wchar_t pszDest[120]; // [rsp+C0h] [rbp-40h] BYREF

  Handle = 0LL;
  *(&ObjectAttributes.Attributes + 1) = 0;
  EventHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  v8 = a2;
  memset(&ApcState, 0, sizeof(ApcState));
  DestinationString = 0LL;
  v4 = PsAttachSiloToCurrentThread(a1);
  RtlStringCchPrintfW(pszDest, 0x78uLL, L"\\Sessions\\%d\\BaseNamedObjects\\EventShutdownCSRSS", v8);
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ZwOpenEvent(&EventHandle, 0x1F0003u, &ObjectAttributes);
  RtlStringCchPrintfW(pszDest, 0x78uLL, L"\\Sessions\\%d\\BaseNamedObjects\\EventRitExited", v8);
  RtlInitUnicodeString(&DestinationString, pszDest);
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_OPENIF|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwCreateEvent(&Handle, 0x1F0003u, &ObjectAttributes, NotificationEvent, 0) < 0 )
  {
    Handle = 0LL;
  }
  PsDetachSiloFromCurrentThread(v4);
  KeStackAttachProcess(a3, &ApcState);
  v5 = PsInvokeWin32Callout(31, 0LL, 1, (__int64)&v8);
  KiUnstackDetachProcess((__int64)&ApcState, 0);
  if ( EventHandle )
  {
    ZwSetEvent(EventHandle, 0LL);
    ZwClose(EventHandle);
    EventHandle = 0LL;
  }
  v6 = Handle;
  if ( Handle )
  {
    if ( v5 >= 0 )
    {
      ZwWaitForSingleObject(Handle, 0, 0LL);
      v6 = Handle;
    }
    ZwClose(v6);
    Handle = 0LL;
  }
  result = PsTerminateProcess(&a3->Header.Lock, -1073741077);
  if ( result >= 0 )
  {
    return KeWaitForSingleObject(a3, Executive, 0, 0, 0LL);
  }
  return result;
}
