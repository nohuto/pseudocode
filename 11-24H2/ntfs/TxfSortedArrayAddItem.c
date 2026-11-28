/*
 * XREFs of TxfSortedArrayAddItem @ 0x140270418
 * Callers:
 *     TxfCreateGenericCCORCTable @ 0x14010C4F0 (TxfCreateGenericCCORCTable.c)
 *     TxfTransAddTxfScbToPendingList @ 0x14019C5B4 (TxfTransAddTxfScbToPendingList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1402702A0 (TxfAddTxfFcbToNoRenameList.c)
 * Callees:
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     TxfSortedArrayFindInsertIndex @ 0x140267FA4 (TxfSortedArrayFindInsertIndex.c)
 */

char __fastcall TxfSortedArrayAddItem(
        __int64 a1,
        unsigned __int16 a2,
        const void *a3,
        int a4,
        char a5,
        __int64 (__fastcall *a6)(_QWORD, __int64))
{
  size_t v6; // r14
  int v7; // ebp
  unsigned int v10; // eax
  unsigned int v11; // ecx
  int v12; // ebx
  SIZE_T v13; // rdx
  int v14; // esi
  char *PoolWithTag; // r15
  PVOID v16; // rdx
  char *v17; // rax
  char v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+78h] [rbp+20h] BYREF

  v20 = a4;
  v6 = a2;
  v7 = a4;
  if ( a4 == -1 )
  {
    v19 = 0;
    TxfSortedArrayFindInsertIndex(a1, a2, (__int64)a3, &v20, &v19, a6);
    v7 = v20;
  }
  v10 = *(_DWORD *)(a1 + 8);
  v11 = *(_DWORD *)(a1 + 12);
  if ( v10 < v11 )
  {
    v14 = v6;
    memmove(
      (void *)(*(_QWORD *)a1 + (unsigned int)(v6 * (v7 + 1))),
      (const void *)(*(_QWORD *)a1 + (unsigned int)(v7 * v6)),
      (unsigned int)v6 * (v10 - v7));
  }
  else
  {
    v12 = 8;
    if ( v11 >= 8 )
      v12 = 2 * v11;
    v13 = (unsigned int)(v12 * v6);
    v14 = v6;
    if ( a5 )
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 0x61737854u);
    }
    else
    {
      v17 = (char *)ExAllocatePoolWithTag(PoolType, v13, 0x61737854u);
      PoolWithTag = v17;
      if ( !v17 )
        return (char)v17;
    }
    v16 = *(PVOID *)a1;
    *(_DWORD *)(a1 + 12) = v12;
    memmove(PoolWithTag, v16, (unsigned int)(v7 * v6));
    memmove(
      &PoolWithTag[(unsigned int)(v6 * (v7 + 1))],
      (const void *)((unsigned int)(v7 * v6) + *(_QWORD *)a1),
      (unsigned int)(v6 * (*(_DWORD *)(a1 + 8) - v7)));
    if ( *(_QWORD *)a1 )
      ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = PoolWithTag;
  }
  memmove((void *)(*(_QWORD *)a1 + (unsigned int)(v7 * v14)), a3, v6);
  ++*(_DWORD *)(a1 + 8);
  LOBYTE(v17) = 1;
  return (char)v17;
}
