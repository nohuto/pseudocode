/*
 * XREFs of MiHandleTransitionFault
 * Callers:
 *     MiResolveTransitionFault
 * Callees:
 *     KeBugCheckEx
 *     KeSetEvent
 *     MiDiscardTransitionPteEx
 *     MiFreeInPageSupportBlock
 *     MiGetPfnSlabType
 *     MiIdealClusterPage
 *     MiLocateAddress
 *     MiLockVadTree
 *     MiMakeTransitionHeatBatch
 *     MiMigratePfn
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 *     MiUnlockVadTree
 */

__int64 __fastcall MiHandleTransitionFault(
        unsigned __int64 *a1,
        ULONG_PTR BugCheckParameter2,
        __int64 *Buf2,
        volatile signed __int32 *BugCheckParameter4,
        unsigned __int64 a5,
        unsigned __int64 a6,
        struct _LIST_ENTRY *Address)
{
  PSLIST_ENTRY *v7; // rbp
  _QWORD *v9; // r15
  __int64 v10; // rax
  volatile signed __int32 *v11; // rdi
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rsi
  struct _LIST_ENTRY *v18; // r14
  struct _LIST_ENTRY *v19; // rdx
  __int64 v20; // r14
  __int64 v21; // r14
  __int64 v22; // rbx
  volatile _KAFFINITY_EX *ActiveProcessors; // rdx
  PSLIST_ENTRY v24; // rbx
  int v25; // eax
  unsigned int *TransitionHeatBatch; // rax
  int Flink; // eax
  volatile signed __int32 *v29; // rax
  struct _LIST_ENTRY *v30; // [rsp+40h] [rbp-48h]
  __int64 v32; // [rsp+A8h] [rbp+20h] BYREF

  v7 = (PSLIST_ENTRY *)Address;
  v9 = (_QWORD *)a5;
  v10 = *((_QWORD *)BugCheckParameter4 + 5);
  v11 = BugCheckParameter4;
  LOBYTE(v32) = 0;
  Address->Flink = 0LL;
  *v9 = 0LL;
  if ( v10 >= 0 && BugCheckParameter2 != (*((_QWORD *)BugCheckParameter4 + 1) | 0x8000000000000000uLL) )
  {
    KeBugCheckEx(
      0x1Au,
      0x888AuLL,
      BugCheckParameter2,
      *((_QWORD *)BugCheckParameter4 + 1),
      (ULONG_PTR)BugCheckParameter4);
  }
  v13 = *((_QWORD *)BugCheckParameter4 + 2);
  v14 = *a1;
  v15 = v13 >> 11;
  v16 = v13 >> 3;
  v17 = 1LL;
  if ( (*((_QWORD *)BugCheckParameter4 + 2) & 0x400) != 0 )
  {
    LOBYTE(v16) = v15;
  }
  Address = 0LL;
  a5 = v14;
  v18 = 0LL;
  if ( (v16 & 1) != 0 )
  {
    if ( v14 <= 0x7FFFFFFEFFFFLL && *((__int64 *)BugCheckParameter4 + 5) >= 0 )
    {
      MiLockVadTree(1);
      Address = MiLocateAddress(v14);
      v18 = Address;
      MiUnlockVadTree(1, 0x11u);
    }
    TransitionHeatBatch = MiMakeTransitionHeatBatch((__int64)v11, (__int64)v18, 0LL);
    a1[15] = (unsigned __int64)TransitionHeatBatch;
    if ( TransitionHeatBatch )
    {
      goto LABEL_48;
    }
  }
  v19 = v18;
  if ( *((__int64 *)v11 + 5) >= 0 )
  {
    goto LABEL_15;
  }
  v20 = *((_QWORD *)v11 + 2);
  if ( (v20 & 0x400) == 0 || ((*((_QWORD *)v11 + 5) >> 60) & 7) == 3 )
  {
LABEL_14:
    v18 = Address;
LABEL_15:
    if ( (MiUnlinkPageFromListEx((ULONG_PTR)v11, 0) & 3) != 0 )
    {
      MiDiscardTransitionPteEx((ULONG_PTR)v11, 0LL);
LABEL_48:
      _InterlockedAnd64((volatile signed __int64 *)v11 + 3, 0x7FFFFFFFFFFFFFFFuLL);
      if ( Buf2 )
      {
        MiUnlockProtoPoolPage((ULONG_PTR)Buf2, 0x11u);
      }
      return 3221226548LL;
    }
    if ( _bittest64((const signed __int64 *)v11 + 5, 0x35u) )
    {
      goto LABEL_34;
    }
    if ( v14 > 0x7FFFFFFEFFFFLL || (unsigned __int16)*((_DWORD *)v11 + 8) )
    {
      goto LABEL_32;
    }
    ActiveProcessors = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors;
    if ( *((__int64 *)v11 + 5) >= 0 )
    {
      if ( !ActiveProcessors[4].StaticBitmap[13] )
      {
        goto LABEL_32;
      }
    }
    else if ( (v11[4] & 0x400LL) != 0 || !ActiveProcessors[4].StaticBitmap[14] )
    {
      goto LABEL_32;
    }
    if ( (unsigned int)MiGetPfnSlabType((__int64)v11) == 9 )
    {
      if ( v18 || (MiLockVadTree(1), v18 = MiLocateAddress(v14), MiUnlockVadTree(1, 0x11u), v18) )
      {
        if ( MiVadPageSizes[(LODWORD(v18[3].Flink) >> 19) & 3] == 16
          && (*((__int64 *)v11 + 5) >= 0 || ((__int64)v18[3].Flink & 0x200000) == 0)
          && (*((__int64 *)v11 + 5) < 0 || ((__int64)v18[3].Flink & 0x200000) != 0) )
        {
          v29 = MiIdealClusterPage((__int64)a1, (__int64)v18, BugCheckParameter2, a6, v11, Buf2, &v32);
          v17 = (__int64)v29;
          if ( v29 )
          {
            if ( v11 != v29 )
            {
              v11 = v29;
              *v9 = v29;
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)v11 + 3, 0x7FFFFFFFFFFFFFFFuLL);
            if ( Buf2 )
            {
              MiUnlockProtoPoolPage((ULONG_PTR)Buf2, 0x11u);
            }
          }
        }
      }
      if ( (_BYTE)v32 )
      {
LABEL_33:
        if ( !v17 )
        {
LABEL_27:
          v24 = *v7;
          if ( *v7 )
          {
            if ( SLODWORD(v24[11].Next) > 1 )
            {
              KeSetEvent((PRKEVENT)(&v24[3].Next + 1), 0, 0);
            }
            MiFreeInPageSupportBlock(v24);
            *v7 = 0LL;
          }
          return 3221226548LL;
        }
LABEL_34:
        *((_QWORD *)v11 + 3) = *((_QWORD *)v11 + 3) & 0xC000000000000000uLL | 1;
        v25 = *((_DWORD *)v11 + 8);
        LOWORD(v25) = v25 + 1;
        LODWORD(Address) = v25;
        *((_DWORD *)v11 + 8) = v25;
        LODWORD(Address) = *((_DWORD *)v11 + 8);
        BYTE2(Address) = BYTE2(Address) & 0xF8 | 6;
        *((_DWORD *)v11 + 8) = (_DWORD)Address;
        return 0LL;
      }
      if ( !v17 )
      {
        goto LABEL_27;
      }
    }
LABEL_32:
    v17 = MiMigratePfn(a1, (__int64)v11, (__int64)Buf2, v7);
    *v9 = v17;
    v11 = (volatile signed __int32 *)v17;
    goto LABEL_33;
  }
  if ( qword_140E2DD00 && (v20 & 0x10) == 0 )
  {
    v20 &= ~qword_140E2DD00;
  }
  v21 = v20 >> 16;
  if ( (*(_DWORD *)(*(_QWORD *)v21 + 56LL) & 0x20) == 0 )
  {
    goto LABEL_13;
  }
  v22 = *(_QWORD *)((*(_QWORD *)(*(_QWORD *)v21 + 96LL) & 0xFFFFFFFFFFFFFFF8uLL) + 40);
  if ( !v22 || (v22 & 0xFFFFFFFFFFFFFFF8uLL) <= 0x7FFFFFFFFFFFFFF8LL || (v22 & 3) == 2 )
  {
    goto LABEL_13;
  }
  if ( a5 >= 0xFFFF800000000000uLL )
  {
    if ( (MiFlags & 0x8000) != 0 && (v11[4] & 0x40) != 0 )
    {
      goto LABEL_54;
    }
LABEL_13:
    v14 = a5;
    goto LABEL_14;
  }
  if ( Address )
  {
    goto LABEL_55;
  }
  MiLockVadTree(1);
  v30 = MiLocateAddress(a5);
  MiUnlockVadTree(1, 0x11u);
  v19 = v30;
LABEL_54:
  if ( !v19 )
  {
    goto LABEL_60;
  }
LABEL_55:
  Flink = (int)v19[3].Flink;
  if ( (Flink & 0x70) == 0x20
    && ((Flink & 0xF80) == 0x80
     || ((__int64)v19[4].Flink & 8) != 0 && (v22 & 4) == 0
     || (MiFlags & 0x400) != 0 && (*(_DWORD *)(v21 + 32) & 0x20000) != 0) )
  {
    goto LABEL_13;
  }
LABEL_60:
  _InterlockedAnd64((volatile signed __int64 *)v11 + 3, 0x7FFFFFFFFFFFFFFFuLL);
  if ( Buf2 )
  {
    MiUnlockProtoPoolPage((ULONG_PTR)Buf2, 0x11u);
  }
  return 3221226536LL;
}
