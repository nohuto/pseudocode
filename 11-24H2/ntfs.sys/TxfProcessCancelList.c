/*
 * XREFs of TxfProcessCancelList
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsCommitCurrentTransaction
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsProcessException
 *     TxfCompleteRequest
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsPurgeFileRecordCache
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddLsnPair
 *     TxfHardErrorFcn
 *     TxfTransWriteLogArray
 */

void __fastcall TxfProcessCancelList(__int64 a1, char a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  NTSTATUS v6; // r8d
  __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // r14
  int v10; // r13d
  void *v11; // rdx
  NTSTATUS appended; // eax
  NTSTATUS *v13; // rcx
  NTSTATUS v14; // ecx
  void *v15; // rax
  LONGLONG v16; // rcx
  LONGLONG v17; // rcx
  NTSTATUS v18; // ecx
  unsigned __int64 v19; // rax
  __int64 v20; // rdx
  unsigned __int64 v21; // rax
  __int64 v22; // rdx
  NTSTATUS v23; // eax
  NTSTATUS *v24; // rax
  NTSTATUS Status; // [rsp+50h] [rbp-69h] BYREF
  int v26; // [rsp+54h] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+58h] [rbp-61h] BYREF
  CLFS_WRITE_ENTRY v28; // [rsp+60h] [rbp-59h] BYREF
  CLFS_WRITE_ENTRY v29; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v30[12]; // [rsp+80h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 408);
  p_Status = &Status;
  Status = 0;
  v26 = 0;
  v6 = 0;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v8 = *(_QWORD *)(v7 + 208);
    if ( !a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = Status;
    }
    v9 = *(_QWORD **)(a1 + 408);
    *(_DWORD *)(a1 + 428) &= ~0x400u;
    *(_QWORD *)(a1 + 408) = 0LL;
    if ( v9 )
    {
      v10 = 2097219;
      do
      {
        if ( (*((_BYTE *)v9 + 30) & 2) != 0 )
        {
          if ( a2 )
          {
            memset(v30, 0, 0x58uLL);
            v17 = v9[1];
            LOWORD(v30[0]) = *((_WORD *)v9 + 14);
            v30[10] = *v9;
            v28.Buffer = v30;
            HIDWORD(v30[0]) = 13;
            v28.ByteLength = 88;
            TxfTransWriteLogArray(v17, &v28, 1u, 4u, a1, 0, 0, 0, p_Status);
            v18 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v18 == STATUS_NO_MEMORY
                || (v19 = (unsigned int)(v18 + 1073741697), (unsigned int)v19 <= 0x22)
                && (v20 = 0x408000001LL, _bittest64(&v20, v19)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v18 == STATUS_LOG_STATE_INVALID
                     || v18 == STATUS_VOLUME_DISMOUNTED
                     || v18 == STATUS_IO_DEVICE_ERROR
                     || v18 == STATUS_INVALID_LEVEL
                     || (v21 = (unsigned int)(v18 + 1073741667), (unsigned int)v21 <= 0x23)
                     && (v22 = 0x800000041LL, _bittest64(&v22, v21))
                     || (unsigned int)(v18 + 1073741811) <= 0x15 && _bittest(&v10, v18 + 1073741811)
                     || v18 == STATUS_VERIFY_REQUIRED
                     || v18 == STATUS_LOG_APPENDED_FLUSH_FAILED )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v26;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v13 = &v26;
            *p_Status = appended;
            if ( appended >= 0 )
            {
              v13 = p_Status;
            }
            p_Status = v13;
          }
        }
        if ( (*((_BYTE *)v9 + 30) & 4) != 0 )
        {
          v15 = (void *)*v9;
          if ( a2 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v9 + 64LL);
            NtfsPurgeFileRecordCache(a1);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v23 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v23;
          }
          else
          {
            v29.ByteLength = *(_DWORD *)(*v9 + 64LL);
            v16 = v9[1];
            v29.Buffer = v15;
            TxfTransWriteLogArray(v16, &v29, 1u, 4u, a1, 0, 0, 0, p_Status);
          }
          v24 = &v26;
          if ( *p_Status >= 0 )
          {
            v24 = p_Status;
          }
          p_Status = v24;
          ExFreePoolWithTag((PVOID)*v9, 0);
        }
        v11 = v9;
        v9 = (_QWORD *)v9[2];
        ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, v11);
      }
      while ( v9 );
      v6 = Status;
    }
    if ( v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 0x283EC7u);
      if ( !a2 )
      {
        v14 = Status;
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
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, Status, 0x283ECFu);
          v14 = Status;
        }
        ExRaiseStatus(v14);
      }
    }
  }
}
