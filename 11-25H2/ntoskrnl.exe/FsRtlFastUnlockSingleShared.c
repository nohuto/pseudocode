/*
 * XREFs of FsRtlFastUnlockSingleShared
 * Callers:
 *     FsRtlPrivateRemoveLock
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocateFromNPagedLookasideList
 *     ExFreePoolWithTag
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateResetLowestLockOffset
 *     KeAcquireSpinLockRaiseToDpc
 *     KeBugCheckEx
 *     KeReleaseSpinLock
 *     KiLowerIrqlProcessIrqlFlags
 *     KiReleaseSpinLockInstrumented
 *     KxReleaseSpinLock
 *     memset_0
 *     RtlDelete
 *     RtlpInterlockedPushEntrySList
 *     RtlRealSuccessor
 */

__int64 __fastcall FsRtlFastUnlockSingleShared(
        _QWORD *a1,
        __int64 a2,
        unsigned __int64 *a3,
        _SLIST_ENTRY **a4,
        __int64 a5,
        int a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int64 v9; // rbx
  KSPIN_LOCK *v10; // rdi
  KIRQL v13; // al
  KSPIN_LOCK v14; // r10
  KIRQL v15; // r14
  char *v16; // r8
  RTL_SPLAY_LINKS *v17; // rdx
  RTL_SPLAY_LINKS *v18; // rcx
  _QWORD *v19; // r9
  unsigned __int64 v20; // rax
  RTL_SPLAY_LINKS *v21; // rsi
  _SLIST_ENTRY *v22; // r8
  _SLIST_ENTRY *Next; // rdi
  __int64 v24; // rdx
  RTL_SPLAY_LINKS *v25; // r15
  _SLIST_ENTRY **p_Next; // r14
  _SLIST_ENTRY *v27; // r12
  void (__stdcall *v28)(PPRIVILEGE_SET); // r9
  unsigned __int64 v29; // r10
  __int64 v30; // r11
  KSPIN_LOCK *v31; // r13
  int v32; // edx
  ULONG_PTR p_LeftChild; // r9
  __int64 v34; // r8
  _SLIST_ENTRY *v35; // rbx
  __int64 v36; // rbp
  _SLIST_ENTRY *RightChild; // rsi
  _RTL_SPLAY_LINKS *v38; // rcx
  _SLIST_ENTRY *v39; // rdi
  unsigned __int64 v40; // rax
  _SLIST_ENTRY *v41; // rax
  KIRQL v42; // di
  ULONG_PTR v43; // r9
  __int64 v44; // r8
  RTL_SPLAY_LINKS *v46; // rcx
  size_t v47; // r8
  size_t v48; // r8
  _RTL_SPLAY_LINKS *v49; // rax
  _SLIST_ENTRY **v50; // rcx
  int v51; // eax
  _RTL_SPLAY_LINKS *v52; // rdi
  PRTL_SPLAY_LINKS v53; // rax
  _SLIST_ENTRY *v54; // rax
  PKSPIN_LOCK SpinLock; // [rsp+30h] [rbp-58h]
  int SpinLocka; // [rsp+30h] [rbp-58h]
  _RTL_SPLAY_LINKS *v57; // [rsp+38h] [rbp-50h]
  _SLIST_ENTRY **v58; // [rsp+40h] [rbp-48h]
  __int64 retaddr; // [rsp+88h] [rbp+0h]
  unsigned __int8 v61; // [rsp+A0h] [rbp+18h]

  v9 = *a3;
  v10 = a1 + 3;
  SpinLock = a1 + 3;
  v13 = KeAcquireSpinLockRaiseToDpc(a1 + 3);
  v14 = v10[1];
  v15 = v13;
  v61 = v13;
  if ( !v14 )
  {
    goto LABEL_86;
  }
  v16 = (char *)&(*a4)[-1].Next + v9 + 15;
  v17 = 0LL;
  while ( 1 )
  {
    v18 = (RTL_SPLAY_LINKS *)(v14 - 24);
    v19 = *(_QWORD **)(v14 - 24);
    if ( *(_QWORD *)(v14 - 8) < v9 )
    {
      break;
    }
    v20 = v19[1];
    if ( !v20 )
    {
      if ( !v19[2] )
      {
        break;
      }
LABEL_63:
      if ( v16 != (char *)-1LL || v9 )
      {
        if ( v20 <= v9 )
        {
          goto LABEL_8;
        }
        v17 = (RTL_SPLAY_LINKS *)(v14 - 24);
      }
      goto LABEL_6;
    }
    if ( v20 <= (unsigned __int64)v16 )
    {
      goto LABEL_63;
    }
LABEL_6:
    v14 = *(_QWORD *)(v14 + 8);
LABEL_7:
    if ( !v14 )
    {
      goto LABEL_8;
    }
  }
  if ( (char *)v19[6] != v16 || v19[1] != v9 )
  {
    v14 = *(_QWORD *)(v14 + 16);
    goto LABEL_7;
  }
LABEL_8:
  if ( v14 )
  {
    v17 = v18;
  }
  v21 = 0LL;
  if ( v17 )
  {
    v21 = v17 + 1;
  }
  if ( !v21 )
  {
LABEL_86:
    KeReleaseSpinLock(v10, v15);
    return 3221225598LL;
  }
  v22 = *a4;
  Next = 0LL;
  v24 = a5;
  v25 = v21 - 1;
  p_Next = (_SLIST_ENTRY **)&v21[-1];
  while ( 1 )
  {
    v27 = *p_Next;
    if ( !*p_Next )
    {
LABEL_66:
      KxReleaseSpinLock((volatile signed __int64 *)SpinLock);
      if ( KiIrqlFlags )
      {
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v61);
      }
      __writecr8(v61);
      return 3221225598LL;
    }
    if ( v27[2].Next == (_SLIST_ENTRY *)a2
      && *((_QWORD *)&v27[2].Next + 1) == a5
      && *((_DWORD *)&v27[1].Next + 3) == a6
      && *((_QWORD *)&v27->Next + 1) == v9
      && v27[1].Next == v22 )
    {
      break;
    }
    if ( *((_QWORD *)&v27->Next + 1) > v9 )
    {
      goto LABEL_66;
    }
    p_Next = (_SLIST_ENTRY **)*p_Next;
    if ( Next < v27[3].Next )
    {
      Next = v27[3].Next;
    }
  }
  if ( *(_SLIST_ENTRY **)(a2 + 120) == (_SLIST_ENTRY *)(&v27->Next + 1) )
  {
    *(_QWORD *)(a2 + 120) = 0LL;
  }
  if ( *p_Next == (_SLIST_ENTRY *)v21[1].Parent )
  {
    v21[1].Parent = (_RTL_SPLAY_LINKS *)p_Next;
  }
  *p_Next = v27->Next;
  v28 = CmSiFreeMemory;
  v29 = 0xFFFF800000000000uLL;
  v30 = 0x800000000000LL;
  if ( p_Next == (_SLIST_ENTRY **)v25 )
  {
    if ( v25->Parent )
    {
      v31 = SpinLock;
    }
    else
    {
      v31 = SpinLock;
      SpinLock[1] = (KSPIN_LOCK)RtlDelete(v21);
      ++FsRtlLockTreeNodeLookasideList.L.TotalFrees;
      if ( LOWORD(FsRtlLockTreeNodeLookasideList.L.ListHead.Alignment) >= FsRtlLockTreeNodeLookasideList.L.Depth )
      {
        ++FsRtlLockTreeNodeLookasideList.L.FreeMisses;
        v46 = v21 - 1;
        if ( (void (__stdcall *)(PVOID))FsRtlLockTreeNodeLookasideList.L.FreeEx == ExFreePool )
        {
          ExFreePoolWithTag(v46, 0);
        }
        else
        {
          guard_dispatch_icall_no_overrides((__int64)v46);
        }
      }
      else
      {
        if ( (void (__stdcall *)(PPRIVILEGE_SET))FsRtlLockTreeNodeLookasideList.L.FreeEx == CmSiFreeMemory )
        {
          p_LeftChild = (ULONG_PTR)&v21[-1].LeftChild;
          v34 = FsRtlLockTreeNodeLookasideList.L.Size - 8LL;
          if ( byte_140FCFC68 )
          {
            if ( p_LeftChild < 0xFFFF800000000000uLL )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 1uLL, p_LeftChild, 0LL);
            }
            if ( (p_LeftChild & 7) != 0 )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 2uLL, p_LeftChild, 8uLL);
            }
            if ( p_LeftChild + v34 < p_LeftChild )
            {
              KeBugCheckEx(0x1F1u, 2uLL, 3uLL, p_LeftChild, FsRtlLockTreeNodeLookasideList.L.Size - 8LL);
            }
            v48 = (v34 - (unsigned __int64)((LOBYTE(FsRtlLockTreeNodeLookasideList.L.Size) - 9) & 7) + 7) >> 3;
            if ( v48 )
            {
              LOBYTE(v32) = -116;
              memset_0((void *)(KasaniShadow + ((p_LeftChild + 0x800000000000LL) >> 3)), v32, v48);
            }
          }
        }
        RtlpInterlockedPushEntrySList(&FsRtlLockTreeNodeLookasideList.L.ListHead, (PSLIST_ENTRY)&v21[-1]);
      }
      v25 = 0LL;
      v28 = CmSiFreeMemory;
      v29 = 0xFFFF800000000000uLL;
      v30 = 0x800000000000LL;
    }
    if ( *a1 == *((_QWORD *)&v27->Next + 1) )
    {
      FsRtlPrivateResetLowestLockOffset(a1);
    }
  }
  else
  {
    v31 = SpinLock;
  }
  if ( !v25 )
  {
    goto LABEL_46;
  }
  v35 = 0LL;
  v36 = 0LL;
  SpinLocka = 0;
  if ( LOBYTE(v25->LeftChild) )
  {
    RightChild = (_SLIST_ENTRY *)v25->RightChild;
    p_Next = (_SLIST_ENTRY **)v25;
    LOBYTE(v25->LeftChild) = 0;
  }
  else
  {
    v35 = Next;
    RightChild = v27[3].Next;
    if ( !v25->Parent || RightChild <= Next )
    {
      goto LABEL_46;
    }
  }
  v38 = v25->RightChild;
  v57 = v38;
  while ( 1 )
  {
    v39 = *p_Next;
    if ( !*p_Next )
    {
      break;
    }
    if ( (_SLIST_ENTRY *)v25->Parent != v39 )
    {
      v40 = *((_QWORD *)&v39->Next + 1);
      if ( v40 <= (unsigned __int64)v35 || !v39[1].Next && v40 == v36 )
      {
        goto LABEL_41;
      }
      v49 = (_RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&FsRtlLockTreeNodeLookasideList);
      v58 = (_SLIST_ENTRY **)v49;
      v50 = (_SLIST_ENTRY **)v49;
      if ( v49 )
      {
        v52 = v49 + 1;
        v49[1].LeftChild = 0LL;
        v49[1].Parent = v49 + 1;
        v49[1].RightChild = 0LL;
        LOBYTE(v49->LeftChild) = 0;
        v53 = v25 + 1;
        if ( v25[1].RightChild )
        {
          v53 = RtlRealSuccessor(v25 + 1);
          v50 = v58;
          v53->LeftChild = v52;
        }
        else
        {
          v25[1].RightChild = v52;
        }
        v52->Parent = v53;
        v39 = (_SLIST_ENTRY *)v50;
        *v50 = *p_Next;
        *p_Next = 0LL;
        v50[6] = (_SLIST_ENTRY *)v25[2].Parent;
        v54 = (_SLIST_ENTRY *)v25->RightChild;
        v25[2].Parent = (_RTL_SPLAY_LINKS *)p_Next;
        v50[2] = v54;
        v25->RightChild = (_RTL_SPLAY_LINKS *)v35;
        if ( SpinLocka )
        {
          SpinLocka = 0;
        }
        else
        {
          LOBYTE(v25->LeftChild) = 0;
        }
        v25 = (RTL_SPLAY_LINKS *)v50;
        v38 = v57;
      }
      else
      {
        v51 = SpinLocka;
        if ( LOBYTE(v25->LeftChild) )
        {
          v51 = 1;
        }
        LOBYTE(v25->LeftChild) = 1;
        v38 = v57;
        SpinLocka = v51;
LABEL_41:
        if ( v38 > (_RTL_SPLAY_LINKS *)RightChild && *((_QWORD *)&v39->Next + 1) > (unsigned __int64)RightChild )
        {
          goto LABEL_45;
        }
        v41 = v39[3].Next;
        if ( v35 < v41 )
        {
          v35 = v39[3].Next;
          if ( v38 <= (_RTL_SPLAY_LINKS *)RightChild )
          {
            v25->RightChild = (_RTL_SPLAY_LINKS *)v41;
          }
        }
      }
LABEL_43:
      p_Next = &v39->Next;
      continue;
    }
    v35 = v39[3].Next;
    v36 = *((_QWORD *)&v39->Next + 1);
    if ( v38 > (_RTL_SPLAY_LINKS *)RightChild )
    {
      goto LABEL_43;
    }
    v25->RightChild = (_RTL_SPLAY_LINKS *)v35;
    p_Next = &v39->Next;
  }
  v25->RightChild = (_RTL_SPLAY_LINKS *)v35;
LABEL_45:
  v30 = 0x800000000000LL;
  v28 = CmSiFreeMemory;
  v29 = 0xFFFF800000000000uLL;
LABEL_46:
  if ( !a8 && a1[2] )
  {
    KeReleaseSpinLock(v31, v61);
    guard_dispatch_icall_no_overrides(a7, &v27->Next + 1);
    v42 = KeAcquireSpinLockRaiseToDpc(v31);
    v28 = CmSiFreeMemory;
    v29 = 0xFFFF800000000000uLL;
    v30 = 0x800000000000LL;
  }
  else
  {
    v42 = v61;
  }
  ++FsRtlSharedLockLookasideList.L.TotalFrees;
  if ( LOWORD(FsRtlSharedLockLookasideList.L.ListHead.Alignment) >= FsRtlSharedLockLookasideList.L.Depth )
  {
    ++FsRtlSharedLockLookasideList.L.FreeMisses;
    if ( (void (__stdcall *)(PVOID))FsRtlSharedLockLookasideList.L.FreeEx == ExFreePool )
    {
      ExFreePoolWithTag(v27, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides((__int64)v27, v24, v22, v28);
    }
  }
  else
  {
    if ( (void (__stdcall *)(PPRIVILEGE_SET))FsRtlSharedLockLookasideList.L.FreeEx == v28 )
    {
      v43 = (ULONG_PTR)(&v27->Next + 1);
      v44 = FsRtlSharedLockLookasideList.L.Size - 8LL;
      if ( byte_140FCFC68 )
      {
        if ( v43 < v29 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 1uLL, v43, 0LL);
        }
        if ( (v43 & 7) != 0 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 2uLL, v43, 8uLL);
        }
        if ( v43 + v44 < v43 )
        {
          KeBugCheckEx(0x1F1u, 2uLL, 3uLL, v43, FsRtlSharedLockLookasideList.L.Size - 8LL);
        }
        v47 = (v44 - (unsigned __int64)((LOBYTE(FsRtlSharedLockLookasideList.L.Size) - 9) & 7) + 7) >> 3;
        if ( v47 )
        {
          LOBYTE(v24) = -116;
          memset_0((void *)(KasaniShadow + ((v43 + v30) >> 3)), v24, v47);
        }
      }
    }
    RtlpInterlockedPushEntrySList(&FsRtlSharedLockLookasideList.L.ListHead, v27);
  }
  if ( a9 && v31[3] )
  {
    FsRtlPrivateCheckWaitingLocks(a1, v31, v42);
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    _InterlockedAnd64((volatile signed __int64 *)v31, 0LL);
  }
  else
  {
    KiReleaseSpinLockInstrumented((volatile signed __int64 *)v31, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v42);
  }
  __writecr8(v42);
  return 0LL;
}
