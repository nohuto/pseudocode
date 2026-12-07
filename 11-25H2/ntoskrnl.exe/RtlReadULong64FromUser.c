/*
 * XREFs of RtlReadULong64FromUser
 * Callers:
 *     EtwpWriteUserEvent
 *     MmAllocateVirtualMemory
 *     NtSetSystemInformation
 *     PoGetRequester
 *     PspWow64ReadOrWriteThreadCpuArea
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall RtlReadULong64FromUser(volatile void *a1)
{
  ProbeForRead(a1, 8uLL, 1u);
  return *(_QWORD *)a1;
}
