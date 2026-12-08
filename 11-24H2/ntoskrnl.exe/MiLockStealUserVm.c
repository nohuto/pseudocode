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
  _MMSUPPORT_FULL *p_Blink; // r13
  int v16; // eax
  int v17; // r12d
  unsigned __int64 v18; // r9
  int v19; // r12d
  char v20; // al
  struct _LIST_ENTRY *Address; // rbp
  int v22; // eax
  __int64 v23; // rdx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  int v28; // r8d
  unsigned int Flink; // ecx
  unsigned __int64 valid; // rax
  __int64 v32; // [rsp+18h] [rbp-60h]
  _OWORD v33[5]; // [rsp+20h] [rbp-58h] BYREF
  ULONG_PTR v35; // [rsp+88h] [rbp+10h] BYREF
  ULONG_PTR v36; // [rsp+98h] [rbp+20h]

  v36 = a4;
  v5 = a5;
  v7 = a3;
  v8 = (__int64)(a4 << 25) >> 16;
  LODWORD(v35) = v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL;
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
  p_Blink = (_MMSUPPORT_FULL *)&PageTablePfnBuddyRaw[2].ReadyListHead.Blink;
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
  v17 = MiPrepareAttachThread((__int64)v14, (__int64)p_Blink);
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v18);
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v7);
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
  v19 = v35;
  *(_QWORD *)(v5 + 24) = p_Blink;
  if ( v19 )
  {
    *(_BYTE *)(v5 + 37) |= 1u;
    v20 = MiLockWorkingSetExclusive(p_Blink);
  }
  else
  {
    v20 = MiLockWorkingSetShared((_KPROCESS *)p_Blink);
  }
  *(_BYTE *)(v5 + 36) = v20;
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
  if ( !v19 )
  {
    v35 = 0LL;
    if ( v8 >= 0xFFFFF68000000000uLL && v8 <= 0xFFFFF6FFFFFFFFFFuLL )
    {
      goto LABEL_64;
    }
    v22 = MiFastLockLeafPageTable((__int64)p_Blink, v8, 0);
    if ( !v22 )
    {
      goto LABEL_64;
    }
    v23 = 0LL;
    memset(v33, 0, 32);
    do
    {
      v8 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      *((_QWORD *)v33 + v23++) = v8;
    }
    while ( v23 < 4 );
    v24 = *((_QWORD *)v33 + v22);
    v25 = *(&v32 + v22);
    v35 = v25;
    if ( v24 )
    {
      v26 = v36;
    }
    else
    {
LABEL_64:
      v26 = v36;
      valid = MiLockLowestValidPageTableEx((__int64)p_Blink, v36, &v35, 0);
      v25 = v35;
      v24 = valid;
    }
    *(_QWORD *)(v5 + 40) = v24;
    if ( v25 != v26 )
    {
      goto LABEL_53;
    }
    v27 = MI_READ_PTE_LOCK_FREE(v25);
    if ( (v27 & 1) == 0 || ((v27 >> 12) & 0xFFFFFFFFFFLL) != v9 )
    {
      goto LABEL_53;
    }
    goto LABEL_33;
  }
  if ( (unsigned int)MiSmallVaStillMapsFrame(v8, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4)) )
  {
    v26 = v36;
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
    v28 = *(_DWORD *)v5;
    if ( (*(_DWORD *)v5 & 0x410000) != 0x410000 && (unsigned int)MiGetPfnSlabType(a2) != 9 )
    {
      goto LABEL_53;
    }
    if ( (v28 & 0x800000) != 0 )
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
    if ( (*(_DWORD *)(v5 + 8) & 0x400) == 0 || !(unsigned int)MiRotatedToFrameBuffer(v26) )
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
