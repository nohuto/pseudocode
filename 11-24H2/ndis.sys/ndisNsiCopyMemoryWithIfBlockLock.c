/*
 * XREFs of ?ndisNsiCopyMemoryWithIfBlockLock@@YAXPEAU_NDIS_IF_BLOCK@@PEAE1K@Z
 * Callers:
 *     ndisNsiGetInterfaceRodEnumObject
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     ?ndisReportRefcountImbalance@@YAXPEAU_NDIS_REFCOUNT_BLOCK@@E@Z
 *     memmove
 *     NdisReferenceWithTag
 */

void __fastcall ndisNsiCopyMemoryWithIfBlockLock(
        struct _NDIS_IF_BLOCK *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        unsigned int a4)
{
  size_t v5; // r13
  _NDIS_MINIPORT_BLOCK *Miniport; // rbp
  NDIS_REFCOUNT_HANDLE__ **p_MpRefCountTracker; // r14
  KIRQL v10; // di
  KIRQL v11; // al
  KIRQL v12; // bl
  KIRQL v13; // al
  struct _NDIS_REFCOUNT_BLOCK *v14; // r8
  KIRQL v15; // di
  char *v16; // rbx
  _NDIS_REFCOUNT_STACK_ENTRY v17; // edx
  int v18; // ecx
  _NDIS_MINIPORT_BLOCK *v20; // rax
  _KEVENT *IfBlockPointerRefZeroEvent; // rcx
  _NDIS_REFCOUNT_TAGGED_ENTRY *Tags; // rcx
  unsigned __int8 i; // dl
  unsigned __int8 RefCount; // al

  v5 = a4;
  Miniport = 0LL;
  p_MpRefCountTracker = &a1->MpRefCountTracker;
  v10 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
  if ( a1->MiniportAvailable )
  {
    Miniport = a1->Miniport;
    NdisReferenceWithTag((struct _NDIS_REFCOUNT_BLOCK *)*p_MpRefCountTracker, 2u);
    ++a1->MiniportLinkReference;
  }
  else
  {
    memmove(a2, a3, v5);
  }
  KeReleaseSpinLock(&SpinLock, v10);
  if ( Miniport )
  {
    v11 = KeAcquireSpinLockRaiseToDpc(&Miniport->Lock);
    Miniport->MiniportThread = KeGetCurrentThread();
    v12 = v11;
    memmove(a2, a3, v5);
    Miniport->MiniportThread = 0LL;
    KeReleaseSpinLock(&Miniport->Lock, v12);
    v13 = KeAcquireSpinLockRaiseToDpc(&SpinLock);
    v14 = (struct _NDIS_REFCOUNT_BLOCK *)*p_MpRefCountTracker;
    v15 = v13;
    if ( (unsigned __int64)*p_MpRefCountTracker - 2 > 1 )
    {
      if ( (unsigned __int64)v14 < 2 )
      {
        ndisBugCheckEx(0x1EuLL, 3uLL, (ULONG_PTR)v14, 0LL);
      }
      if ( v14->NumRefTags <= 2u )
      {
        ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v14, 2uLL);
      }
      if ( v14->Type )
      {
        if ( v14->Type == 1 )
        {
          v16 = (char *)v14[1].RefWithStack + 56;
          v17 = v14[2].RefWithStack[0].Block.Dereferences[2];
          v18 = *(_WORD *)&v17 >> 1;
          if ( *(unsigned int *)&v17 >> 17 < 0x3FFE && v18 == (*(unsigned int *)&v17 >> 17) + 1 )
          {
            ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)v14[1].RefWithStack + 1);
            *((_DWORD *)v16 + 14) &= 0x10001u;
          }
          else
          {
            if ( v18 == 0 && (*(_BYTE *)&v17 & 1) == 0 )
            {
              ndisReportRefcountImbalance((ULONG_PTR)*p_MpRefCountTracker, 2u);
            }
            ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)((char *)v14[1].RefWithStack + 56), 0);
          }
        }
      }
      else
      {
        Tags = v14->TaggedRefCounts.Tags;
        if ( Tags )
        {
          for ( i = 0; i < v14->NumOverflowTaggedEntries; ++i )
          {
            if ( Tags[i].Tag == 2 )
            {
              RefCount = Tags[i].RefCount;
              if ( RefCount )
              {
                Tags[i].RefCount = RefCount - 1;
                goto LABEL_14;
              }
            }
          }
        }
        if ( !_bittestandreset((signed __int32 *)v14->TaggedRefCounts.RefMask, 2u) )
        {
          ndisReportRefcountImbalance((ULONG_PTR)v14, 2u);
        }
      }
    }
LABEL_14:
    if ( a1->MiniportLinkReference-- == 1 )
    {
      v20 = a1->Miniport;
      if ( v20 )
      {
        IfBlockPointerRefZeroEvent = v20->IfBlockPointerRefZeroEvent;
        if ( IfBlockPointerRefZeroEvent )
        {
          KeSetEvent(IfBlockPointerRefZeroEvent, 0, 0);
        }
      }
    }
    KeReleaseSpinLock(&SpinLock, v15);
  }
}
