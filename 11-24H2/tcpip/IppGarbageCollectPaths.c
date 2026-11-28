/*
 * XREFs of IppGarbageCollectPaths @ 0x14009BD1C
 * Callers:
 *     IpFlcDeleteInterface @ 0x14009B370 (IpFlcDeleteInterface.c)
 *     IppDeleteSubInterface @ 0x14010FDE4 (IppDeleteSubInterface.c)
 * Callees:
 *     _IppDereferencePath @ 0x140025A90 (_IppDereferencePath.c)
 *     RtlRestructureHashTable @ 0x140041E90 (RtlRestructureHashTable.c)
 *     IppDereferenceForwardPath @ 0x14012AF20 (IppDereferenceForwardPath.c)
 */

void __fastcall IppGarbageCollectPaths(__int64 a1)
{
  __int64 v1; // rsi
  int v3; // edx
  _DWORD *v4; // rcx
  _QWORD *v5; // rdi
  _QWORD *v6; // rdx
  _QWORD *v7; // r8
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v8; // r15
  _LIST_ENTRY *Flink; // rax
  _QWORD *v10; // rax
  __int64 v11; // r9
  __int64 v12; // rsi
  int v13; // edx
  _DWORD *v14; // rcx
  _QWORD *v15; // r14
  _QWORD *v16; // rdi
  _QWORD *v17; // r15
  _QWORD *v18; // r8
  _QWORD *v19; // rbp
  __int64 v20; // rdx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-38h] BYREF

  v1 = a1 + 832;
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 832), &LockHandle);
  v3 = 0;
  if ( *(int *)(v1 + 8) >= 0 )
  {
    v4 = (_DWORD *)(v1 + 64);
    do
    {
      while ( *v4 )
        ;
      ++v3;
      v4 += 16;
    }
    while ( v3 <= *(_DWORD *)(v1 + 8) );
  }
  v5 = *(_QWORD **)(v1 + 384);
  while ( v5 != (_QWORD *)(v1 + 384) )
  {
    v6 = (_QWORD *)*v5;
    v7 = v5;
    if ( v5 == (_QWORD *)(v1 + 400) )
    {
      v5 = (_QWORD *)*v5;
    }
    else
    {
      v8 = (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v5 - 9);
      v5 = (_QWORD *)*v5;
      if ( ((__int64)v8->Linkage.Flink->Blink[24].Blink & 1) != 0
        || (Flink = v8[8].Linkage.Flink) != 0LL && LODWORD(Flink->Flink) == 1701736521 && Flink[1].Flink[3].Flink )
      {
        if ( (_QWORD *)v6[1] != v7 || (v10 = (_QWORD *)v7[1], (_QWORD *)*v10 != v7) )
LABEL_33:
          __fastfail(3u);
        *v10 = v6;
        v6[1] = v10;
        RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 344), v8 + 2, 0LL);
        RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v1 + 344), 110, 90, v11, 0x80u);
        IppDereferencePath((__int64)v8);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v12 = a1 + 1280;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 1280), &LockHandle);
  v13 = 0;
  if ( *(int *)(a1 + 1288) >= 0 )
  {
    v14 = (_DWORD *)(a1 + 1344);
    do
    {
      while ( *v14 )
        ;
      ++v13;
      v14 += 16;
    }
    while ( v13 <= *(_DWORD *)(a1 + 1288) );
  }
  v15 = (_QWORD *)(a1 + 1664);
  v16 = *(_QWORD **)(a1 + 1664);
  if ( v16 != (_QWORD *)(a1 + 1664) )
  {
    v17 = (_QWORD *)(a1 + 1680);
    do
    {
      v18 = v16;
      if ( v16 == v17 )
      {
        v16 = (_QWORD *)*v16;
      }
      else
      {
        v19 = v16 - 4;
        v16 = (_QWORD *)*v16;
        v20 = v19[13];
        if ( (*(_BYTE *)(*(_QWORD *)(v20 + 8) + 392LL) & 1) != 0
          || v20 && *(_DWORD *)v20 == 1701736521 && *(_QWORD *)(*(_QWORD *)(v20 + 16) + 48LL) )
        {
          *((_BYTE *)v19 + 112) &= ~1u;
          v21 = *v18;
          if ( *(_QWORD **)(*v18 + 8LL) != v18 )
            goto LABEL_33;
          v22 = (_QWORD *)v18[1];
          if ( (_QWORD *)*v22 != v18 )
            goto LABEL_33;
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 344), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v19, 0LL);
          RtlRestructureHashTable((PRTL_DYNAMIC_HASH_TABLE)(v12 + 344), 110, 90, v23, 0x80u);
          IppDereferenceForwardPath(v19);
        }
      }
    }
    while ( v16 != v15 );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
