/*
 * XREFs of TxfDeleteTxfVscb @ 0x140190538
 * Callers:
 *     NtfsCommonRead @ 0x1400056B0 (NtfsCommonRead.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsCommonClose @ 0x14018B4A0 (NtfsCommonClose.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsDeleteCcb @ 0x14018EED0 (NtfsDeleteCcb.c)
 *     NtfsCompleteMdl @ 0x140246838 (NtfsCompleteMdl.c)
 *     TxfDeleteTxfFo @ 0x140248C3C (TxfDeleteTxfFo.c)
 * Callees:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x140053C64 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfFreeVersionInTopsStream @ 0x140110278 (TxfFreeVersionInTopsStream.c)
 *     TxfDeleteTxfScb @ 0x1401EC294 (TxfDeleteTxfScb.c)
 */

void __fastcall TxfDeleteTxfVscb(char *Entry)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // r15
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rcx
  void *v8; // rdx
  void *v9; // rcx
  char *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  char v17; // al
  struct _ERESOURCE *v18; // rcx

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)Entry + 2);
  if ( v5 )
  {
    ++*(_DWORD *)(v5 + 28);
    v2 = *((_QWORD *)Entry + 2);
    v3 = *(_QWORD *)(v2 + 64);
    v4 = *(_QWORD *)(v3 + 40);
    v6 = *((_QWORD *)Entry + 5);
    if ( v6 )
    {
      *(_QWORD *)(v6 + 32) = 0LL;
    }
    else
    {
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_DWORD *)(v2 + 40) = 0;
    }
    *((_QWORD *)Entry + 5) = 0LL;
    *((_QWORD *)Entry + 2) = 0LL;
  }
  v7 = *((_QWORD *)Entry + 13);
  if ( v7 )
  {
    --*(_WORD *)(v7 + 76);
    v11 = *((_QWORD *)Entry + 13);
    if ( !*(_WORD *)(v11 + 76) )
    {
      if ( !v2 )
      {
LABEL_23:
        v14 = (_QWORD *)*((_QWORD *)Entry + 13);
        v15 = *v14;
        v16 = (_QWORD *)v14[1];
        if ( *(_QWORD **)(*v14 + 8LL) != v14 || (_QWORD *)*v16 != v14 )
          __fastfail(3u);
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        ExFreeToLookasideListEx(&TxfFcbInfoLookasideList, *((PVOID *)Entry + 13));
        goto LABEL_26;
      }
      v12 = *(_QWORD *)(v2 + 64);
      if ( !*(_QWORD *)(v12 + 24) || (*(_DWORD *)(v12 + 4) & 8) == 0 || *(_QWORD *)(v11 + 8) != v12 + 88 )
      {
        v13 = *(_QWORD *)(v2 + 64);
        if ( *(_QWORD *)(v11 + 8) == v13 + 88 )
          *(_DWORD *)(v13 + 4) &= ~8u;
        goto LABEL_23;
      }
    }
LABEL_26:
    *((_QWORD *)Entry + 13) = 0LL;
  }
  if ( v3 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
    v3 = 0LL;
  }
  if ( *((_QWORD *)Entry + 15) )
    TxfDetachBackupAttributeFromTxfVscb((__int64)Entry);
  v8 = (void *)*((_QWORD *)Entry + 3);
  if ( v8 )
  {
    ExFreeToLookasideListEx(&NtfsScbNonpagedLookasideList, v8);
    *((_QWORD *)Entry + 3) = 0LL;
  }
  v9 = (void *)*((_QWORD *)Entry + 18);
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    *((_QWORD *)Entry + 18) = 0LL;
  }
  v10 = (char *)*((_QWORD *)Entry + 33);
  if ( v10 && v10 != Entry + 80 )
  {
    ExFreeToLookasideListEx(&TxfVscbFileSizesLookasideList, v10);
    *((_QWORD *)Entry + 33) = 0LL;
  }
  if ( (!RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(Entry + 152)) || *((_QWORD *)Entry + 36)) && v4 )
  {
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v4 + 24) + 1176LL), 1u);
    v17 = TxfFreeVersionInTopsStream(v4, v2, (__int64)Entry, 1, 0, 0);
    v18 = (struct _ERESOURCE *)(*(_QWORD *)(v4 + 24) + 1176LL);
    if ( v17 )
    {
      ExReleaseResourceLite(v18);
      goto LABEL_38;
    }
    ExReleaseResourceLite(v18);
  }
  ExFreePoolWithTag(*((PVOID *)Entry + 32), 0);
  ExFreeToLookasideListEx(&TxfVscbLookasideList, Entry);
LABEL_38:
  if ( v2 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v2 + 64) + 136LL), 1u);
    v3 = *(_QWORD *)(v2 + 64);
    if ( (*(_DWORD *)(v2 + 28))-- == 1 && !*(_QWORD *)(v2 + 56) )
    {
      v3 = 0LL;
      TxfDeleteTxfScb((PVOID)v2);
    }
  }
  if ( v3 )
    ExReleaseResourceLite(*(PERESOURCE *)(v3 + 136));
}
