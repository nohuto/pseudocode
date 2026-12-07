/*
 * XREFs of MiOutPageSingleKernelStack
 * Callers:
 *     KeEnumerateKernelStackSegments
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCreateKernelStackNode
 *     MiDecrementShareCountEx
 *     MiGetWorkingSetSwapSupport
 *     MiInsertTbFlushEntry
 *     MiLockAndDecrementShareCount
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiOutSwapKernelStackPage
 *     MiSetPfnIdentity
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVaToFlushVm
 */

void __fastcall MiOutPageSingleKernelStack(__int64 a1, _QWORD *a2, __int64 a3)
{
  unsigned __int64 v4; // r12
  unsigned __int64 v5; // r13
  _QWORD *v6; // r14
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  __int64 WorkingSetSwapSupport; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rbp
  ULONG_PTR v15; // r13
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdi
  __int64 v20; // r12
  __int64 *v21; // r14
  __int64 v22; // r15
  __int64 v23; // rdi
  unsigned __int64 v24; // rsi
  unsigned int v25; // ebp
  int v26; // eax
  unsigned int v27; // edi
  unsigned __int64 v28; // [rsp+20h] [rbp-88h]
  unsigned __int64 v29; // [rsp+28h] [rbp-80h]
  unsigned __int64 v30; // [rsp+30h] [rbp-78h]
  char *v31; // [rsp+40h] [rbp-68h]
  unsigned __int64 v32; // [rsp+48h] [rbp-60h]
  __int64 DemandZeroPte; // [rsp+50h] [rbp-58h]
  unsigned __int64 v34; // [rsp+58h] [rbp-50h]
  unsigned __int8 v36; // [rsp+B8h] [rbp+10h]
  unsigned int v38; // [rsp+C8h] [rbp+20h]

  v29 = (((unsigned __int64)(*a2 - 4096LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = (((unsigned __int64)(a2[2] - 8LL) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v34 = v4;
  v28 = (__int64)(v4 << 25) >> 16;
  v5 = ((a2[1] >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (_QWORD *)v4;
  v30 = v5;
  v38 = ((__int64)(v29 - v4) >> 3) + 1;
  DemandZeroPte = MiMakeDemandZeroPte(31, a1);
  WorkingSetSwapSupport = 0LL;
  v11 = *(_QWORD *)(v10 + 544);
  v12 = *(unsigned __int16 *)(v11 + 1198);
  v13 = v11 + 1024;
  v14 = *((_QWORD *)qword_140E30208 + v12);
  if ( (ULONG *)v14 != &MiSystemPartition )
  {
    if ( !MiCreateKernelStackNode(*((_WORD **)qword_140E30208 + v12), a2) )
    {
      return;
    }
    v7 = 0xFFFFF68000000000uLL;
    v8 = 0x7FFFFFFFF8LL;
  }
  v15 = v7 + (v8 & (v5 >> 9));
  v32 = (v8 & (v29 >> 9)) + v7;
  v31 = MiVaToFlushVm(v4);
  v36 = MiLockWorkingSetShared((__int64)v31);
  MiLockNestedPageTable((__int64)v31, v15);
  if ( v15 != v32 )
  {
    MiLockNestedPageTable((__int64)v31, v15 + 8);
  }
  *(_QWORD *)(a2[2] - 8LL) = a1;
  if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v13, a1) > 2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 1184));
    if ( (unsigned __int64)MiGetWorkingSetSwapSupport(v13, v16) <= 2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 1184));
    }
    else
    {
      WorkingSetSwapSupport = MiGetWorkingSetSwapSupport(v18, v17);
    }
  }
  do
  {
    v19 = (*v6 >> 12) & 0xFFFFFFFFFFLL;
    if ( WorkingSetSwapSupport )
    {
      MiOutSwapKernelStackPage(WorkingSetSwapSupport, v14, (__int64)v6);
    }
    *v6 = MiMakeTransitionPte(v19, 31);
    MiLockAndDecrementShareCount(48 * v19 - 0x220000000000LL, 2);
    ++v6;
  }
  while ( (unsigned __int64)v6 <= v29 );
  v20 = (__int64)v31;
  if ( WorkingSetSwapSupport )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v14 + 1184));
  }
  v21 = (__int64 *)(v34 - 8);
  if ( v34 - 8 >= v30 )
  {
    do
    {
      if ( (*v21 & 1) == 0 )
      {
        break;
      }
      v22 = ((unsigned __int64)*v21 >> 12) & 0xFFFFFFFFFFLL;
      v23 = 48 * v22 - 0x220000000000LL;
      v24 = 48 * (*(_QWORD *)(v23 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      v25 = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v25 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v25);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
      if ( (unsigned __int16)*(_DWORD *)(v23 + 32) == 1 )
      {
        *v21 = DemandZeroPte;
        *(_QWORD *)(v23 + 24) |= 0x4000000000000000uLL;
        MiSetPfnIdentity(v23, 0);
      }
      else
      {
        *v21 = MiMakeTransitionPte(v22, 31);
      }
      v26 = MiDecrementShareCountEx(v23, 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( v26 != 3 )
      {
        v27 = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
        {
          do
          {
            if ( (++v27 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v27);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(__int64 *)(v24 + 24) < 0 );
        }
        MiDecrementShareCountEx(v24, 0LL);
        _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      ++v38;
      --v21;
      v28 -= 4096LL;
    }
    while ( (unsigned __int64)v21 >= v30 );
    v20 = (__int64)v31;
  }
  if ( v15 != v32 )
  {
    MiUnlockPageTable(v20, v15 + 8);
  }
  MiUnlockPageTable(v20, v15);
  MiUnlockWorkingSetShared(v20, v36);
  MiInsertTbFlushEntry(a3, v28, v38, 0);
}
