/*
 * XREFs of MiLockStealUserVm
 * Callers:
 *     MiStealPage
 * Callees:
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeForceAttachProcess
 *     KiLowerIrqlProcessIrqlFlags
 *     MI_READ_PTE_LOCK_FREE
 *     MiClusterVadActive
 *     MiFastLockLeafPageTable
 *     MiGetPageTablePfnBuddyRaw
 *     MiGetPfnSlabType
 *     MiGetTopLevelPfn
 *     MiLocateAddress
 *     MiLockLowestValidPageTableEx
 *     MiLockVadTree
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 *     MiPrepareAttachThread
 *     MiRotatedToFrameBuffer
 *     MiSmallVaStillMapsFrame
 *     MiUnlockPage
 *     MiUnlockStealVm
 *     MiVadPagesTradable
 *     TRY_ACQUIRE_EXLOCK_EXCLUSIVE
 */

__int64 __fastcall MiLockStealUserVm(__int64 a1, ULONG_PTR a2, unsigned __int8 a3, ULONG_PTR a4, __int64 a5)
{
  __int64 v5; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // r15
  __int64 v10; // r12
  __int64 TopLevelPfn; // rax
  PEPROCESS PageTablePfnBuddyRaw; // rax
  __int64 v13; // r8
  _KPROCESS *v14; // r14
  __int64 p_Blink; // r13
  int v16; // eax
  int v17; // r12d
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // r12d
  char v21; // al
  struct _LIST_ENTRY *Address; // rbp
  int v23; // eax
  __int64 v24; // rdx
  unsigned __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rax
  int v29; // r8d
  unsigned int Flink; // ecx
  unsigned __int64 valid; // rax
  __int64 v33; // [rsp+18h] [rbp-60h]
  _OWORD v34[5]; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR v36; // [rsp+88h] [rbp+10h] BYREF
  ULONG_PTR v37; // [rsp+98h] [rbp+20h]

  v37 = a4;
  v5 = a5;
  v7 = a3;
  v8 = (__int64)(a4 << 25) >> 16;
  LODWORD(v36) = v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL;
  *(_BYTE *)(a5 + 64) = 0;
  LODWORD(a5) = 2;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4);
  v10 = *(_QWORD *)(a2 + 40) & 0xFFFFFFFFFFLL;
  if ( v10 == v9 )
  {
    ++dword_140EF5344;
  }
  TopLevelPfn = MiGetTopLevelPfn(a2);
  PageTablePfnBuddyRaw = MiGetPageTablePfnBuddyRaw(TopLevelPfn);
  v14 = PageTablePfnBuddyRaw;
  p_Blink = (__int64)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
  if ( v13 != a2 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(v13 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( PageTablePfnBuddyRaw == PsIdleProcess )
  {
    ++dword_140EF5394;
LABEL_47:
    MiUnlockPage(a2, v7);
    return 0LL;
  }
  if ( v10 == v9 && (PageTablePfnBuddyRaw[3].ActiveGroupsMask.Masks[1] & 0x100000000000LL) != 0 )
  {
    ++dword_140EF5390;
    goto LABEL_47;
  }
  if ( PageTablePfnBuddyRaw == KeGetCurrentThread()->ApcState.Process && KeGetCurrentThread()->ApcStateIndex != 1 )
  {
    MiUnlockPage(a2, v7);
    goto LABEL_18;
  }
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v16 = TRY_ACQUIRE_EXLOCK_EXCLUSIVE(&dword_140E37540);
  }
  else
  {
    v16 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented(&dword_140E37540);
  }
  if ( !v16 )
  {
    ++dword_140EF539C;
    goto LABEL_47;
  }
  v17 = MiPrepareAttachThread((__int64)v14, p_Blink);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v18);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
  if ( KiIrqlFlags )
  {
    LOBYTE(v19) = v7;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
  }
  __writecr8(v7);
  if ( !v17 )
  {
    ++dword_140EF53A0;
    return 0LL;
  }
  *(_QWORD *)(v5 + 56) = p_Blink;
  if ( v14 != KeGetCurrentThread()->ApcState.Process )
  {
    *(_BYTE *)(v5 + 64) = 1;
    KeForceAttachProcess(v14, (_OWORD *)(v5 + 72), 0);
  }
LABEL_18:
  *(_QWORD *)(v5 + 32) = 0LL;
  *(_QWORD *)(v5 + 40) = 0LL;
  v20 = v36;
  *(_QWORD *)(v5 + 24) = p_Blink;
  if ( v20 )
  {
    *(_BYTE *)(v5 + 37) |= 1u;
    v21 = MiLockWorkingSetExclusive(p_Blink);
  }
  else
  {
    v21 = MiLockWorkingSetShared(p_Blink);
  }
  *(_BYTE *)(v5 + 36) = v21;
  if ( (*(_DWORD *)(v5 + 8) & 8) != 0 )
  {
    Address = 0LL;
  }
  else
  {
    MiLockVadTree(1);
    Address = MiLocateAddress(v8);
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)&KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[3].StaticBitmap[25] + 1);
    if ( !Address )
    {
      ++dword_140EF53A4;
      goto LABEL_53;
    }
    if ( !MiVadPagesTradable((__int64)Address) )
    {
      if ( ((__int64)Address[3].Flink & 0x70) != 0x40 )
      {
        goto LABEL_68;
      }
      *(_DWORD *)(v5 + 8) |= 0x400u;
    }
  }
  if ( !v20 )
  {
    v36 = 0LL;
    if ( v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_64;
    }
    v23 = MiFastLockLeafPageTable(p_Blink, v8, 0);
    if ( !v23 )
    {
      goto LABEL_64;
    }
    v24 = 0LL;
    memset(v34, 0, 32);
    do
    {
      v8 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)v34 + v24++) = v8;
    }
    while ( v24 < 4 );
    v25 = *((_QWORD *)v34 + v23);
    v26 = *(&v33 + v23);
    v36 = v26;
    if ( v25 )
    {
      v27 = v37;
    }
    else
    {
LABEL_64:
      v27 = v37;
      valid = MiLockLowestValidPageTableEx(p_Blink, v37, &v36, 0);
      v26 = v36;
      v25 = valid;
    }
    *(_QWORD *)(v5 + 40) = v25;
    if ( v26 != v27 )
    {
      goto LABEL_53;
    }
    v28 = MI_READ_PTE_LOCK_FREE(v26);
    if ( (v28 & 1) == 0 || ((v28 >> 12) & 0xFFFFFFFFFFLL) != v9 )
    {
      goto LABEL_53;
    }
    goto LABEL_33;
  }
  if ( (unsigned int)MiSmallVaStillMapsFrame(v8, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) )
  {
    v27 = v37;
LABEL_33:
    if ( v9 > qword_140E2DD60 )
    {
      goto LABEL_53;
    }
    if ( ((*(_QWORD *)(16 * ((__int64)(a2 + 0x220000000000LL) >> 4) - 0x21FFFFFFFFD8LL) >> 54) & 1) == 0 )
    {
      goto LABEL_53;
    }
    if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != a1 )
    {
      goto LABEL_53;
    }
    if ( *(__int64 *)(a2 + 40) < 0 )
    {
      goto LABEL_53;
    }
    if ( _bittest64((const signed __int64 *)(a2 + 40), 0x35u) )
    {
      goto LABEL_53;
    }
    v29 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0x410000) != 0x410000 && (unsigned int)MiGetPfnSlabType(a2) != 9 )
    {
      goto LABEL_53;
    }
    if ( (v29 & 0x800000) != 0 )
    {
      if ( Address )
      {
        Flink = (unsigned int)Address[3].Flink;
        if ( MiVadPageSizes[(Flink >> 19) & 3] == 16
          && (Flink & 0x200000) != 0
          && (unsigned int)MiClusterVadActive((__int64)Address, a2, (_QWORD *)(v5 + 120)) )
        {
          ++dword_140EF53A8;
          goto LABEL_74;
        }
      }
    }
    if ( (*(_DWORD *)(v5 + 8) & 0x400) == 0 || !(unsigned int)MiRotatedToFrameBuffer(v27) )
    {
      return 1LL;
    }
LABEL_68:
    ++dword_140EF53A4;
LABEL_74:
    LODWORD(a5) = 0;
    goto LABEL_53;
  }
  ++dword_140EF53B0;
LABEL_53:
  MiUnlockStealVm(v5);
  ++dword_140EF535C;
  return (unsigned int)a5;
}
