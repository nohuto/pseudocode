/*
 * XREFs of MiInitializePfn
 * Callers:
 *     MiAllocateKernelStackPages
 *     MiCompletePrivateZeroFault
 *     MiCreateSharedZeroPages
 *     MiMakePageAvoidRead
 *     MmAllocateIndependentPagesEx
 *     MmCheckCachedPageStates
 *     MmInitializeImageViewExtensionCfg
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCanPfnOriginalPteBeLost
 *     MiChangePageAttribute
 *     MiIncreaseUsedPtesInPfn
 *     MiLockPageInline
 *     MiMakeDemandZeroPte
 *     MiUnlockPage
 */

__int64 __fastcall MiInitializePfn(unsigned __int64 a1, __int64 *a2, unsigned int a3, __int16 a4)
{
  __int64 v4; // rbx
  __int64 v6; // r9
  __int64 *v7; // r10
  unsigned __int64 v9; // r11
  __int64 v10; // rax
  unsigned __int64 DemandZeroPte; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r12d
  int v16; // r15d
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r8
  __int64 v19; // rax
  signed __int64 v20; // rdx
  unsigned __int64 v21; // r8
  signed __int64 v22; // rax
  signed __int64 v23; // rdx
  __int64 v24; // rbp
  struct _KTHREAD *CurrentThread; // rax
  unsigned int Queue; // esi
  unsigned int v27; // esi
  __int64 result; // rax
  unsigned int v29; // r11d
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v32; // rcx
  _KPROCESS *v33; // rdx
  unsigned __int64 v34; // rcx
  __int64 v35; // rcx
  _KPROCESS *v36; // r8
  unsigned __int64 v37; // r10
  __int64 v38; // rdx
  unsigned __int64 v39; // rax
  unsigned int v40; // eax
  _QWORD v41[11]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int8 v43; // [rsp+90h] [rbp+18h]
  int v44; // [rsp+98h] [rbp+20h]
  int v45; // [rsp+98h] [rbp+20h]
  unsigned int v46; // [rsp+98h] [rbp+20h]
  unsigned int v47; // [rsp+98h] [rbp+20h]

  v4 = *a2;
  v6 = a3;
  v7 = a2;
  v9 = 0xFFFFF6FB7DBED7F8uLL;
  if ( (unsigned __int64)a2 >= 0xFFFFF6FB7DBED000uLL && (unsigned __int64)a2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v10 = *a2;
    if ( (v4 & 1) != 0 && ((v4 & 0x42) == 0 || (v4 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v32 = *(_QWORD *)(KernelWaitTime + 8 * (((unsigned __int64)v7 >> 3) & 0x1FF));
          if ( (v32 & 0x20) != 0 )
          {
            v10 = v4 | 0x20;
          }
          v4 = v10 | 0x42;
          if ( (v32 & 0x42) == 0 )
          {
            v4 = v10;
          }
        }
      }
    }
  }
  DemandZeroPte = v4;
  if ( (a4 & 4) != 0 )
  {
    if ( v4 )
    {
      DemandZeroPte = (32 * v6) ^ (v4 ^ (32 * v6)) & 0xFFFFFFFFFFFFFC1FuLL;
    }
    else
    {
      DemandZeroPte = MiMakeDemandZeroPte(v6);
    }
  }
  v41[0] = DemandZeroPte;
  v12 = DemandZeroPte;
  if ( (unsigned __int64)v41 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v41 <= v9
    && (DemandZeroPte & 1) != 0
    && ((DemandZeroPte & 0x42) == 0 || (DemandZeroPte & 0x20) == 0)
    && (MiFlags & 0x600000) != 0 )
  {
    v36 = KeGetCurrentThread()->ApcState.Process;
    if ( v36->AddressPolicy != 1 )
    {
      v37 = v36[2].KernelWaitTime;
      if ( v37 )
      {
        v38 = *(_QWORD *)(v37 + 8 * (((unsigned __int64)v41 >> 3) & 0x1FF));
        if ( (v38 & 0x20) != 0 )
        {
          DemandZeroPte |= 0x20uLL;
        }
        v12 = DemandZeroPte | 0x42;
        if ( (v38 & 0x42) == 0 )
        {
          v12 = DemandZeroPte;
        }
      }
      v7 = a2;
    }
  }
  v13 = -9LL;
  if ( (v12 & 0x400) != 0 )
  {
    v13 = -2049LL;
  }
  v14 = v12 & v13;
  v41[0] = v14;
  if ( (a4 & 8) != 0 )
  {
    v14 = 128LL;
    if ( qword_140E2DE00 )
    {
      v14 = 144LL;
      if ( (qword_140E2DE00 & 0x80u) == 0LL )
      {
        v14 = qword_140E2DE00 | 0x80;
      }
    }
  }
  v15 = 0;
  *(_QWORD *)(a1 + 16) = v14;
  *(_QWORD *)a1 = 0LL;
  if ( (a4 & 2) != 0 )
  {
    *(_QWORD *)(a1 + 40) |= 0x8000000000000000uLL;
  }
  v16 = 1;
  if ( (_DWORD)v6 )
  {
    if ( (_DWORD)v6 != 31 )
    {
      if ( (unsigned int)v6 >> 3 == 3 )
      {
        if ( (v6 & 7) != 0 )
        {
          v16 = 2;
        }
      }
      else
      {
        v16 = (unsigned int)v6 >> 3 != 1;
      }
    }
  }
  else
  {
    v16 = 3;
  }
  v17 = (((unsigned __int64)v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v18 = *(_QWORD *)v17;
  if ( v17 >= 0xFFFFF6FB7DBED000uLL && v17 <= v9 )
  {
    v19 = *(_QWORD *)v17;
    if ( (v18 & 1) != 0 && ((v18 & 0x42) == 0 || (v18 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      v33 = KeGetCurrentThread()->ApcState.Process;
      if ( v33->AddressPolicy != 1 )
      {
        v34 = v33[2].KernelWaitTime;
        if ( v34 )
        {
          v35 = *(_QWORD *)(v34 + 8 * ((v17 >> 3) & 0x1FF));
          if ( (v35 & 0x20) != 0 )
          {
            v19 = v18 | 0x20;
          }
          v18 = v19 | 0x42;
          if ( (v35 & 0x42) == 0 )
          {
            v18 = v19;
          }
        }
      }
    }
  }
  v20 = *(_QWORD *)(a1 + 40);
  v21 = v18 >> 12;
  v22 = _InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 40),
          v21 ^ (v20 ^ v21) & 0xFFFFFF0000000000uLL,
          v20);
  if ( v20 != v22 )
  {
    do
    {
      v23 = v22;
      v22 = _InterlockedCompareExchange64(
              (volatile signed __int64 *)(a1 + 40),
              v21 ^ (v22 ^ v21) & 0xFFFFFF0000000000uLL,
              v22);
    }
    while ( v23 != v22 );
  }
  v24 = 48 * (v21 & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  CurrentThread = KeGetCurrentThread();
  Queue = (unsigned int)CurrentThread[1].Queue;
  if ( (Queue & 0x100) != 0 )
  {
    v27 = Queue >> 9;
  }
  else
  {
    v27 = (*((_DWORD *)&CurrentThread[1].SwapListEntry + 2) >> 12) & 7;
    v39 = CurrentThread->Process[1].Padding[3];
    if ( v39 )
    {
      v40 = *(_DWORD *)(v39 + 1092);
      if ( v27 >= v40 )
      {
        LOBYTE(v27) = v40;
      }
    }
  }
  v43 = 17;
  if ( (a4 & 1) == 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      while ( _interlockedbittestandset64((volatile signed __int32 *)(a1 + 24), 0x3FuLL) )
      {
        do
        {
          if ( (++v15 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v15);
          }
          else
          {
            _mm_pause();
          }
        }
        while ( *(__int64 *)(a1 + 24) < 0 );
      }
      v15 = 0;
    }
    else
    {
      v43 = MiLockPageInline(a1);
    }
  }
  HIWORD(v44) = HIWORD(*(_DWORD *)(a1 + 32));
  LOWORD(v44) = 1;
  *(_DWORD *)(a1 + 32) = v44;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v24 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v15 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v15);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v24 + 24) < 0 );
  }
  if ( !v4 && (unsigned __int64)a2 >= 0xFFFFF68000000000uLL && (unsigned __int64)a2 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    MiIncreaseUsedPtesInPfn(v24, 1);
  }
  *(_QWORD *)(v24 + 24) = (*(_QWORD *)(v24 + 24) + 1LL) ^ (*(_QWORD *)(v24 + 24) ^ (*(_QWORD *)(v24 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v24 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 32)) >> 6 != v16 )
  {
    MiChangePageAttribute(a1, v16, 1LL);
  }
  *(_QWORD *)(a1 + 24) &= 0xC7FFFFFFFFFFFFFFuLL;
  *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xC000000000000000uLL | 1;
  v45 = *(_DWORD *)(a1 + 32);
  HIBYTE(v45) ^= (HIBYTE(v45) ^ v27) & 7;
  *(_DWORD *)(a1 + 32) = v45;
  *(_QWORD *)(a1 + 8) = a2;
  v46 = *(_DWORD *)(a1 + 32);
  BYTE2(v46) = BYTE2(v46) & 0xF8 | 6;
  result = v46;
  *(_DWORD *)(a1 + 32) = v46;
  if ( (a4 & 0x20) == 0 )
  {
    v47 = *(_DWORD *)(a1 + 32);
    v29 = HIWORD(v47);
    if ( (v47 & 0x80000) != 0
      && (unsigned int)MiCanPfnOriginalPteBeLost(a1)
      && (((*(_QWORD *)(a1 + 16) & 4) != 0) & (unsigned __int8)~(*(_BYTE *)(a1 + 34) >> 4)) != 0 )
    {
      *(_QWORD *)(a1 + 16) &= ~4uLL;
    }
    BYTE2(v47) = v29 | 0x10;
    result = v47;
    *(_DWORD *)(a1 + 32) = v47;
  }
  if ( (a4 & 0x2000) != 0 )
  {
    result = *(_QWORD *)a1 | 1LL;
    *(_QWORD *)a1 = result;
  }
  *(_DWORD *)(a1 + 36) = 0;
  if ( (a4 & 0x40) != 0 )
  {
    *(_BYTE *)(a1 + 35) |= 0x20u;
  }
  if ( (a4 & 1) == 0 )
  {
    if ( (a4 & 0x10) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      return MiUnlockPage(a1, v43);
    }
  }
  return result;
}
