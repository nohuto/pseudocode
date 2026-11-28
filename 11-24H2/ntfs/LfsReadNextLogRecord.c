/*
 * XREFs of LfsReadNextLogRecord @ 0x1401F66D0
 * Callers:
 *     AnalysisPass @ 0x1400ECA00 (AnalysisPass.c)
 *     NtfsIsTransactionCommitted @ 0x1400ED3B8 (NtfsIsTransactionCommitted.c)
 *     RedoPass @ 0x1400EE284 (RedoPass.c)
 *     NtfsAbortTransaction @ 0x14025E5B0 (NtfsAbortTransaction.c)
 * Callees:
 *     LfsReleaseLch @ 0x140020020 (LfsReleaseLch.c)
 *     LfsReleaseLfcb @ 0x14002A190 (LfsReleaseLfcb.c)
 *     LfsFreeSpanningBuffer @ 0x1401F6A28 (LfsFreeSpanningBuffer.c)
 *     LfsFindLogRecord @ 0x1401F6AC8 (LfsFindLogRecord.c)
 *     LfsSearchForwardByClient @ 0x1401F6CD4 (LfsSearchForwardByClient.c)
 *     LfsPinOrMapLogRecordHeader @ 0x1401F7300 (LfsPinOrMapLogRecordHeader.c)
 */

char __fastcall LfsReadNextLogRecord(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4)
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
  __int64 v15; // r12
  _QWORD *v16; // r10
  int v17; // r9d
  char v18; // al
  _QWORD *v19; // rbx
  __int64 v20; // rcx
  char v22; // [rsp+51h] [rbp-67h]
  _BYTE v23[4]; // [rsp+54h] [rbp-64h] BYREF
  void *v24; // [rsp+58h] [rbp-60h]
  __int64 v25; // [rsp+60h] [rbp-58h]
  __int64 v26; // [rsp+68h] [rbp-50h]
  __int64 v27; // [rsp+70h] [rbp-48h] BYREF
  __int64 v28; // [rsp+78h] [rbp-40h]

  v6 = 0LL;
  v26 = 0LL;
  v24 = 0LL;
  v28 = 0LL;
  v25 = 0LL;
  v7 = 0;
  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v8 = *(_QWORD *)(a1 + 24);
  v26 = v8;
  if ( !v8 )
    ExRaiseStatus(-1073741790);
  v9 = *(_WORD *)(a1 + 34);
  if ( v9 >= *(_WORD *)(*(_QWORD *)(v8 + 200) + 8LL)
    || (v10 = *(_WORD *)(a1 + 32), v10 != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v8 + 208) + 20LL)) )
  {
    ExRaiseStatus(-1073741790);
  }
  if ( !a2
    || *(_WORD *)a2 != 2048
    || *(_WORD *)(a2 + 28) != v10
    || (v11 = *(unsigned __int16 *)(a2 + 30), (_WORD)v11 != v9) )
  {
    ExRaiseStatus(-1073741790);
  }
  v12 = (_QWORD *)(a2 + 16);
  v13 = *(void **)(a2 + 16);
  v24 = v13;
  *(_QWORD *)(a2 + 16) = 0LL;
  v14 = *(_QWORD *)(a2 + 8);
  v28 = v14;
  v15 = *(_QWORD *)(a2 + 72);
  v25 = v15;
  v22 = *(_BYTE *)(a2 + 80);
  *(_BYTE *)(a2 + 80) = 0;
  v27 = 0LL;
  v16 = (_QWORD *)(*(_QWORD *)(v8 + 208) + 160 * v11);
  v17 = *(_DWORD *)(a2 + 24);
  if ( v17 != 1 && *(_DWORD *)(a2 + 24) != 2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 3 )
    {
      v18 = LfsSearchForwardByClient(v8, a2, &v27, a4);
      v6 = v27;
LABEL_14:
      if ( v18 )
        goto LABEL_15;
      v12 = (_QWORD *)(a2 + 16);
LABEL_18:
      v19 = (_QWORD *)(a2 + 72);
      goto LABEL_30;
    }
LABEL_19:
    v18 = 0;
    goto LABEL_14;
  }
  if ( v17 == 1 )
    v6 = *(_QWORD *)(v14 + 16);
  else
    v6 = *(_QWORD *)(v14 + 8);
  v27 = v6;
  if ( !v6 )
    goto LABEL_18;
  if ( v6 < *v16 || v6 > **(_QWORD **)(v8 + 200) )
    goto LABEL_19;
  v23[0] = 0;
  LfsPinOrMapLogRecordHeader(v8, v6, (_DWORD)v12, v17, (__int64)v23, a2 + 8, a2 + 16, a4);
LABEL_15:
  *a3 = v6;
  LfsReleaseLfcb(v8);
  v19 = (_QWORD *)(a2 + 72);
  *(_QWORD *)(a2 + 72) = 0LL;
  *(_BYTE *)(a2 + 80) = 0;
  LfsFindLogRecord(v8, a2, *a3, a2 + 56, a2 + 60, a2 + 40, a2 + 48, a2 + 64, a2 + 72, a4);
  v20 = *(_QWORD *)(a2 + 8);
  *(_BYTE *)(a2 + 81) = (*(_BYTE *)(v20 + 40) & 2) != 0;
  *(_BYTE *)(a2 + 82) = (*(_BYTE *)(v20 + 40) & 4) != 0;
  v7 = 1;
  v12 = (_QWORD *)(a2 + 16);
LABEL_30:
  if ( v7 )
  {
    if ( v13 )
      CcUnpinData(v13);
    if ( v15 && v22 == 1 )
LABEL_35:
      LfsFreeSpanningBuffer(v8, v15, v12);
  }
  else
  {
    if ( v13 )
    {
      if ( *v12 )
        CcUnpinData(v13);
      else
        *v12 = v13;
    }
    if ( v22 )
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
