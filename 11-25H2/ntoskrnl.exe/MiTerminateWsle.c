/*
 * XREFs of MiTerminateWsle
 * Callers:
 *     MiDecommitAddToList
 *     MiRemoveSystemImagePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiCleanupLazyStampedPageTable
 *     MiGetAnyMultiplexedVm
 *     MiLockNestedPageTable
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiRemoveWsle
 *     MiSanitizeShadowPxe
 *     MiUnlockNestedPageTableWritePte
 *     MiUnlockPageTable
 *     MiUnlockWsle
 *     MiWritePteShadow
 */

__int64 __fastcall MiTerminateWsle(__int64 a1, unsigned __int64 a2, int a3, char a4, int *a5)
{
  int v5; // r13d
  unsigned __int64 v8; // r9
  BOOL v9; // ebp
  int v10; // edi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // r14
  int v15; // r10d
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ebx
  unsigned int v19; // r9d
  char v20; // si
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rbx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r14
  __int64 result; // rax
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // r9
  __int64 v31; // rcx
  _KPROCESS *v32; // r8
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  unsigned __int64 v35; // rdi
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  ULONG_PTR v39; // rdi
  int v40; // eax
  int v41; // [rsp+30h] [rbp-58h]
  int v42; // [rsp+34h] [rbp-54h]
  ULONG_PTR v43[2]; // [rsp+38h] [rbp-50h] BYREF
  int v47; // [rsp+A8h] [rbp+20h]

  v5 = 0;
  v41 = 10;
  v42 = 0;
  v8 = 0xFFFFF68000000000uLL;
  v9 = 1;
  v10 = 0;
  v11 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v12 = *(_QWORD *)v11;
  if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v13 = *(_QWORD *)v11;
    if ( (v12 & 1) != 0 && ((v12 & 0x42) == 0 || (v12 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v31 = *(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF));
          if ( (v31 & 0x20) != 0 )
          {
            v13 = v12 | 0x20;
          }
          v12 = v13 | 0x42;
          if ( (v31 & 0x42) == 0 )
          {
            v12 = v13;
          }
        }
        v8 = 0xFFFFF68000000000uLL;
      }
    }
  }
  v14 = 48 * ((v12 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( a2 < 0xFFFFF68000000000uLL || a2 > 0xFFFFF6FFFFFFFFFFuLL )
  {
    v15 = 1;
    v16 = *(_QWORD *)v11;
    v9 = *(_QWORD *)(v14 + 40) >= 0LL;
    if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      v17 = *(_QWORD *)v11;
      if ( (v16 & 1) != 0 && ((v16 & 0x42) == 0 || (v16 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
      {
        v32 = KeGetCurrentThread()->ApcState.Process;
        if ( v32->AddressPolicy != 1 )
        {
          v33 = v32[2].KernelWaitTime;
          if ( v33 )
          {
            v34 = *(_QWORD *)(v33 + 8 * ((v11 >> 3) & 0x1FF));
            if ( (v34 & 0x20) != 0 )
            {
              v17 = v16 | 0x20;
            }
            v16 = v17 | 0x42;
            if ( (v34 & 0x42) == 0 )
            {
              v16 = v17;
            }
          }
        }
      }
    }
    v18 = a4 & 1;
    v19 = !(a4 & 1);
    v20 = HIBYTE(v16) & 0xF | (16 * ((v16 >> 60) & 7));
    v41 = v19 + 9;
    if ( (HIBYTE(v16) & 0xF) == 8 )
    {
      v42 = 1;
      v40 = MiUnlockWsle(a1, a2, v14, v19);
      v15 = 1;
      v10 = v40;
    }
    v8 = 0xFFFFF68000000000uLL;
  }
  else
  {
    v15 = 0;
    v20 = (*(_QWORD *)v14 >> 42) & 7;
    v18 = a4 & 1;
  }
  if ( v18 )
  {
    goto LABEL_35;
  }
  if ( v15 )
  {
    v21 = 0;
    v47 = 0;
    if ( (a4 & 4) != 0 && v9 )
    {
      v22 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v14 + 24), 0x3FuLL) )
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
        while ( *(__int64 *)(v14 + 24) < 0 );
      }
      *(_QWORD *)(v14 + 24) |= 0x4000000000000000uLL;
      v21 = 64;
      v47 = 64;
      v8 = 0xFFFFF68000000000uLL;
    }
    if ( v42 )
    {
      goto LABEL_33;
    }
    v23 = CLFS_LSN_NULL_EXT;
    v24 = *(_QWORD *)v11;
    if ( v11 >= 0xFFFFF6FB7DBED000uLL && v11 <= 0xFFFFF6FB7DBED7F8uLL && MiPteHasShadow() )
    {
      LOBYTE(v24) = v24 | 0x20;
    }
    else
    {
      v25 = ((unsigned __int64)MiFlags >> 26) & 3;
      if ( v25 <= 1 )
      {
        if ( v25 )
        {
          if ( v11 >= 0xFFFFF6FB40000000uLL && v11 <= 0xFFFFF6FB7FFFFFFFuLL && (v24 & 0x80u) == 0LL )
          {
            LOBYTE(v24) = v24 | 0x20;
          }
        }
        else
        {
          LOBYTE(v24) = v24 | 0x20;
        }
      }
      else if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
    }
    if ( (v24 & 0x20) != 0 )
    {
      v43[0] = CLFS_LSN_NULL_EXT;
      if ( MiPteInShadowRange(v11) )
      {
        v38 = MiSanitizeShadowPxe(v26, (__int64)v43);
        v23 = v43[0];
        v5 = v38;
      }
      *(_QWORD *)v11 = v23;
      if ( v5 )
      {
        MiWritePteShadow(v11, v23);
      }
    }
    else
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( _bittest64(&MiFlags, 0x24u) && (CLFS_LSN_NULL_EXT & 0x21) == 1 && v11 >= v8 + 0x4000000000LL )
      {
        MiCheckLinearProtectedPteAccessedBit(v11, CLFS_LSN_NULL_EXT, 128);
      }
      v39 = _InterlockedExchange64((volatile __int64 *)v11, CLFS_LSN_NULL_EXT);
      if ( MiPteInShadowRange(v11) )
      {
        MiWritePteShadow(v11, CLFS_LSN_NULL_EXT);
      }
      if ( (v39 & 0x20) == 0 )
      {
        if ( _bittest64(&MiFlags, 0x24u) && v11 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(v11, v39, v47);
        }
        v10 = 0;
        goto LABEL_32;
      }
    }
    v10 = 1;
LABEL_32:
    v21 = v47;
LABEL_33:
    if ( v21 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v14 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
LABEL_35:
    v27 = a1;
    goto LABEL_36;
  }
  v27 = a1;
  v35 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v11) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  MiLockNestedPageTable(a1, v11);
  v36 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v11) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  if ( (*(_DWORD *)(v36 + 36) & 0x4000000) != 0 )
  {
    v37 = HIDWORD(*(_QWORD *)v36);
  }
  else
  {
    v37 = *(_QWORD *)(v36 + 16) >> 16;
  }
  if ( (v37 & 0x3FF) != 0 )
  {
    goto LABEL_72;
  }
  if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
  {
    if ( a3 == 1 || (char *)a1 == MiGetAnyMultiplexedVm(4) )
    {
      MiCleanupLazyStampedPageTable(a1, v11);
    }
    if ( (unsigned __int16)*(_QWORD *)(v35 + 24) != 1 )
    {
LABEL_72:
      MiUnlockPageTable(a1, v11);
      *a5 = 0;
      return 0LL;
    }
  }
  MiUnlockNestedPageTableWritePte(a1, v11, CLFS_LSN_NULL_EXT, 0LL);
  v10 = 1;
LABEL_36:
  if ( (a4 & 2) == 0 )
  {
    MiRemoveWsle(v27, a2, v20, v41, v9);
  }
  result = 1LL;
  *a5 = v10;
  return result;
}
