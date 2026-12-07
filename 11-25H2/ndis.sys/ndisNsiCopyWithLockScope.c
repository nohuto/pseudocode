/*
 * XREFs of ?ndisNsiCopyWithLockScope@@YAXW4LockScope@@PEAU_NDIS_IF_BLOCK@@PEAE2K@Z
 * Callers:
 *     ndisNsiGetInterfaceRodInformation
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     memmove
 *     NdisReferenceWithTag
 */

void __fastcall ndisNsiCopyWithLockScope(int a1, __int64 a2, void *a3, const void *a4, unsigned int Size)
{
  int v8; // ecx
  __int64 v9; // r13
  struct _NDIS_REFCOUNT_BLOCK **v10; // r12
  KIRQL v11; // bl
  KIRQL v12; // al
  KIRQL v13; // bl
  KIRQL v14; // al
  struct _NDIS_REFCOUNT_BLOCK *v15; // r8
  KIRQL v16; // di
  char *v17; // rbx
  _NDIS_REFCOUNT_STACK_ENTRY v18; // edx
  int v19; // ecx
  __int64 v21; // rax
  _KEVENT *v22; // rcx
  KIRQL v23; // dl
  KSPIN_LOCK *v24; // rcx
  _NDIS_REFCOUNT_TAGGED_ENTRY *Tags; // rcx
  unsigned __int8 i; // dl
  unsigned __int8 RefCount; // al
  KIRQL v28; // bl

  v8 = a1 - 1;
  if ( !v8 )
  {
    v28 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
    memmove(a3, a4, Size);
    v23 = v28;
    v24 = &ndisIfListLock;
LABEL_36:
    KeReleaseSpinLock(v24, v23);
    return;
  }
  if ( v8 != 1 )
  {
    memmove(a3, a4, Size);
    return;
  }
  v9 = 0LL;
  v10 = (struct _NDIS_REFCOUNT_BLOCK **)(a2 + 1440);
  v11 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( *(_BYTE *)(a2 + 1395) )
  {
    v9 = *(_QWORD *)(a2 + 1408);
    NdisReferenceWithTag(*v10, 2u);
    ++*(_DWORD *)(a2 + 1396);
  }
  else
  {
    memmove(a3, a4, Size);
  }
  KeReleaseSpinLock(&SpinLock, v11);
  if ( v9 )
  {
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 96));
    *(_QWORD *)(v9 + 520) = KeGetCurrentThread();
    v13 = v12;
    memmove(a3, a4, Size);
    *(_QWORD *)(v9 + 520) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 96), v13);
    v14 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v15 = *v10;
    v16 = v14;
    if ( (unsigned __int64)(*v10)[-1].RefWithStack + 62 > 1 )
    {
      if ( (unsigned __int64)v15 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)v15, 0LL);
      }
      if ( v15->NumRefTags <= 2u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v15, 2uLL);
      }
      if ( v15->Type )
      {
        if ( v15->Type == 1 )
        {
          v17 = (char *)v15[1].RefWithStack + 56;
          v18 = v15[2].RefWithStack[0].Block.Dereferences[2];
          v19 = *(_WORD *)&v18 >> 1;
          if ( *(unsigned int *)&v18 >> 17 < 0x3FFE && v19 == (*(unsigned int *)&v18 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)v15[1].RefWithStack + 1);
            *((_DWORD *)v17 + 14) &= 0x10001u;
          }
          else
          {
            if ( v19 == 0 && (*(_BYTE *)&v18 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)*v10, 2u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)((char *)v15[1].RefWithStack + 56), 0);
          }
        }
      }
      else
      {
        Tags = v15->TaggedRefCounts.Tags;
        if ( Tags )
        {
          for ( i = 0; i < v15->NumOverflowTaggedEntries; ++i )
          {
            if ( Tags[i].Tag == 2 )
            {
              RefCount = Tags[i].RefCount;
              if ( RefCount )
              {
                Tags[i].RefCount = RefCount - 1;
                goto LABEL_17;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)v15->TaggedRefCounts.RefMask, 2u) )
        {
          ndisReportRefcountImbalance((ULONG_PTR)v15, 2u);
        }
      }
    }
LABEL_17:
    if ( (*(_DWORD *)(a2 + 1396))-- == 1 )
    {
      v21 = *(_QWORD *)(a2 + 1408);
      if ( v21 )
      {
        v22 = *(_KEVENT **)(v21 + 4048);
        if ( v22 )
        {
          KeSetEvent(v22, 0, 0);
        }
      }
    }
    v23 = v16;
    v24 = &SpinLock;
    goto LABEL_36;
  }
}
