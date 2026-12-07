/*
 * XREFs of MiAsyncSlabReplenish
 * Callers:
 *     MiAllocateSlabPageForMdl
 *     MiDeleteSlabAllocator
 *     MiFastReplenishWithAsync
 *     MiGetPageFromSlabAllocator
 *     MiMakeZeroedPageTablesEx
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExQueueWorkItemToPartition
 *     KeWaitForSingleObject
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiAsyncSlabReplenish(__int64 a1, LARGE_INTEGER *a2, char a3)
{
  int v5; // ebx
  LONG *v6; // rdi
  unsigned int v7; // r15d
  KIRQL v8; // r13
  BOOL v9; // r14d
  LONG *v10; // rcx
  __int64 v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  int v16; // [rsp+30h] [rbp-30h]
  __int64 v17; // [rsp+38h] [rbp-28h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-20h]
  __int16 Object; // [rsp+48h] [rbp-18h] BYREF
  char v20; // [rsp+4Ah] [rbp-16h]
  char v21; // [rsp+4Bh] [rbp-15h]
  int v22; // [rsp+4Ch] [rbp-14h]
  _QWORD v23[2]; // [rsp+50h] [rbp-10h] BYREF
  KIRQL v25; // [rsp+B8h] [rbp+58h]

  v17 = 0LL;
  v18 = 0LL;
  v21 = 0;
  if ( ((unsigned __int8)MiFlags & 0x30u) >= 0x10 )
  {
    v5 = 1;
    Object = 0;
    v22 = 0;
    v23[1] = v23;
    v6 = (LONG *)(a1 + 16);
    v20 = 6;
    v23[0] = v23;
    v7 = a3 & 1;
    v8 = 17;
    v9 = !(a3 & 1);
    v10 = (LONG *)(a1 + 16);
    v16 = a3 & 4;
    if ( (a3 & 4) != 0 )
    {
      v25 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel(v10);
    }
    else
    {
      v25 = ExAcquireSpinLockExclusive(v10);
    }
    if ( !*(_QWORD *)(a1 + 208) )
    {
      if ( (a3 & 2) != 0 )
      {
        v9 = 0;
        goto LABEL_8;
      }
      *(_QWORD *)(a1 + 208) = a1;
      ExQueueWorkItemToPartition(
        (_QWORD *)(a1 + 184),
        1,
        *(_DWORD *)(a1 + 132),
        *(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL));
    }
    if ( v9 )
    {
      v12 = a1 + 216;
      v13 = *(_QWORD **)(v12 + 8);
      if ( *v13 != v12 )
      {
        goto LABEL_23;
      }
      v18 = *(_QWORD **)(v12 + 8);
      v17 = v12;
      *v13 = &v17;
      *(_QWORD *)(v12 + 8) = &v17;
    }
LABEL_8:
    MiReleaseSpinLockExclusive(v6, v25);
    if ( !v9 )
    {
      return v7;
    }
    if ( KeWaitForSingleObject(&Object, WrKernel, 0, 0, a2) != STATUS_TIMEOUT )
    {
      v5 = v7;
    }
    v7 = v5;
    if ( v16 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v6);
    }
    else
    {
      v8 = ExAcquireSpinLockExclusive(v6);
    }
    v14 = v17;
    v15 = v18;
    if ( *(__int64 **)(v17 + 8) == &v17 && (__int64 *)*v18 == &v17 )
    {
      *v18 = v17;
      *(_QWORD *)(v14 + 8) = v15;
      MiReleaseSpinLockExclusive(v6, v8);
      return v7;
    }
LABEL_23:
    __fastfail(3u);
  }
  return 1LL;
}
