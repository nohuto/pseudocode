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
  _KPROCESS *v15; // r14
  unsigned __int64 *v16; // r15
  unsigned __int64 v17; // r13
  unsigned int v18; // eax
  unsigned int v19; // r8d
  __int64 Page; // rax
  __int64 v21; // rbp
  unsigned int v22; // ebx
  int PfnSlabType; // eax
  int v24; // r9d
  int v25; // r11d
  ULONG_PTR v26; // r12
  unsigned __int64 PfnKernelStack; // rax
  unsigned __int64 v29; // r15
  struct _KTHREAD *v30; // rbx
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // r9
  unsigned __int64 v34; // rdx
  int v35; // eax
  __int64 v36; // rcx
  unsigned __int8 v37; // bl
  unsigned __int8 v38; // al
  unsigned __int8 v39; // [rsp+30h] [rbp-68h]
  int v40; // [rsp+34h] [rbp-64h]
  int v41; // [rsp+34h] [rbp-64h]
  int v42; // [rsp+34h] [rbp-64h]
  int v43; // [rsp+34h] [rbp-64h]
  int v44; // [rsp+38h] [rbp-60h] BYREF
  __int64 v45; // [rsp+40h] [rbp-58h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+48h] [rbp-50h]
  __int64 v47; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v48; // [rsp+58h] [rbp-40h]

  v45 = 0LL;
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
  v40 = SystemRegionType;
  if ( SystemRegionType == 13 )
  {
    v15 = (_KPROCESS *)&unk_140E383C0;
  }
  else
  {
    if ( SystemRegionType != 11 )
    {
      goto LABEL_36;
    }
    v15 = (_KPROCESS *)&unk_140E37EC0;
  }
  v11[7] = (unsigned __int64)v15;
  if ( !byte_140E37694 )
  {
LABEL_36:
    ExFreePoolWithTag(v11, 0);
    return 0LL;
  }
  v16 = a5;
  v48 = 0xAAAAAAAAAAAAAAABuLL * ((a2 + 0x220000000000LL) >> 4);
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
  v39 = MiLockWorkingSetShared(v15);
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
  if ( *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL)) != a1
    || v12 != (*(_QWORD *)(a2 + 8) | 0x8000000000000000uLL)
    || v40 != (unsigned int)MiGetSystemRegionType(v11[5])
    || !MiCanStealKernelStack((_QWORD *)a2, 1)
    || (*(_DWORD *)(a2 + 32) & 0x40000000) != 0 && (a4 & 0x10000000) == 0
    || (MiGetPfnSlabType(v21), PfnSlabType = MiGetPfnSlabType(a2), !MiCheckSameSlabType(a2, PfnSlabType, v21, v24, v25))
    || (v26 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
        !(unsigned int)MiTryLockPageTableUnordered((__int64)v15, v26)) )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockWorkingSetShared((__int64)v15, v39);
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
    v29 = PfnKernelStack;
    if ( ((PfnKernelStack + 32) & 0xFFFFFFFFFFFFFFDFuLL) == 0 )
    {
LABEL_44:
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiUnlockPageTable((__int64)v15, v26);
      MiUnlockWorkingSetShared((__int64)v15, v39);
LABEL_45:
      v16 = a5;
      goto LABEL_35;
    }
    v30 = CurrentThread;
    if ( PfnKernelStack == -16LL || (struct _KTHREAD *)PfnKernelStack == CurrentThread )
    {
      if ( !(unsigned int)MiAddLockedPageCharge(a2, 0) )
      {
        goto LABEL_44;
      }
      v11[6] = a2;
    }
    else if ( KeTryToFreezeThreadStack(PfnKernelStack, &v45) )
    {
      v31 = MiMapPageInHyperSpaceWorker(v17, 0LL, 0x80000000);
      MiCopyKstack(v21, a2, ((v31 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1);
      MiUnmapPageInHyperSpaceWorker(v31, 0x11u, 0x80000000);
      v44 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
      {
        do
        {
          KeYieldProcessorEx(&v44);
        }
        while ( *(__int64 *)(v21 + 24) < 0 );
      }
      MiSwitchKstackPages(v21, a2);
      _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      MiClearPfnReuseFields(a2);
      *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
      HIWORD(v42) = HIWORD(*(_DWORD *)(a2 + 32));
      LOWORD(v42) = 0;
      *(_DWORD *)(a2 + 32) = v42;
      _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), v33);
      v47 = v45;
      if ( v45 )
      {
        v34 = v45 & 0xFFFFFFFFFFFFFFFEuLL;
      }
      else
      {
        v34 = 0LL;
      }
      KiReleaseThreadStateLock(v32, v34, &v47, 0LL, 0LL);
      *(_QWORD *)(v29 + 64) = 0LL;
      MiUnlockPageTable((__int64)v15, v26);
      MiUnlockWorkingSetShared((__int64)v15, v39);
      *a6 = 1;
      goto LABEL_73;
    }
    _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    MiUnlockPageTable((__int64)v15, v26);
    MiUnlockWorkingSetShared((__int64)v15, v39);
    *v11 = v48;
    v11[1] = v17;
    v11[2] = 0LL;
    *((_DWORD *)v11 + 8) = 0;
    if ( v29 == -16LL || (struct _KTHREAD *)v29 == v30 )
    {
      v35 = KeExpandKernelStackAndCalloutInternal(
              (void (__fastcall *)(PVOID))MiJumpStack,
              (ULONG_PTR)v11,
              (unsigned int)KeKernelStackSize,
              1,
              0LL);
      if ( v35 < 0 )
      {
        *((_DWORD *)v11 + 8) = v35;
      }
    }
    else
    {
      KeGenericCallDpcEx((KDEFERRED_ROUTINE *)MiDoStackCopy, (KDEFERRED_ROUTINE *)v11);
    }
    if ( *((int *)v11 + 8) < 0 )
    {
      v36 = v11[6];
      if ( v36 )
      {
        v37 = MiLockPageInline(v36);
        MiRemoveLockedPageChargeAndDecRef(v11[6]);
        MiUnlockPage(v11[6], v37);
      }
      goto LABEL_45;
    }
    *a6 = 0;
    v38 = MiLockPageInline(a2);
    *(_QWORD *)(a2 + 24) &= 0xC000000000000000uLL;
    HIWORD(v43) = HIWORD(*(_DWORD *)(a2 + 32));
    LOWORD(v43) = 0;
    *(_DWORD *)(a2 + 32) = v43;
    MiUnlockPage(a2, v38);
LABEL_73:
    v16 = a5;
    goto LABEL_25;
  }
  HIWORD(v41) = HIWORD(*(_DWORD *)(a2 + 32));
  LOWORD(v41) = 0;
  *(_DWORD *)(a2 + 32) = v41;
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockPageTable((__int64)v15, v26);
  MiUnlockWorkingSetShared((__int64)v15, v39);
  *a6 = 1;
LABEL_25:
  if ( v16 )
  {
    *v16 = v17;
  }
  ExFreePoolWithTag(v11, 0);
  return 1LL;
}
