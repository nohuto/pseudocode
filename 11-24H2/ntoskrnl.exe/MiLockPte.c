/*
 * XREFs of MiLockPte
 * Callers:
 *     MiRewritePteWithLockBit
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiCheckLinearProtectedPteAccessedBit
 */

__int64 __fastcall MiLockPte(ULONG_PTR BugCheckParameter2, char a2)
{
  unsigned __int64 v2; // rbx
  unsigned int v5; // ebp
  __int64 v6; // rax
  int v7; // r14d
  bool v8; // zf
  signed __int64 v9; // rax
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // r8
  __int64 v13; // rcx
  signed __int64 v14; // rdi
  signed __int64 v15; // rax

  v2 = *(_QWORD *)BugCheckParameter2;
  v5 = 0;
  if ( BugCheckParameter2 >= 0xFFFFF6FB7DBED000uLL && BugCheckParameter2 <= 0xFFFFF6FB7DBED7F8uLL )
  {
    v6 = *(_QWORD *)BugCheckParameter2;
    if ( (v2 & 1) != 0 && ((v2 & 0x42) == 0 || (v2 & 0x20) == 0) && (MiFlags & 0x600000) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          v13 = *(_QWORD *)(KernelWaitTime + 8 * ((BugCheckParameter2 >> 3) & 0x1FF));
          if ( (v13 & 0x20) != 0 )
          {
            v6 = v2 | 0x20;
          }
          v2 = v6 | 0x42;
          if ( (v13 & 0x42) == 0 )
          {
            v2 = v6;
          }
        }
      }
    }
  }
  v7 = a2 & 1;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( (v2 & 1) == 0 )
      {
        return 0LL;
      }
      if ( (v2 & 0x1000000000000000LL) == 0 )
      {
        break;
      }
      if ( v7 )
      {
        return 0LL;
      }
      if ( ((v2 >> 60) & 2) != 0 )
      {
        do
        {
          if ( (++v5 & HvlLongSpinCountMask) == 0
            && (HvlEnlightenments & 0x40) != 0
            && KiCheckVpBackingLongSpinWaitHypercall() )
          {
            HvlNotifyLongSpinWait(v5);
          }
          else
          {
            _mm_pause();
          }
          v2 = *(_QWORD *)BugCheckParameter2;
        }
        while ( (*(_QWORD *)BugCheckParameter2 & 0x1000000000000000LL) != 0 );
      }
      else
      {
        v14 = v2 | 0x2000000000000000LL;
        if ( (MiFlags & 0x2000000) != 0 )
        {
          _mm_lfence();
        }
        if ( (MiFlags & 0x1000000000LL) != 0 && (v2 & 0x21) == 1 && BugCheckParameter2 >= 0xFFFFF6C000000000uLL )
        {
          MiCheckLinearProtectedPteAccessedBit(BugCheckParameter2, v2 | 0x2000000000000000LL, 128);
        }
        v15 = _InterlockedCompareExchange64((volatile signed __int64 *)BugCheckParameter2, v14, v2);
        v8 = v2 == v15;
        v2 = v15;
        if ( v8 )
        {
          v2 = v14;
        }
      }
    }
    if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    v9 = _InterlockedCompareExchange64(
           (volatile signed __int64 *)BugCheckParameter2,
           v2 & 0xCFFFFFFFFFFFFFDFuLL | 0x1000000000000020LL,
           v2);
    v8 = v2 == v9;
    v2 = v9;
    if ( v8 )
    {
      break;
    }
    if ( v7 )
    {
      return 0LL;
    }
  }
  return 1LL;
}
