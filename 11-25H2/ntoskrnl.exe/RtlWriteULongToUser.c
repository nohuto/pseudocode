/*
 * XREFs of RtlWriteULongToUser
 * Callers:
 *     EtwQueryPerformanceTraceInformation
 *     NtManageWobTicket
 *     NtQueryInformationToken
 *     PspWow64ReadOrWriteThreadCpuArea
 *     SeAccessCheckByType
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     ProbeForRead
 */

void __fastcall RtlWriteULongToUser(_DWORD *a1, int a2)
{
  ProbeForRead(a1, 4uLL, 1u);
  *a1 = a2;
}
