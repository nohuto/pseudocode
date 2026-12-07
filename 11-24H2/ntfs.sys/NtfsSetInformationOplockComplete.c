/*
 * XREFs of NtfsSetInformationOplockComplete
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsSetInformationOplockComplete(_DWORD *a1, PIRP a2)
{
  NTSTATUS Status; // ebx
  _KEVENT *v4; // rsi

  Status = a2->IoStatus.Status;
  a1[4] |= 8u;
  a1[1] |= 0x400u;
  v4 = (_KEVENT *)*((_QWORD *)a1 + 26);
  if ( NtfsStatusDebugFlags
    && Status
    && Status != STATUS_FSFILTER_OP_COMPLETED_SUCCESSFULLY
    && (unsigned int)(Status - 298) > 1
    && (unsigned int)Status < 0xFFFFFFED
    && Status != STATUS_CANT_WAIT
    && Status != STATUS_MORE_PROCESSING_REQUIRED
    && Status != STATUS_END_OF_FILE
    && (unsigned int)(Status + 2147483643) > 1
    && Status != STATUS_PENDING )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0xF0DDCu);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, Status, 0, Status >= 0);
  KeSetEvent(v4, 0, 0);
}
