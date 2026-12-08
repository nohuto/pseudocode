/*
 * XREFs of MiSwitchToTransition
 * Callers:
 *     MiReplaceRotateWithDemandZero
 * Callees:
 *     __security_check_cookie
 *     ExAcquireRundownProtectionCacheAware
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memset_0
 *     MiAddLockedPageCharge
 *     MiAddMdlTracker
 *     MiCaptureWriteWatchDirtyBit
 *     MiChangePageAttributeBatch
 *     MiFlushTbList
 *     MiGetContainingPageTable
 *     MiGetEffectivePagePriorityThread
 *     MiGetPage
 *     MiGetReadyInPageBlock
 *     MiInitializePageColorBase
 *     MiInitializeTbFlushList
 *     MiInsertTbFlushEntry
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiMakeTransitionPte
 *     MiObtainFaultCharges
 *     MiPageAttributeBatchChangeNeeded
 *     MiReleaseFreshPage
 *     MiReturnFaultCharges
 *     MiReturnResident
 *     MiSetOriginalPtePfnFromFreeList
 *     MiSetPfnContainingFrame
 *     MiUnlockOpportunisticPagesInPageTable
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUpdateProtectionMask
 *     MiWaitForFreePage
 */

__int64 __fastcall MiSwitchToTransition(struct _MDL *a1, struct _LIST_ENTRY *a2, unsigned int a3)
{
  char v3; // r15
  __int64 ReadyInPageBlock; // rax
  unsigned __int64 ByteCount; // rbx
  unsigned __int64 v8; // rdi
  __int64 Blink_high; // rcx
  int v10; // r9d
  _QWORD *v11; // r15
  ULONG *v12; // r13
  __int64 v13; // rsi
  unsigned __int64 v14; // r12
  unsigned __int32 v15; // eax
  __int64 Page; // rax
  __int64 v17; // r14
  _QWORD *v18; // rbx
  _KPROCESS *v19; // r14
  unsigned __int64 v20; // rbx
  unsigned __int64 v21; // r13
  unsigned __int64 v22; // rsi
  __int64 v23; // r11
  unsigned __int64 v24; // rax
  unsigned int v25; // ebx
  ULONG_PTR v26; // rbx
  unsigned __int64 v27; // rcx
  ULONG_PTR BugCheckParameter4; // rdx
  unsigned __int16 v29; // cx
  __int64 v30; // r14
  __int64 v31; // r8
  char v32; // r11
  __int64 v33; // rax
  unsigned int v34; // ebx
  __int64 v35; // rax
  __int64 TransitionPte; // rax
  __int64 v37; // r8
  __int64 v38; // rcx
  ULONG_PTR v39; // r14
  __int64 v40; // rdi
  unsigned __int64 v41; // r8
  char v43; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v44; // [rsp+31h] [rbp-CFh]
  int v45; // [rsp+34h] [rbp-CCh]
  int v46; // [rsp+34h] [rbp-CCh]
  int v47; // [rsp+34h] [rbp-CCh]
  int v49; // [rsp+3Ch] [rbp-C4h]
  char updated; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+48h] [rbp-B8h] BYREF
  int EffectivePagePriorityThread; // [rsp+50h] [rbp-B0h]
  ULONG *v53; // [rsp+58h] [rbp-A8h]
  ULONG_PTR BugCheckParameter3; // [rsp+60h] [rbp-A0h]
  _KPROCESS *v55; // [rsp+68h] [rbp-98h]
  _SLIST_ENTRY v56; // [rsp+70h] [rbp-90h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h]
  unsigned __int64 v58; // [rsp+88h] [rbp-78h]
  _KPROCESS *Process; // [rsp+90h] [rbp-70h]
  unsigned __int64 StartVa; // [rsp+98h] [rbp-68h]
  __int128 v61; // [rsp+A0h] [rbp-60h] BYREF
  struct _LIST_ENTRY *v62; // [rsp+B0h] [rbp-50h]
  struct _KTHREAD *CurrentThread; // [rsp+B8h] [rbp-48h]
  __int64 v64; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v65; // [rsp+C8h] [rbp-38h]
  _BYTE v66[208]; // [rsp+E0h] [rbp-20h] BYREF

  v3 = a3;
  v62 = a2;
  BugCheckParameter3 = (ULONG_PTR)a1;
  v61 = 0LL;
  memset_0(v66, 0, 0xC8uLL);
  v56.Next = 0LL;
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  ReadyInPageBlock = MiGetReadyInPageBlock((__int64)a2);
  ByteCount = a1->ByteCount;
  v57 = ReadyInPageBlock;
  StartVa = (unsigned __int64)a1->StartVa;
  v49 = 0;
  v43 = 0;
  v8 = ((StartVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v55 = (_KPROCESS *)((char *)Process + 1024);
  MiInitializePageColorBase((__int64)&Process[2].ReadyListHead.Blink, 3, 0, (__int64)&v61);
  Blink_high = HIWORD(Process[2].ProcessListEntry.Blink);
  v10 = v3 & 3;
  v11 = 0LL;
  v51 = 0x7FFFFFFFFFLL;
  DWORD2(v61) = DWORD2(v61) & 0xFFF3FFFF | (v10 << 18);
  v12 = (ULONG *)*((_QWORD *)qword_140E30108 + Blink_high);
  v53 = v12;
  v13 = 0LL;
  v14 = MiObtainFaultCharges(v12, ByteCount >> 12, 2);
  *((_QWORD *)&v56.Next + 1) = -1LL;
  while ( v13 != v14 )
  {
    v15 = _InterlockedExchangeAdd((volatile signed __int32 *)v61, 1u);
    Page = MiGetPage(
             (__int64)v12,
             DWORD2(v61) ^ (unsigned int)(unsigned __int8)(BYTE8(v61) ^ (v15
                                                                       % dword_140E2DD40[(*((_QWORD *)&v61 + 1) >> 16) & 3LL])),
             8);
    v17 = Page;
    if ( Page == -1 )
    {
      if ( v13 )
      {
        MiReturnFaultCharges((__int64)v12, v14 - v13, 0LL);
        v14 = v13;
        break;
      }
      MiWaitForFreePage((__int64)v12, 0);
    }
    else
    {
      v18 = (_QWORD *)(48 * Page - 0x220000000000LL);
      if ( (unsigned int)MiPageAttributeBatchChangeNeeded((__int64)v18, a3, 0LL) )
      {
        v18[2] = MiMakeLinkedListPte(v51);
        v51 = v17;
      }
      *v18 = v11;
      ++v13;
      v11 = v18;
    }
  }
  if ( v51 != 0x7FFFFFFFFFLL )
  {
    MiSetOriginalPtePfnFromFreeList(&v56);
    MiChangePageAttributeBatch((unsigned __int64 *)&v51, a3, (__int64)v56.Next, 0);
  }
  v19 = v55;
  v20 = v8 + 8 * v14;
  v58 = v20;
  v21 = 0LL;
  v22 = 0LL;
  v44 = MiLockWorkingSetShared(v55);
  LODWORD(v23) = 1;
  v65 = BugCheckParameter3 - ((StartVa >> 9) & 0x7FFFFFFFF8LL) + 0x98000000030LL;
  while ( v8 < v20 )
  {
    if ( v21 )
    {
      if ( (v8 & 0xFFF) != 0 )
      {
        goto LABEL_20;
      }
      MiUnlockPageTable((__int64)v19, v21);
    }
    v21 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    MiLockNestedPageTable((__int64)v19, v21);
    MiUnlockOpportunisticPagesInPageTable((__int64)v19, v44, v8, v20 - 8);
    *((_QWORD *)&v56.Next + 1) = MiGetContainingPageTable(v8);
    v24 = MiUnlockOpportunisticPagesInPageTable((__int64)v19, 0x11u, v8, v20 - 8);
    if ( v24 )
    {
      v58 = v24;
      v25 = 1073741849;
      v49 = 1073741849;
      if ( v8 == v24 )
      {
        goto LABEL_53;
      }
    }
    LODWORD(v23) = 1;
LABEL_20:
    v26 = *(_QWORD *)v8;
    if ( ((unsigned __int8)*(_QWORD *)v8 & (unsigned __int8)v23) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x41200uLL, v8, *(_QWORD *)v8, BugCheckParameter3);
    }
    v27 = (v26 >> 12) & 0xFFFFFFFFFFLL;
    BugCheckParameter4 = 48 * v27 - 0x220000000000LL;
    if ( v27 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v27 - 0x21FFFFFFFFD8LL) >> 54) & (unsigned __int16)v23) != 0 )
    {
      if ( (*(_QWORD *)(BugCheckParameter4 + 8) | 0x8000000000000000uLL) == v8 )
      {
        KeBugCheckEx(0x1Au, 0x6080uLL, v8, v26, BugCheckParameter4);
      }
      v29 = v23;
      if ( (*(_QWORD *)(BugCheckParameter4 + 40) & 0x10000000000LL) != 0
        || (*(_QWORD *)(BugCheckParameter4 + 40) & 0xFFFFFFFFFFLL) == 0x3FFFFFFFFELL )
      {
        v29 = 2;
      }
      if ( (unsigned __int16)*(_DWORD *)(BugCheckParameter4 + 32) < v29 )
      {
        KeBugCheckEx(0x1Au, 0x6081uLL, v8, v26, BugCheckParameter4);
      }
    }
    if ( (v26 & 0x42) != 0 && ((__int64)v62[3].Flink & 0x600000) == 0x600000 )
    {
      MiCaptureWriteWatchDirtyBit((__int64)Process, (__int64)(v8 << 25) >> 16, v62);
      LODWORD(v23) = 1;
    }
    v30 = (__int64)v11;
    if ( v11 )
    {
      v11 = (_QWORD *)*v11;
    }
    v64 = 0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4);
    updated = MiUpdateProtectionMask((unsigned int)v23 + ((v26 & 0x800) != 0 ? 3 : 0), a3);
    *(_QWORD *)(v30 + 16) = MiMakeDemandZeroPte(updated);
    if ( v43 == (_BYTE)v31 )
    {
      v33 = v57;
      v43 = v32;
      *(_QWORD *)(v57 + 152) = CurrentThread;
      *(_QWORD *)(v33 + 248) = v30;
      *(_DWORD *)(v33 + 80) = v31;
      *(_QWORD *)(v33 + 88) = v31;
      *(_DWORD *)(v33 + 192) |= 0x80u;
    }
    MiSetPfnContainingFrame(v30, *((__int64 *)&v56.Next + 1));
    v34 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v34 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v34);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v30 + 24) < 0 );
    }
    v45 = *(_DWORD *)(v30 + 32);
    BYTE2(v45) |= 0x20u;
    *(_DWORD *)(v30 + 32) = v45;
    v35 = v57;
    if ( v57 )
    {
      v35 = v57 + 32;
    }
    *(_QWORD *)v30 = v35;
    *(_QWORD *)(v30 + 24) &= 0xC000000000000000uLL;
    MiAddLockedPageCharge(v30, 1);
    *(_QWORD *)(v30 + 8) = v8;
    v46 = *(_DWORD *)(v30 + 32);
    BYTE2(v46) = BYTE2(v46) & 0xF8 | 2;
    *(_DWORD *)(v30 + 32) = v46;
    v47 = *(_DWORD *)(v30 + 32);
    HIBYTE(v47) ^= (HIBYTE(v47) ^ EffectivePagePriorityThread) & 7;
    *(_DWORD *)(v30 + 32) = v47;
    if ( ((*(_QWORD *)(v30 + 40) >> 43) & 0x3FF) != 0 )
    {
      ExAcquireRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v53 + 350));
    }
    _InterlockedAnd64((volatile signed __int64 *)(v30 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiReturnResident((__int64)v53, 1uLL);
    TransitionPte = MiMakeTransitionPte(v64, updated);
    v19 = v55;
    v22 += v23;
    v20 = v58;
    *(_QWORD *)v8 = TransitionPte;
    *(_QWORD *)(v65 + v8) = v37;
    v8 += 8LL;
  }
  v25 = v49;
LABEL_53:
  if ( v21 )
  {
    MiUnlockPageTable((__int64)v19, v21);
  }
  MiUnlockWorkingSetShared((__int64)v19, v44);
  while ( 1 )
  {
    v38 = (__int64)v11;
    if ( !v11 )
    {
      break;
    }
    v11 = (_QWORD *)*v11;
    MiReleaseFreshPage(v38);
  }
  if ( v22 != v14 )
  {
    MiReturnFaultCharges((__int64)v53, v14 - v22, 0LL);
    if ( !v22 )
    {
      v25 = 1073741849;
    }
  }
  v39 = BugCheckParameter3;
  *(_DWORD *)(BugCheckParameter3 + 40) = (_DWORD)v22 << 12;
  if ( v22 )
  {
    v40 = (__int64)Process;
    _InterlockedAdd64((volatile signed __int64 *)Process[1].Padding, v22);
    MiInitializeTbFlushList((__int64)v66, (__int64)v55, 20, 8, 1);
    MiInsertTbFlushEntry((__int64)v66, StartVa & 0xFFFFFFFFFFFFF000uLL, v22, 0);
    MiFlushTbList((__int64)v66);
    *(_QWORD *)(v39 + 16) = v40;
    *(_WORD *)(v39 + 10) |= 2u;
    LODWORD(v41) = KeGetPcr()->Prcb.Number;
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)(v40 + 1040) + ((((v41 >> 1) & 3) + 8) << 6)), v22);
    if ( (MmTrackLockedPages & 1) != 0 )
    {
      MiAddMdlTracker(v39, v22, 4);
    }
  }
  return v25;
}
