/*
 * XREFs of MicrocodeLogRegistry
 * Callers:
 *     HalpMcUpdatePostUpdate
 * Callees:
 *     __security_check_cookie
 *     PrpWriteLogsToRegistry
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 MicrocodeLogRegistry()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  NTSTATUS v2; // eax
  UNICODE_STRING v4; // [rsp+20h] [rbp-E0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-D0h] BYREF
  char v6; // [rsp+40h] [rbp-C0h] BYREF

  *(_QWORD *)&v4.Length = 0x1000000LL;
  v0 = 0;
  v4.Buffer = (wchar_t *)&v6;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\REGISTRY\\MACHINE\\HARDWARE\\DESCRIPTION\\SYSTEM\\CENTRALPROCESSOR\\0");
  RtlCopyUnicodeString(&v4, &DestinationString);
  DestinationString = v4;
  v2 = PrpWriteLogsToRegistry(v1, &DestinationString);
  if ( v2 < 0 )
  {
    return (unsigned int)v2;
  }
  return v0;
}
