/*
 * XREFs of TxfProcessCancelList @ 0x14000EED0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     TxfCompleteRequest @ 0x14001C150 (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x140154660 (NtfsCommitCurrentTransaction.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     TxfHardErrorFcn @ 0x14003AFFC (TxfHardErrorFcn.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfAddLsnPair @ 0x1401D8C6C (TxfAddLsnPair.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 */

void __fastcall TxfProcessCancelList(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  NTSTATUS *p_Status; // rsi
  char v4; // di
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r15
  _QWORD *v9; // r14
  int v10; // r13d
  void *v11; // rdx
  NTSTATUS appended; // eax
  NTSTATUS *v13; // rcx
  NTSTATUS v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // ecx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rax
  NTSTATUS v21; // eax
  NTSTATUS *v22; // rax
  NTSTATUS Status; // [rsp+50h] [rbp-69h] BYREF
  int v24; // [rsp+54h] [rbp-65h] BYREF
  LONGLONG rgcbReservation; // [rsp+58h] [rbp-61h] BYREF
  _QWORD *v26; // [rsp+60h] [rbp-59h] BYREF
  int v27; // [rsp+68h] [rbp-51h]
  __int64 v28; // [rsp+70h] [rbp-49h] BYREF
  int v29; // [rsp+78h] [rbp-41h]
  _QWORD v30[12]; // [rsp+80h] [rbp-39h] BYREF

  v2 = *(_QWORD *)(a1 + 408);
  p_Status = &Status;
  v4 = a2;
  Status = 0;
  v24 = 0;
  v6 = 0LL;
  rgcbReservation = 0LL;
  if ( v2 )
  {
    v7 = *(_QWORD *)(v2 + 8);
    v8 = *(_QWORD *)(v7 + 208);
    if ( !(_BYTE)a2 && (*(_DWORD *)(a1 + 428) & 0x400) != 0 )
    {
      TxfAddLsnPair(*(_QWORD *)(v7 + 208), a1, 0LL);
      *(_DWORD *)(a1 + 428) &= ~0x400u;
      v6 = (unsigned int)Status;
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
          if ( v4 )
          {
            memset(v30, 0, 0x58uLL);
            v17 = v9[1];
            LOWORD(v30[0]) = *((_WORD *)v9 + 14);
            v30[10] = *v9;
            v26 = v30;
            HIDWORD(v30[0]) = 13;
            v27 = 88;
            TxfTransWriteLogArray(v17, (unsigned int)&v26, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
            v18 = *p_Status;
            if ( *p_Status < 0 )
            {
              if ( v18 == -1073741801
                || (v19 = (unsigned int)(v18 + 1073741697), (unsigned int)v19 <= 0x22)
                && (a2 = 0x408000001LL, _bittest64(&a2, v19)) )
              {
                ++*((_DWORD *)TxfData + 3);
              }
              else if ( v18 == -1072037845
                     || v18 == -1073741202
                     || v18 == -1073741435
                     || v18 == -1073741496
                     || (v20 = (unsigned int)(v18 + 1073741667), (unsigned int)v20 <= 0x23)
                     && (a2 = 0x800000041LL, _bittest64(&a2, v20))
                     || (unsigned int)(v18 + 1073741811) <= 0x15 && _bittest(&v10, v18 + 1073741811)
                     || v18 == -2147483626
                     || v18 == -1072037841 )
              {
                ++*((_DWORD *)TxfData + 4);
              }
              p_Status = &v24;
            }
          }
          else
          {
            rgcbReservation = -88LL;
            NtfsPurgeFileRecordCache(a1, a2, v6);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            appended = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            v13 = &v24;
            *p_Status = appended;
            if ( appended >= 0 )
              v13 = p_Status;
            p_Status = v13;
          }
        }
        if ( (*((_BYTE *)v9 + 30) & 4) != 0 )
        {
          v15 = *v9;
          if ( v4 )
          {
            rgcbReservation = -(__int64)*(unsigned int *)(*v9 + 64LL);
            NtfsPurgeFileRecordCache(a1, a2, v6);
            *(_DWORD *)(a1 + 4) |= 0x200u;
            v21 = ClfsReserveAndAppendLog(*(PVOID *)(v8 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
            *(_DWORD *)(a1 + 4) &= ~0x200u;
            *p_Status = v21;
          }
          else
          {
            v29 = *(_DWORD *)(*v9 + 64LL);
            v16 = v9[1];
            v28 = v15;
            TxfTransWriteLogArray(v16, (unsigned int)&v28, 1, 4, a1, 0, 0, 0, (__int64)p_Status);
          }
          v22 = &v24;
          if ( *p_Status >= 0 )
            v22 = p_Status;
          p_Status = v22;
          ExFreePoolWithTag((PVOID)*v9, 0);
        }
        v11 = v9;
        v9 = (_QWORD *)v9[2];
        ExFreeToLookasideListEx(&TxfCancelLsnLookasideList, v11);
      }
      while ( v9 );
      v6 = (unsigned int)Status;
    }
    if ( (int)v6 < 0 )
    {
      TxfHardErrorFcn(a1, v8, v6, 2637511LL);
      if ( !v4 )
      {
        v14 = Status;
        if ( NtfsStatusDebugFlags
          && Status
          && Status != 294
          && (unsigned int)(Status - 298) > 1
          && (unsigned int)Status < 0xFFFFFFED
          && Status != -1073741608
          && Status != -1073741802
          && Status != -1073741807
          && (unsigned int)(Status + 2147483643) > 1
          && Status != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0x283ECFu);
          v14 = Status;
        }
        ExRaiseStatus(v14);
      }
    }
  }
}
