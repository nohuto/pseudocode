/*
 * XREFs of ExpAllocateHandleTableEntrySlow
 * Callers:
 *     ExCreateHandleEx
 *     ExDupHandleTable
 * Callees:
 *     ExpAllocateLowLevelTable
 *     ExpAllocateMidLevelTable
 *     ExpAllocateTablePagedPool
 *     ExpFreeTablePagedPool
 *     ExpInsertLowLevelTableIntoFreeList
 */

char __fastcall ExpAllocateHandleTableEntrySlow(unsigned int *a1, unsigned __int64 *a2)
{
  __int64 v2; // r14
  unsigned __int64 v5; // rbx
  char v6; // al
  unsigned __int64 v7; // r14
  int v8; // eax
  __int64 v9; // rsi
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // r15
  __int64 v16; // rsi
  _QWORD *LowLevelTable; // rax
  unsigned __int64 TablePagedPool; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_QWORD *)a1 + 1);
  v21 = 0LL;
  v5 = *a1;
  v6 = v2;
  v7 = v2 & 0xFFFFFFFFFFFFFFFCuLL;
  v8 = v6 & 3;
  if ( !v8 )
  {
    v13 = (unsigned __int64)ExpAllocateMidLevelTable((__int64)a1, &v21, *a1);
    if ( !v13 )
    {
      return 0;
    }
    *(_QWORD *)(v13 + 8) = *(_QWORD *)v13;
    *(_QWORD *)v13 = v7;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, v13 | 1);
    goto LABEL_9;
  }
  if ( v8 != 1 )
  {
    v14 = (unsigned int)v5 >> 19;
    if ( (unsigned int)v14 >= 0x80 )
    {
      return 0;
    }
    v15 = *(_QWORD *)(v7 + 8 * v14);
    v16 = (unsigned int)v14;
    if ( v15 )
    {
      LowLevelTable = ExpAllocateLowLevelTable((__int64)a1, *a1);
      v21 = LowLevelTable;
      v11 = LowLevelTable;
      if ( LowLevelTable )
      {
        *(_QWORD *)(v15 + 8 * ((v5 >> 10) & 0x1FF)) = LowLevelTable;
        goto LABEL_6;
      }
      return 0;
    }
    v20 = ExpAllocateMidLevelTable((__int64)a1, &v21, *a1);
    if ( !v20 )
    {
      return 0;
    }
    *(_QWORD *)(v7 + 8 * v16) = v20;
LABEL_9:
    v11 = v21;
    goto LABEL_6;
  }
  v9 = (unsigned int)v5 >> 10;
  if ( (unsigned int)v9 >= 0x200 )
  {
    TablePagedPool = (unsigned __int64)ExpAllocateTablePagedPool(*((_QWORD *)a1 + 2), 0x400uLL);
    if ( !TablePagedPool )
    {
      return 0;
    }
    v19 = ExpAllocateMidLevelTable((__int64)a1, &v21, v5);
    if ( !v19 )
    {
      ExpFreeTablePagedPool(*((_QWORD *)a1 + 2), (PVOID)TablePagedPool, 0x400uLL);
      return 0;
    }
    *(_QWORD *)TablePagedPool = v7;
    *(_QWORD *)(TablePagedPool + 8) = v19;
    _InterlockedExchange64((volatile __int64 *)a1 + 1, TablePagedPool | 2);
    goto LABEL_9;
  }
  v10 = ExpAllocateLowLevelTable((__int64)a1, (unsigned int)v5);
  v21 = v10;
  v11 = v10;
  if ( v10 )
  {
    *(_QWORD *)(v7 + 8 * v9) = v10;
LABEL_6:
    ExpInsertLowLevelTableIntoFreeList((volatile signed __int32 *)a1, v11, a2, a2 != 0LL);
    return 1;
  }
  return 0;
}
