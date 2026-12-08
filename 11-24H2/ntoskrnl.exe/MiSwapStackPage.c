/*
 * XREFs of MiSwapStackPage
 * Callers:
 *     MiTradePage
 * Callees:
 *     ExFreePoolWithTag
 *     HvlNotifyLongSpinWait
 *     KeExpandKernelStackAndCalloutInternal
 *     KeGenericCallDpcEx
 *     KeTryToFreezeThreadStack
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiReleaseThreadStateLock
 *     MI_PAGE_TO_FULL_COLOR
 *     MiAddLockedPageCharge
 *     MiAllocatePool
 *     MiCanStealKernelStack
 *     MiCheckSameSlabType
 *     MiClearPfnReuseFields
 *     MiCopyKstack
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiGetPfnKernelStack
 *     MiGetPfnSlabType
 *     MiGetSystemRegionType
 *     MiLockPageInline
 *     MiLockWorkingSetShared
 *     MiMapPageInHyperSpaceWorker
 *     MiReleaseFreshPage
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiSetPfnTbFlushStamp
 *     MiSwapStackPageNoDpc
 *     MiSwitchKstackPages
 *     MiTryLockPageTableUnordered
 *     MiUnlockPage
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiUnmapPageInHyperSpaceWorker
 */

__int64 __fastcall MiSwapStackPage(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int64 *a5,
        _DWORD *a6)
{
  __int64 v8; // r13
  unsigned __int64 *Pool; // rax
  unsigned __int64 *v11; // rsi
  unsigned __int64 v12; // r12
  unsigned __int64 v13; // rcx
  int SystemRegionType; // eax
  void *v15; // r14
  unsigned __int64 *v16; // r15
  unsigned __int64 v17; // r13
  unsigned int v18; // eax
  int v19; // r8d
  __int64 Page; // rax
  __int64 v21; // rbp
  unsigned int v22; // ebx
  __int64 v23; // rdx
  int PfnSlabType; // eax
  int v25; // r9d
  int v26; // r11d
  ULONG_PTR v27; // r12
  __int64 v28; // rdx
  unsigned __int64 PfnKernelStack; // rax
  unsigned __int64 v31; // r15
  __int64 v32; // rdx
  struct _KTHREAD *v33; // rbx
  unsigned __int64 v34; // rbx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // r9
  unsigned __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rdx
  int v40; // eax
  __int64 v41; // rcx
  unsigned __int8 v42; // bl
  unsigned __int8 v43; // al
  char v44; // [rsp+30h] [rbp-68h]
  int v45; // [rsp+34h] [rbp-64h]
  int v46; // [rsp+34h] [rbp-64h]
  int v47; // [rsp+34h] [rbp-64h]
  int v48; // [rsp+34h] [rbp-64h]
  int v49; // [rsp+38h] [rbp-60h] BYREF
  __int64 v50; // [rsp+40h] [rbp-58h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-50h]
  __int64 v52; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v53; // [rsp+58h] [rbp-40h]

  v50 = 0LL;
  v8 = a1;
  CurrentThread = KeGetCurrentThread();
  Pool = (unsigned __int64 *)MiAllocatePool(0x40uLL, 0x40uLL, 1934321997);
  v11 = Pool;
  if ( !Pool )
  {
    return 0LL;
  }
  Pool[3] = v8;
  v12 = *(_QWORD *)(a2 + 8) | 0x8000000000000000uLL;
  v13 = (__int64)(v12 << 25) >> 16;
  Pool[5] = v13;
  SystemRegionType = MiGetSystemRegionType(v13);
  v45 = SystemRegionType;
  if ( SystemRegionType == 13 )
  {
    v15 = &unk_140E383C0;
  }
  else
  {
    if ( SystemRegionType != 11 )
    {
      goto LABEL_36;
    }
    v15 = &unk_140E37EC0;
  }
  v11[7] = (unsigned __int64)v15;
  if ( !byte_140E37694 )
  {
LABEL_36:
    ExFreePoolWithTag(v11, 0);
    return 0LL;
  }
  v16 = a5;
  v53 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
  if ( a5 )
  {
    v17 = *a5;
    if ( *a5 != -1LL )
    {
      v21 = 48 * v17 - 0x220000000000LL;
      MiFinalizePageAttribute(v21, 1LL, 8LL);
      goto LABEL_13;
    }
    v8 = a1;
  }
  if ( (a4 & 0x4000) != 0 )
  {
    v19 = 12288;
    v18 = a3 ^ (unsigned __int8)(a3 ^ (0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4)
                                     % (unsigned int)dword_140E2DD4C
                                     % (unsigned int)dword_140E2DD40[HIWORD(a3) & 3]));
  }
  else
  {
    v18 = MI_PAGE_TO_FULL_COLOR(0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4));
    v19 = (a4 >> 9) & 0x8000;
    if ( (a4 & 0x2000000) != 0 )
    {
      v19 |= 0x800u;
    }
  }
  Page = MiGetPage(v8, v18, v19);
  v17 = Page;
  if ( Page == -1 )
  {
    goto LABEL_36;
  }
  v21 = 48 * Page - 0x220000000000LL;
LABEL_13:
  MiSetPfnTbFlushStamp(v21, 0LL, 0);
  v22 = 0;
  v11[6] = 0LL;
  v44 = MiLockWorkingSetShared((__int64)v15);
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v22 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v22);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  v23 = a1;
  if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != a1
    || v12 != (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL)
    || v45 != (unsigned int)MiGetSystemRegionType(v11[5])
    || !MiCanStealKernelStack((_QWORD *)a2, 1)
    || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0 && (a4 & 0x10000000) == 0
    || (MiGetPfnSlabType(v21), PfnSlabType = MiGetPfnSlabType(a2), !MiCheckSameSlabType(a2, PfnSlabType, v21, v25, v26))
    || (v27 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        !(unsigned int)MiTryLockPageTableUnordered((__int64)v15, v27)) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    LOBYTE(v23) = v44;
    MiUnlockWorkingSetShared(v15, v23);
LABEL_35:
    if ( v21 && (!v16 || *v16 == -1LL) )
    {
      MiReleaseFreshPage(v21);
    }
    goto LABEL_36;
  }
  if ( (byte_140E2DC49 & 1) == 0 || !(unsigned int)MiSwapStackPageNoDpc(a2, v21) )
  {
    PfnKernelStack = MiGetPfnKernelStack((_QWORD *)a2, 1LL);
    v31 = PfnKernelStack;
    if ( ((PfnKernelStack + 32) & 0xFFFFFFFFFFFFFFDFuLL) == 0 )
    {
LABEL_44:
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockPageTable((__int64)v15, v27);
      LOBYTE(v32) = v44;
      MiUnlockWorkingSetShared(v15, v32);
LABEL_45:
      v16 = a5;
      goto LABEL_35;
    }
    v33 = CurrentThread;
    if ( PfnKernelStack == -16LL || (struct _KTHREAD *)PfnKernelStack == CurrentThread )
    {
      if ( !(unsigned int)MiAddLockedPageCharge(a2, 0) )
      {
        goto LABEL_44;
      }
      v11[6] = a2;
    }
    else if ( KeTryToFreezeThreadStack(PfnKernelStack, &v50) )
    {
      v34 = MiMapPageInHyperSpaceWorker(v17, 0LL, 0x80000000LL);
      MiCopyKstack(v21, a2, ((v34 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1);
      MiUnmapPageInHyperSpaceWorker(v34, 0x11u, 0x80000000);
      v49 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v49);
        }
        while ( *(__int64 *)(v21 + 24) < 0 );
      }
      MiSwitchKstackPages(v21, a2);
      _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiClearPfnReuseFields(a2);
      *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
      HIWORD(v47) = HIWORD(*(_DWORD *)(a2 + 32));
      LOWORD(v47) = 0;
      *(_DWORD *)(a2 + 32) = v47;
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v36);
      v52 = v50;
      if ( v50 )
      {
        v37 = v50 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      else
      {
        v37 = 0LL;
      }
      KiReleaseThreadStateLock(v35, v37, &v52, 0LL, 0LL);
      *(_QWORD *)(v31 + 64) = 0LL;
      MiUnlockPageTable((__int64)v15, v27);
      LOBYTE(v38) = v44;
      MiUnlockWorkingSetShared(v15, v38);
      *a6 = 1;
      goto LABEL_73;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockPageTable((__int64)v15, v27);
    LOBYTE(v39) = v44;
    MiUnlockWorkingSetShared(v15, v39);
    *v11 = v53;
    v11[1] = v17;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 8) = 0;
    if ( v31 == -16LL || (struct _KTHREAD *)v31 == v33 )
    {
      v40 = KeExpandKernelStackAndCalloutInternal((ULONG_PTR)MiJumpStack, (ULONG_PTR)v11, 0LL);
      if ( v40 < 0 )
      {
        *((_DWORD *)v11 + 8) = v40;
      }
    }
    else
    {
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDoStackCopy, (KDEFERRED_ROUTINE *)v11);
    }
    if ( *((int *)v11 + 8) < 0 )
    {
      v41 = v11[6];
      if ( v41 )
      {
        v42 = MiLockPageInline(v41);
        MiRemoveLockedPageChargeAndDecRef(v11[6]);
        MiUnlockPage(v11[6], v42);
      }
      goto LABEL_45;
    }
    *a6 = 0;
    v43 = MiLockPageInline(a2);
    *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
    HIWORD(v48) = HIWORD(*(_DWORD *)(a2 + 32));
    LOWORD(v48) = 0;
    *(_DWORD *)(a2 + 32) = v48;
    MiUnlockPage(a2, v43);
LABEL_73:
    v16 = a5;
    goto LABEL_25;
  }
  HIWORD(v46) = HIWORD(*(_DWORD *)(a2 + 32));
  LOWORD(v46) = 0;
  *(_DWORD *)(a2 + 32) = v46;
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTable((__int64)v15, v27);
  LOBYTE(v28) = v44;
  MiUnlockWorkingSetShared(v15, v28);
  *a6 = 1;
LABEL_25:
  if ( v16 )
  {
    *v16 = v17;
  }
  ExFreePoolWithTag(v11, 0);
  return 1LL;
}
