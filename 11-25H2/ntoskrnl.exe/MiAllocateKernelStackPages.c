/*
 * XREFs of MiAllocateKernelStackPages
 * Callers:
 *     MmCreateKernelStack
 *     MmGrowKernelStackEx
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquireNonPagedResources
 *     MiAssignDefaultChannel
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDeleteKernelStackPages
 *     MiFinalizePageAttribute
 *     MiGetPage
 *     MiGetSlabPage
 *     MiIncreaseUsedPtes
 *     MiInitializeMdlSinglePage
 *     MiInitializePfn
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiMakeDemandZeroPte
 *     MiMakeValidPte
 *     MiMarkKernelStack
 *     MiReleaseFreshPage
 *     MiReleaseNonPagedResources
 *     MiSetPfnIdentity
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 *     MiWaitForFreePage
 *     MiWriteValidPteNewProtection
 *     VslAllocateKernelShadowStack
 */

__int64 __fastcall MiAllocateKernelStackPages(__int64 a1)
{
  unsigned __int64 v1; // rdi
  __int64 *v2; // r13
  unsigned __int64 v4; // r15
  _QWORD *v5; // r12
  unsigned int v6; // r9d
  ULONG *v7; // rbx
  char v8; // r14
  unsigned __int8 v9; // al
  char v10; // r9
  __int64 v11; // r11
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rax
  unsigned int v14; // ebx
  __int64 Page; // r9
  __int64 DemandZeroPte; // rdi
  unsigned int v17; // r13d
  unsigned __int64 v18; // r14
  char *v19; // rcx
  __int64 v20; // rsi
  unsigned __int64 v21; // rbx
  ULONG_PTR v22; // rcx
  unsigned int v23; // esi
  _QWORD *v24; // rsi
  __int64 v25; // rcx
  __int64 v26; // rcx
  ULONG_PTR v27; // rbx
  __int64 v29; // rbx
  __int64 v30; // rax
  unsigned int v31; // r9d
  __int64 SlabPage; // rax
  __int64 v33; // rdx
  int v34; // ecx
  int KernelShadowStack; // eax
  int v36; // edx
  _QWORD *v37; // rcx
  BOOL v38; // [rsp+30h] [rbp-39h]
  ULONG *v39; // [rsp+38h] [rbp-31h]
  ULONG_PTR BugCheckParameter3; // [rsp+40h] [rbp-29h] BYREF
  _QWORD *v41; // [rsp+48h] [rbp-21h]
  unsigned __int64 v42; // [rsp+50h] [rbp-19h]
  unsigned __int64 v43; // [rsp+58h] [rbp-11h]
  unsigned __int64 v44; // [rsp+60h] [rbp-9h]
  volatile signed __int32 *v45; // [rsp+68h] [rbp-1h]
  unsigned __int64 v46; // [rsp+70h] [rbp+7h]
  char v48; // [rsp+D8h] [rbp+6Fh]
  unsigned __int8 v49; // [rsp+D8h] [rbp+6Fh]
  int v50; // [rsp+E0h] [rbp+77h]
  __int64 v51; // [rsp+E0h] [rbp+77h]
  int v52; // [rsp+E8h] [rbp+7Fh]
  __int64 v53; // [rsp+E8h] [rbp+7Fh]

  v1 = *(_QWORD *)(a1 + 24);
  v2 = 0LL;
  BugCheckParameter3 = 0LL;
  HIDWORD(v46) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  if ( !v1 )
  {
    return 1LL;
  }
  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  v6 = *(_DWORD *)(a1 + 48);
  v7 = *(ULONG **)a1;
  v8 = *(_BYTE *)(a1 + 36);
  v41 = *(_QWORD **)(a1 + 56);
  v43 = *(_QWORD *)(a1 + 40);
  v44 = v4 + 8 * v1;
  v39 = v7;
  v48 = v8;
  if ( v6 == -1 )
  {
    v6 = *(_DWORD *)(*((_QWORD *)&KiProcessorBlock + KeGetCurrentThread()->IdealProcessor) + 34644LL);
  }
  v9 = MiAssignDefaultChannel(v6);
  v52 = 0;
  v50 = 0;
  v45 = (volatile signed __int32 *)(v11 + 34640);
  LODWORD(v46) = ((2 * (v10 & 0x3F | 0x380)) | v9 & 1) << 8;
  if ( v41 && (v7[1] & 8) != 0 )
  {
    v34 = *(_DWORD *)(a1 + 32) & 2;
    v50 = 1;
    v2 = (__int64 *)((v34 != 0) - 1LL);
    v52 = v34 == 0 ? 0x20000 : 0;
  }
  v38 = v8 == 2;
  if ( (int)MiAcquireNonPagedResources(v7, v1, 0LL, *(_DWORD *)(a1 + 32) & 2) < 0 )
  {
    return 0LL;
  }
  v12 = 0LL;
  v13 = 0LL;
LABEL_7:
  v42 = v13;
  if ( v13 < v1 )
  {
    v14 = v46 & 0xFFFFFF00 | (unsigned __int8)(_InterlockedExchangeAdd(v45, 1u)
                                             % (unsigned int)dword_140E2DE40[(v46 >> 16) & 3]);
    while ( 1 )
    {
      if ( v50 )
      {
        v31 = 16;
        if ( v48 != 2 )
        {
          v31 = 0;
        }
        SlabPage = MiGetSlabPage((__int64)v39, 3, v14, v31, v2, v52);
        if ( SlabPage != -1 )
        {
          if ( (unsigned int)MiIsPfnFromChargedSlabAllocation(48 * SlabPage - 0x220000000000LL, v33) )
          {
            ++v12;
          }
LABEL_11:
          v13 = v42 + 1;
          *(_QWORD *)(48 * Page - 0x220000000000LL) = v5;
          v5 = (_QWORD *)(48 * Page - 0x220000000000LL);
          goto LABEL_7;
        }
      }
      Page = MiGetPage((__int64)v39, v14, v38);
      if ( Page != -1 )
      {
        goto LABEL_11;
      }
      if ( (*(_DWORD *)(a1 + 32) & 2) != 0 )
      {
        break;
      }
      MiWaitForFreePage((__int64)v39, 0);
    }
    MiReleaseNonPagedResources((__int64)v39, v1);
    while ( 1 )
    {
      v37 = v5;
      if ( !v5 )
      {
        break;
      }
      v5 = (_QWORD *)*v5;
      MiReleaseFreshPage(v37);
    }
    return 0LL;
  }
  if ( v12 )
  {
    MiReleaseNonPagedResources((__int64)v39, v12);
  }
  if ( v39 == &MiSystemPartition )
  {
    _InterlockedAdd64(&qword_140E37868, v1 - v12);
  }
  DemandZeroPte = MiMakeDemandZeroPte(4);
  BugCheckParameter3 = MiMakeValidPte(v4, 0LL, v41 != 0LL ? 536870913 : -1610612732);
  if ( v41 )
  {
    v30 = MI_READ_PTE_LOCK_FREE((unsigned __int64)&BugCheckParameter3);
    MiWriteValidPteNewProtection((ULONG_PTR)&BugCheckParameter3, v30 | 0x40);
  }
  v51 = 0LL;
  v17 = 0;
  v18 = 0LL;
  v19 = MiVaToFlushVm(v4);
  v53 = (__int64)v19;
  if ( v48 == 2 )
  {
    v49 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)v19);
  }
  else
  {
    v49 = MiLockWorkingSetShared((__int64)v19);
  }
  v20 = v53;
  do
  {
    v21 = (unsigned __int64)v5;
    if ( v5 )
    {
      v5 = (_QWORD *)*v5;
    }
    v42 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v21 + 0x220000000000LL) >> 4);
    v22 = BugCheckParameter3 & 0xFFF0000000000FFFuLL | ((v42 & 0xFFFFFFFFFFLL) << 12);
    BugCheckParameter3 = v22;
    if ( !v18 )
    {
      goto LABEL_46;
    }
    if ( (v4 & 0xFFF) == 0 )
    {
      if ( v17 )
      {
        MiIncreaseUsedPtes(v22, v18, v17, 2);
        v17 = 0;
      }
      MiUnlockPageTable(v20, v18);
LABEL_46:
      v18 = ((v4 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable(v20, v18);
    }
    v23 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v23 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v23);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v21 + 24) < 0 );
    }
    v24 = v41;
    if ( v41 )
    {
      MiFinalizePageAttribute(v21, 1, 1LL);
      MiInitializeMdlSinglePage(v21, (unsigned __int64 *)v21, v43, CLFS_LSN_NULL_EXT, 0);
      *(_QWORD *)(v21 + 8) = v4;
      MiSetPfnIdentity(v21, 3u);
      v26 = v51;
      v24[v51] = v42;
    }
    else
    {
      *(_QWORD *)v4 = DemandZeroPte;
      MiInitializePfn(v21, (__int64 *)v4, 4u, 5);
      MiMarkKernelStack(v25, v21, v43);
    }
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v27 = BugCheckParameter3;
    ++v17;
    v20 = v53;
    if ( _bittest64(&MiFlags, 0x24u) )
    {
      if ( (BugCheckParameter3 & 0x20) == 0 )
      {
        v26 = 0x4000000000LL;
        if ( v4 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v4, BugCheckParameter3, 128);
        }
      }
    }
    ++v51;
    *(_QWORD *)v4 = v27;
    v4 += 8LL;
  }
  while ( v4 < v44 );
  if ( v18 )
  {
    if ( v17 )
    {
      MiIncreaseUsedPtes(v26, v18, v17, 2);
    }
    MiUnlockPageTable(v53, v18);
  }
  MiUnlockWorkingSetShared(v53, v49);
  if ( !v41 )
  {
    return 1LL;
  }
  v29 = (*(_QWORD *)(a1 + 8) - 8LL) << 25 >> 16;
  if ( _bittest64(&MiFlags, 0x29u) )
  {
    KernelShadowStack = VslAllocateKernelShadowStack(
                          v29,
                          *(_DWORD *)(a1 + 16) << 12,
                          *(_DWORD *)(a1 + 52),
                          v41,
                          v51,
                          (unsigned __int64 *)(a1 + 64));
    if ( KernelShadowStack >= 0 )
    {
      return 1LL;
    }
    if ( (unsigned int)(KernelShadowStack + 1073741811) <= 0x15
      && (v36 = 2099201, _bittest(&v36, KernelShadowStack + 1073741811))
      || KernelShadowStack == -1073741757 )
    {
      KeBugCheckEx(0x1Au, 0x51540uLL, v29, *(int *)(a1 + 52), KernelShadowStack);
    }
  }
  MiDeleteKernelStackPages(v39, *(_QWORD *)(a1 + 8) - 8LL, v51, *(_DWORD *)(a1 + 52), 0LL);
  return 0LL;
}
