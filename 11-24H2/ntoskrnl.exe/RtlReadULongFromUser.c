/*
 * XREFs of RtlReadULongFromUser
 * Callers:
 *     NtSetInformationToken
 *     NtSetSystemInformation
 *     PoGetRequester
 *     PspWow64ReadOrWriteThreadCpuArea
 * Callees:
 *     ProbeForRead
 */

__int64 __fastcall RtlReadULongFromUser(unsigned int *a1)
{
  ProbeForRead(a1, 4uLL, 1u);
  return *a1;
}
