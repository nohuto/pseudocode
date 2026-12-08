/*
 * XREFs of TxfApplyChangesToTxfFcb
 * Callers:
 *     NtfsExtendedCompleteRequestInternal
 *     TxfCompleteRequest
 *     TxfProcessTxfFcbCleanupList
 *     TxfProcessTxfFcbCleanupListInternal
 *     TxfUnchargeQuotaFromTxfFcb
 * Callees:
 *     TxfDereferenceTransaction
 *     TxfDereferenceTxfQuotaControlBlock
 *     TxfRemoveTxfFcbCleanupStruct
 */

void __fastcall TxfApplyChangesToTxfFcb(void *a1, __int64 *a2, char a3)
{
  __int64 v5; // rsi
  char v6; // r14
  __int64 v7; // rdi
  unsigned int v8; // ebx
  __int64 *v9; // r15
  CLFS_WRITE_ENTRY v10; // [rsp+60h] [rbp+8h] BYREF

  v10.Buffer = a1;
  v5 = *a2;
  v6 = 0;
  v7 = 0LL;
  v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFF00;
  switch ( *(_DWORD *)(*a2 + 16) & 0xF )
  {
    case 1:
      v7 = *(_QWORD *)(v5 + 8);
      if ( !a3 )
      {
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFF0300;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      if ( (v8 & 0x10000) != 0 )
      {
        a1 = *(void **)(v5 + 32);
        if ( a1 )
        {
          ExFreePoolWithTag(a1, 0);
        }
      }
      if ( (v8 & 0x200) != 0 )
      {
        v9 = *(__int64 **)(v7 + 64);
        if ( v9 )
        {
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
          v9[1] -= *(_QWORD *)(v5 + 40);
          *(_QWORD *)(*v9 + 16) -= *(_QWORD *)(v5 + 40);
          if ( !v9[1] )
          {
            TxfDereferenceTxfQuotaControlBlock(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL), *v9, 1);
            *(_QWORD *)(v7 + 64) = v9[2];
            ExFreeToLookasideListEx(&TxfFcbQuotaInfoLookasideList, v9);
          }
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 16LL) + 6312LL));
        }
      }
      break;
    case 2:
      v7 = *(_QWORD *)(*(_QWORD *)(v5 + 8) + 64LL);
      if ( !a3 )
      {
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFC00;
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 136), 1u);
      v6 = 1;
      break;
    case 3:
      if ( !a3 )
      {
        v8 = *(_DWORD *)(*a2 + 16) & 0xFFFFFD00;
      }
      if ( (v8 & 0x200) != 0 )
      {
        v10.Buffer = *(PVOID *)(v5 + 8);
        TxfDereferenceTransaction(&v10, 1);
      }
      break;
  }
  *(_DWORD *)(v5 + 16) &= ~v8;
  TxfRemoveTxfFcbCleanupStruct((__int64)a1, a2, a3);
  if ( ((unsigned __int8)v6 & (unsigned __int8)-(*a2 != 0)) != 0 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 136));
  }
}
