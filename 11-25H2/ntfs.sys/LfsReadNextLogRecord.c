/*
 * XREFs of LfsReadNextLogRecord
 * Callers:
 *     AnalysisPass
 *     NtfsAbortTransaction
 *     NtfsIsTransactionCommitted
 *     RedoPass
 * Callees:
 *     LfsFindLogRecord
 *     LfsFreeSpanningBuffer
 *     LfsPinOrMapLogRecordHeader
 *     LfsReleaseLch
 *     LfsReleaseLfcb
 *     LfsSearchForwardByClient
 */

char __fastcall LfsReadNextLogRecord(__int64 a1, __int64 a2, __int64 *a3, _DWORD *a4)
{
  __int64 v6; // rbx
  char v7; // r13
  __int64 v8; // rsi
  unsigned __int16 v9; // dx
  __int16 v10; // r8
  __int64 v11; // rax
  _QWORD *v12; // r8
  void *v13; // r15
  __int64 v14; // rdx
  void *v15; // r12
  __int64 *v16; // r10
  __int64 v17; // r9
  char v18; // al
  void **v19; // rbx
  __int64 v20; // rcx
  __int64 v22; // [rsp+50h] [rbp-68h] BYREF
  void *v23; // [rsp+58h] [rbp-60h]
  void *v24; // [rsp+60h] [rbp-58h]
  __int64 v25; // [rsp+68h] [rbp-50h]
  signed __int64 v26; // [rsp+70h] [rbp-48h] BYREF
  __int64 v27; // [rsp+78h] [rbp-40h]

  v6 = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v27 = 0LL;
  v24 = 0LL;
  LOBYTE(v22) = 0;
  v7 = 0;
  WORD1(v22) = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(a1 + 24);
  v25 = v8;
  if ( !v8 )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  v9 = *(_WORD *)(a1 + 34);
  if ( v9 >= *(_WORD *)(*(_QWORD *)(v8 + 200) + 8LL)
    || (v10 = *(_WORD *)(a1 + 32), v10 != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v8 + 208) + 20LL)) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  if ( !a2
    || *(_WORD *)a2 != 2048
    || *(_WORD *)(a2 + 28) != v10
    || (v11 = *(unsigned __int16 *)(a2 + 30), (_WORD)v11 != v9) )
  {
    ExRaiseStatus(STATUS_ACCESS_DENIED);
  }
  BYTE2(v22) = 1;
  v12 = (_QWORD *)(a2 + 16);
  v13 = *(void **)(a2 + 16);
  v23 = v13;
  *(_QWORD *)(a2 + 16) = 0LL;
  v14 = *(_QWORD *)(a2 + 8);
  v27 = v14;
  v15 = *(void **)(a2 + 72);
  v24 = v15;
  BYTE1(v22) = *(_BYTE *)(a2 + 80);
  LOBYTE(v22) = *(_BYTE *)(a2 + 80);
  *(_BYTE *)(a2 + 80) = 0;
  v26 = 0LL;
  v16 = (__int64 *)(*(_QWORD *)(v8 + 208) + 160 * v11);
  v17 = *(unsigned int *)(a2 + 24);
  if ( *(_DWORD *)(a2 + 24) != 1 && *(_DWORD *)(a2 + 24) != 2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 3 )
    {
      v18 = LfsSearchForwardByClient(v8, a2, &v26, a4);
      v6 = v26;
LABEL_14:
      if ( v18 )
      {
        goto LABEL_15;
      }
      v12 = (_QWORD *)(a2 + 16);
LABEL_18:
      v19 = (void **)(a2 + 72);
      goto LABEL_30;
    }
LABEL_19:
    v18 = 0;
    goto LABEL_14;
  }
  if ( (_DWORD)v17 == 1 )
  {
    v6 = *(_QWORD *)(v14 + 16);
  }
  else
  {
    v6 = *(_QWORD *)(v14 + 8);
  }
  v26 = v6;
  if ( !v6 )
  {
    goto LABEL_18;
  }
  if ( v6 < *v16 || v6 > **(_QWORD **)(v8 + 200) )
  {
    goto LABEL_19;
  }
  BYTE4(v22) = 0;
  LfsPinOrMapLogRecordHeader(v8, v6, (__int64)v12, v17, (_BYTE *)&v22 + 4, (_QWORD *)(a2 + 8), (PVOID *)(a2 + 16), a4);
LABEL_15:
  *a3 = v6;
  LfsReleaseLfcb(v8);
  v19 = (void **)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_BYTE *)(a2 + 80) = 0;
  LfsFindLogRecord(
    v8,
    a2,
    *a3,
    (_DWORD *)(a2 + 56),
    (_DWORD *)(a2 + 60),
    (_QWORD *)(a2 + 40),
    (_QWORD *)(a2 + 48),
    (_DWORD *)(a2 + 64),
    (_QWORD *)(a2 + 72),
    a4,
    v22);
  v20 = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(a2 + 81) = (*(_BYTE *)(v20 + 40) & 2) != 0;
  *(_BYTE *)(a2 + 82) = (*(_BYTE *)(v20 + 40) & 4) != 0;
  v7 = 1;
  BYTE3(v22) = 1;
  v12 = (_QWORD *)(a2 + 16);
LABEL_30:
  if ( v7 )
  {
    if ( v13 )
    {
      CcUnpinData(v13);
    }
    if ( v15 && BYTE1(v22) == 1 )
    {
LABEL_35:
      LfsFreeSpanningBuffer(v8, v15);
    }
  }
  else
  {
    if ( v13 )
    {
      if ( *v12 )
      {
        CcUnpinData(v13);
      }
      else
      {
        *v12 = v13;
      }
    }
    if ( BYTE1(v22) )
    {
      if ( *v19 == v15 )
      {
        *(_BYTE *)(a2 + 80) = 1;
        goto LABEL_36;
      }
      goto LABEL_35;
    }
  }
LABEL_36:
  LfsReleaseLch(a1);
  return v7;
}
