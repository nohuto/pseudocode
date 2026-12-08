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
  unsigned __int64 v7; // rcx
  char *v8; // rsi
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  char *v11; // rsi
  unsigned __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rbx
  ULONG_PTR v15; // rbx
  int v16; // edi
  int v17; // eax
  ULONG_PTR v18; // rbx
  int v19; // edi
  unsigned __int64 v20; // [rsp+20h] [rbp-10h]
  char v21; // [rsp+70h] [rbp+40h] BYREF
  char v22; // [rsp+80h] [rbp+50h] BYREF
  ULONG_PTR v23; // [rsp+88h] [rbp+58h]

  v4 = 48 * ((*(_QWORD *)BugCheckParameter2 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v5 = 0;
  v6 = MiLockPageInline(v4);
  if ( ((*(_QWORD *)(v4 + 40) >> 60) & 7) != 3 && _bittest64(&MiFlags, 0x29u) )
  {
    MiMarkPfnVerified(v4, 4);
  }
  if ( (unsigned int)MiGetPfnSlabType(v4) != 9 && !(unsigned int)MiIsPfnFromChargedSlabAllocation(v4) )
  {
    v5 = 1;
  }
  MiUnlockPage(v4, v6);
  if ( v5 )
  {
    MiAcquireNonPagedResources(&MiSystemPartition, 1uLL, 0LL, 0);
    _InterlockedAdd64(&qword_140E37758, 1uLL);
  }
  v7 = (__int64)(BugCheckParameter2 << 25) >> 16;
  if ( _bittest64(&MiFlags, 0x29u) )
  {
    v22 = 0;
    v11 = MiVaToFlushVm(v7);
    v12 = MiLockWorkingSetOptimal((__int64)v11, BugCheckParameter2, (unsigned __int8 *)&v22);
    v13 = MI_READ_PTE_LOCK_FREE(BugCheckParameter2);
    v14 = v13;
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        MiLockPageAndSetDirty(v4, 1);
        v15 = v14 & 0xFFFFFFFFFFFFF7BDuLL;
        v23 = v15;
        v16 = 0;
        if ( MiPteInShadowRange(BugCheckParameter2) )
        {
          v17 = MiSanitizeShadowPxe();
          v15 = v23;
          v16 = v17;
        }
        if ( _bittest64(&MiFlags, 0x24u) && (v15 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v15, 128);
        }
        *(_QWORD *)BugCheckParameter2 = v15;
        if ( v16 )
        {
          MiWritePteShadow(BugCheckParameter2);
        }
        MiFlushSingleTbEntry((__int64)(BugCheckParameter2 << 25) >> 16, 2, 32);
      }
    }
    else
    {
      v18 = v13 & 0xFFFFFFFFFFFFF7FFuLL;
      v20 = v13 & 0xFFFFFFFFFFFFF7FFuLL;
      v19 = 0;
      if ( MiPteInShadowRange(BugCheckParameter2) )
      {
        v18 = v20;
        v19 = MiSanitizeShadowPxe();
      }
      if ( _bittest64(&MiFlags, 0x24u) && (v18 & 0x20) == 0 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v18, 128);
      }
      *(_QWORD *)BugCheckParameter2 = v18;
      if ( v19 )
      {
        MiWritePteShadow(BugCheckParameter2);
      }
    }
    MiUnlockWorkingSetOptimal((__int64)v11, v12, v22);
  }
  else
  {
    v21 = 0;
    v8 = MiVaToFlushVm(v7);
    v9 = MiLockWorkingSetOptimal((__int64)v8, BugCheckParameter2, (unsigned __int8 *)&v21);
    v10 = 48 * (*(_QWORD *)(v4 + 40) & 0xFFFFFFFFFFLL);
    *(_QWORD *)BugCheckParameter2 = CLFS_LSN_NULL_EXT;
    MiDecreaseUsedPtes(0xFFFFDE0000000000uLL, v9, 1u);
    MiFlushSingleTbEntry((__int64)(BugCheckParameter2 << 25) >> 16, 2, 1);
    MiLockAndDecrementShareCount(v4, 1);
    MiLockAndDecrementShareCount(v10 - 0x220000000000LL, 0);
    MiUnlockWorkingSetOptimal((__int64)v8, v9, v21);
    MiReturnResident((__int64)&MiSystemPartition, 1uLL);
    MiReturnCommit((__int64)&MiSystemPartition, 1uLL, 0);
    _InterlockedDecrement64(&qword_140E37758);
  }
}
