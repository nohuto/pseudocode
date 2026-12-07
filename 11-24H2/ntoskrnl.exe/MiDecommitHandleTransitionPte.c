/*
 * XREFs of MiDecommitHandleTransitionPte
 * Callers:
 *     MiDecommitPages
 *     MiDeleteVa
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_IS_PTE_IN_WS_SWAP_SET
 *     MI_READ_PTE_LOCK_FREE
 *     MiDecommitLargePte
 *     MiDeleteTransitionPte
 *     MiInvalidPteConforms
 *     MiIsPfnSystemCharged
 *     MiLockSpecialPurposeMemoryCachedPage
 *     MiReleasePageFileSpace
 *     MiReturnPagedPoolLockCharge
 *     MiTransferSoftwarePte
 */

__int64 __fastcall MiDecommitHandleTransitionPte(__int64 a1, __int16 a2)
{
  unsigned __int64 v3; // r14
  __int64 v4; // rax
  ULONG_PTR v5; // rbx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  unsigned int v10; // ebp
  int v11; // ecx
  __int64 v12; // r15
  unsigned __int64 v13; // rbx
  char v14; // r10
  int v15; // r12d
  BOOL v16; // ebp
  __int64 v17; // r14
  unsigned __int64 v18; // rdi
  int v19; // eax
  __int64 v21; // rdx
  unsigned __int64 v22; // [rsp+80h] [rbp+18h] BYREF

  if ( ((a2 & 0x3E0) != 0x300LL || !*(_DWORD *)(a1 + 96)) && (*(_QWORD *)(a1 + 192) == 1LL || *(_DWORD *)(a1 + 96)) )
  {
    v3 = *(_QWORD *)(a1 + 88);
    while ( 1 )
    {
      while ( 1 )
      {
        v4 = MI_READ_PTE_LOCK_FREE(v3);
        v5 = v4;
        if ( (v4 & 0x800) == 0 )
        {
          return 0LL;
        }
        if ( MiInvalidPteConforms(v4) )
        {
          v7 = v6;
          if ( qword_140E2DD00 )
          {
            if ( (v5 & 0x10) != 0 )
            {
              v7 = v6 & 0xFFFFFFFFFFFFFFEFuLL;
            }
            else
            {
              v7 = v5 & ~qword_140E2DD00;
            }
          }
          v8 = (v7 >> 12) & 0xFFFFFFFFFFLL;
          v9 = 48 * v8 - 0x220000000000LL;
          if ( v8 <= qword_140E2DD60 && ((*(_QWORD *)(48 * v8 - 0x21FFFFFFFFD8LL) >> 54) & 1) != 0 )
          {
            break;
          }
        }
      }
      v10 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v10 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v10);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v9 + 24) < 0 );
      }
      if ( MI_READ_PTE_LOCK_FREE(v3) == v5 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( (*(_DWORD *)(*((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL)) + 4LL) & 0x80u) != 0 )
    {
      v9 = MiLockSpecialPurposeMemoryCachedPage(v9, 0);
      if ( !v9 )
      {
        return 0LL;
      }
    }
    if ( (*(_QWORD *)(v9 + 8) | 0x8000000000000000uLL) != v3 && (*(_QWORD *)(v9 + 40) & 0x10000000000LL) == 0 )
    {
      KeBugCheckEx(0x1Au, 0x411uLL, v3, v5, *(_QWORD *)(v9 + 8));
    }
    if ( !v9 )
    {
      return 0LL;
    }
    v11 = *(_DWORD *)(a1 + 156);
    if ( (v11 & 8) != 0 )
    {
      MiReturnPagedPoolLockCharge(a1, **(_QWORD **)(a1 + 88));
      _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 8);
      v13 = 0LL;
      v22 = 0LL;
      v14 = 0;
      v15 = 0;
      v16 = 1;
      if ( (v11 & 0x20) != 0 )
      {
        v17 = a1 + 24;
        ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
      }
      else if ( *(_DWORD *)(a1 + 40) )
      {
        v17 = a1 + 24;
        ++*(_QWORD *)(*(_QWORD *)(a1 + 24) + 24LL);
        if ( (unsigned int)MiIsPfnSystemCharged(v9) )
        {
          *(_BYTE *)(v9 + 35) &= ~0x20u;
          v15 = 1;
        }
      }
      else
      {
        if ( !(unsigned __int16)*(_DWORD *)(v9 + 32) )
        {
          v22 = *(_QWORD *)(v9 + 16);
          v12 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v9 + 40) >> 43) & 0x3FFLL));
          if ( (v22 & 2) != 0 )
          {
            v16 = MI_IS_PTE_IN_WS_SWAP_SET(v12, (unsigned __int64)&v22) != 0;
          }
        }
        v17 = a1 + 24;
        v14 = 2;
        _InterlockedDecrement64((volatile signed __int64 *)KeGetCurrentThread()->ApcState.Process[1].Padding);
        v13 = v22;
      }
      if ( (unsigned int)MiDeleteTransitionPte(*(__int64 **)(a1 + 88), v9, 0x11u, v14) == 3 || v15 )
      {
        ++*(_QWORD *)(*(_QWORD *)v17 + 8LL);
      }
      v18 = *(_QWORD *)(a1 + 176);
      if ( (*(_DWORD *)(a1 + 156) & 0x20) != 0 )
      {
        v19 = *(_DWORD *)(a1 + 40);
        if ( v19 && v19 != 3 )
        {
          ++**(_QWORD **)v17;
        }
      }
      else
      {
        if ( v13 )
        {
          MiReleasePageFileSpace(v12, v13, v16);
        }
        if ( !v16 )
        {
          v21 = *(_QWORD *)(v12 + 8LL * ((unsigned __int16)v13 >> 12) + 18528);
          if ( qword_140E2DD00 && (v13 & 0x10) == 0 )
          {
            v13 &= ~qword_140E2DD00;
          }
          v18 = MiTransferSoftwarePte(*(_QWORD *)(a1 + 168), v21, HIDWORD(v13), 2);
        }
        **(_QWORD **)(a1 + 88) = v18;
      }
      if ( !v18 )
      {
        ++*(_DWORD *)(a1 + 112);
      }
    }
    return 1LL;
  }
  else
  {
    MiDecommitLargePte(a1);
    return *(unsigned int *)(a1 + 192);
  }
}
