/*
 * XREFs of NtfsOplockComplete
 * Callers:
 *     NtfsRenameOplockComplete
 * Callees:
 *     NtfsAddToWorkqueInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsOplockComplete(_DWORD *a1, PIRP a2)
{
  NTSTATUS Status; // ebx
  char v5; // al
  __int64 v6; // rax
  __int64 v7; // rsi
  _KEVENT *v8; // rsi
  _DWORD *v9; // rcx

  Status = a2->IoStatus.Status;
  a1[4] |= 8u;
  v5 = *((_BYTE *)a1 + 28);
  if ( v5 )
  {
    if ( v5 == 4 )
    {
      v9 = (_DWORD *)*((_QWORD *)a1 + 25);
      if ( !v9 || (*v9 & 8) == 0 )
      {
        goto LABEL_22;
      }
      a1[1] |= 0x400u;
      v8 = (_KEVENT *)(v9 + 2);
    }
    else
    {
      if ( v5 != 18 )
      {
        goto LABEL_22;
      }
      v8 = (_KEVENT *)*((_QWORD *)a1 + 26);
      a1[1] |= 0x400u;
    }
  }
  else
  {
    v6 = *((_QWORD *)a1 + 25);
    if ( !v6 )
    {
      goto LABEL_22;
    }
    v7 = *(_QWORD *)(v6 + 56);
    if ( !v7 )
    {
      goto LABEL_22;
    }
    v8 = (_KEVENT *)(v7 + 8);
  }
  if ( v8 )
  {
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
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x25008Bu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, Status, 0, Status >= 0);
    KeSetEvent(v8, 0, 0);
    return;
  }
LABEL_22:
  if ( Status )
  {
    if ( NtfsStatusDebugFlags
      && (((Status - 294) & 0xFFFFFFFA) != 0 || Status == STATUS_INTERRUPT_VECTOR_ALREADY_CONNECTED)
      && (unsigned int)Status < 0xFFFFFFED
      && Status != STATUS_CANT_WAIT
      && Status != STATUS_MORE_PROCESSING_REQUIRED
      && Status != STATUS_END_OF_FILE
      && (unsigned int)(Status + 2147483643) > 1
      && Status != STATUS_PENDING )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x2500A2u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, Status, a2 != 0LL, Status >= 0);
  }
  else
  {
    NtfsAddToWorkqueInternal((__int64)a1, (__int64)a2, 0, 1);
  }
}
