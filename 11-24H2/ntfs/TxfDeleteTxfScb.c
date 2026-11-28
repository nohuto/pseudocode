/*
 * XREFs of TxfDeleteTxfScb @ 0x1401EC374
 * Callers:
 *     NtfsDeleteScb @ 0x140159400 (NtfsDeleteScb.c)
 *     TxfDeleteTxfVscb @ 0x140190618 (TxfDeleteTxfVscb.c)
 *     TxfDereferenceTxfScb @ 0x1401EC30C (TxfDereferenceTxfScb.c)
 * Callees:
 *     TxfPostDeletedLinks @ 0x1401058BC (TxfPostDeletedLinks.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1401EC1A0 (TxfDeleteTxfFcb.c)
 */

void __fastcall TxfDeleteTxfScb(PVOID P)
{
  __int64 v1; // rdx
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int16 v6; // ax
  __int64 v7; // rax
  void *v8; // rcx
  CLFS_LSN *v9; // rax
  __int64 v10; // rcx
  void *v11; // rcx
  const CLFS_LSN *v12[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)P + 10);
  v2 = *((_QWORD *)P + 8);
  v4 = *((_QWORD *)P + 9);
  if ( v1 )
    *(_QWORD *)(v1 + 72) = v4;
  else
    *(_QWORD *)(v2 + 32) = v4;
  v5 = *((_QWORD *)P + 9);
  if ( v5 )
    *(_QWORD *)(v5 + 80) = *((_QWORD *)P + 10);
  if ( !*(_QWORD *)(v2 + 32) )
  {
    v6 = *(_WORD *)(v2 + 16);
    if ( v6 == 1 )
    {
      v7 = *(_QWORD *)(v2 + 48);
      if ( v7 )
      {
        v9 = *(CLFS_LSN **)(v7 + 32);
        if ( v9 )
        {
          v9->ullOffset = (ULONGLONG)v12;
          v9[1].ullOffset = (ULONGLONG)v12;
          v12[0] = v9;
          v12[1] = v9;
          *(_QWORD *)(*(_QWORD *)(v2 + 48) + 32LL) = 0LL;
          v10 = *(_QWORD *)(v2 + 40);
          ++*(_WORD *)(v2 + 16);
          TxfPostDeletedLinks(v10, v12);
          TxfDereferenceTxfFcb((_QWORD *)v2, 1);
LABEL_22:
          *((_QWORD *)P + 8) = 0LL;
          goto LABEL_10;
        }
      }
    }
    else if ( !v6 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 16LL) + 6176LL));
      if ( !*(_WORD *)(v2 + 16) )
      {
        TxfDeleteTxfFcb(*((char **)P + 8));
        goto LABEL_22;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 16LL) + 6176LL));
    }
  }
  *((_QWORD *)P + 8) = 0LL;
  if ( v2 )
    ExReleaseResourceLite(*(PERESOURCE *)(v2 + 136));
LABEL_10:
  v8 = (void *)*((_QWORD *)P + 2);
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  if ( *((_DWORD *)P + 1) == 128 )
  {
    v11 = (void *)*((_QWORD *)P + 15);
    if ( v11 )
      ExFreePoolWithTag(v11, 0);
  }
  ExFreePoolWithTag(P, 0);
}
