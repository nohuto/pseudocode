/*
 * XREFs of MiInitializeBootShadowStackPage
 * Callers:
 *     MiInitializeBootKernelShadowStack
 *     MiInitializeBootKernelShadowStacks
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiAcquireNonPagedResources
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDecreaseUsedPtes
 *     MiFlushSingleTbEntry
 *     MiGetPfnSlabType
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockAndDecrementShareCount
 *     MiLockPageAndSetDirty
 *     MiLockPageInline
 *     MiLockWorkingSetOptimal
 *     MiMarkPfnVerified
 *     MiPteInShadowRange
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSanitizeShadowPxe
 *     MiUnlockPage
 *     MiUnlockWorkingSetOptimal
 *     MiVaToFlushVm
 *     MiWritePteShadow
 */

void __fastcall MiInitializeBootShadowStackPage(ULONG_PTR BugCheckParameter2, int a2)
{
  __int64 v4; // r15
  int v5; // ebx
  unsigned __int8 v6; // si
  __int64 v7; // rdx
  unsigned __int64 v8; // rcx
  char *v9; // rsi
  unsigned __int64 v10; // rdi
  __int64 v11; // rbx
  char *v12; // rsi
  unsigned __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rbx
  int v17; // edi
  __int64 v18; // rcx
  int v19; // eax
  unsigned __int64 v20; // rbx
  int v21; // edi
  __int64 v22; // rcx
  int v23; // eax
  unsigned __int64 v24; // [rsp+20h] [rbp-10h] BYREF
  char v25; // [rsp+70h] [rbp+40h] BYREF
  char v26; // [rsp+80h] [rbp+50h] BYREF
  unsigned __int64 v27; // [rsp+88h] [rbp+58h] BYREF

  v4 = 48 * ((*(_QWORD *)BugCheckParameter2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v5 = 0;
  v6 = MiLockPageInline(v4);
  if ( ((*(_QWORD *)(v4 + 40) >> 60) & 7) != 3 && _bittest64(&MiFlags, 0x29u) )
  {
    MiMarkPfnVerified(v4, 4);
  }
  if ( (unsigned int)MiGetPfnSlabType(v4) != 9 && !(unsigned int)MiIsPfnFromChargedSlabAllocation(v4, v7) )
  {
    v5 = 1;
  }
  MiUnlockPage(v4, v6);
  if ( v5 )
  {
    MiAcquireNonPagedResources(&MiSystemPartition, 1uLL, 0LL, 0);
    _InterlockedAdd64(&qword_140E37758, 1uLL);
  }
  v8 = (__int64)(BugCheckParameter2 << 25) >> 16;
  if ( _bittest64(&MiFlags, 0x29u) )
  {
    v26 = 0;
    v12 = MiVaToFlushVm(v8);
    v13 = MiLockWorkingSetOptimal((__int64)v12, BugCheckParameter2, (unsigned __int8 *)&v26);
    v14 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
    v15 = v14;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        MiLockPageAndSetDirty(v4, 1);
        v16 = v15 & 0xFFFFFFFFFFFFF7BDuLL;
        v27 = v16;
        v17 = 0;
        if ( MiPteInShadowRange(BugCheckParameter2) )
        {
          v19 = MiSanitizeShadowPxe(v18, (__int64)&v27);
          v16 = v27;
          v17 = v19;
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v16 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v16, 128);
        }
        *(_QWORD *)BugCheckParameter2 = v16;
        if ( v17 )
        {
          MiWritePteShadow(BugCheckParameter2, v16);
        }
        MiFlushSingleTbEntry((__int64)(BugCheckParameter2 << 25) >> 16, 2, 32);
      }
    }
    else
    {
      v20 = v14 & 0xFFFFFFFFFFFFF7FFuLL;
      v24 = v14 & 0xFFFFFFFFFFFFF7FFuLL;
      v21 = 0;
      if ( MiPteInShadowRange(BugCheckParameter2) )
      {
        v23 = MiSanitizeShadowPxe(v22, (__int64)&v24);
        v20 = v24;
        v21 = v23;
      }
      if ( _bittest64(&MiFlags, 0x24u) && (v20 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v20, 128);
      }
      *(_QWORD *)BugCheckParameter2 = v20;
      if ( v21 )
      {
        MiWritePteShadow(BugCheckParameter2, v20);
      }
    }
    MiUnlockWorkingSetOptimal((__int64)v12, v13, v26);
  }
  else
  {
    v25 = 0;
    v9 = MiVaToFlushVm(v8);
    v10 = MiLockWorkingSetOptimal((__int64)v9, BugCheckParameter2, (unsigned __int8 *)&v25);
    v11 = 48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL);
    *(_QWORD *)BugCheckParameter2 = CLFS_LSN_NULL_EXT;
    MiDecreaseUsedPtes(0xFFFFDE0000000000uLL, v10, 1u);
    MiFlushSingleTbEntry((__int64)(BugCheckParameter2 << 25) >> 16, 2, 1);
    MiLockAndDecrementShareCount(v4, 1);
    MiLockAndDecrementShareCount(v11 - 0x220000000000LL, 0);
    MiUnlockWorkingSetOptimal((__int64)v9, v10, v25);
    MiReturnResident((__int64)&MiSystemPartition, 1uLL);
    MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
    _InterlockedDecrement64(&qword_140E37758);
  }
}
