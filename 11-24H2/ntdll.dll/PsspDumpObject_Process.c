/*
 * XREFs of PsspDumpObject_Process
 * Callers:
 *     <none>
 * Callees:
 *     NtQueryInformationProcess
 */

NTSTATUS __fastcall PsspDumpObject_Process(void *a1, _QWORD *a2, unsigned int a3, ULONG *ReturnLength)
{
  *ReturnLength = 0;
  if ( a3 < 0x40 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  *a2 = 64LL;
  return NtQueryInformationProcess(a1, ProcessBasicInformation, a2, 0x40u, ReturnLength);
}
