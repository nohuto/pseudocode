/*
 * XREFs of MiUnlockNestedPageTableWritePte
 * Callers:
 *     MiClearPteAccessed
 *     MiEvictPageTableLock
 *     MiRewritePteWithLockBit
 *     MiTerminateWsle
 *     MiWsleFlush
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiPteInShadowRange
 *     MiReplicatePteChange
 *     MiSanitizeShadowPxe
 *     MiShouldLockPteDirectly
 *     MiUnlockPageTable
 *     MiWritePteShadow
 *     MiWriteValidPteNewProtection
 */

void __fastcall MiUnlockNestedPageTableWritePte(__int64 a1, unsigned __int64 a2, ULONG_PTR a3, int a4)
{
  volatile __int64 *v6; // rdi
  unsigned __int64 v8; // rsi
  int v9; // r15d
  int v10; // ebp
  bool v11; // zf
  int v12; // esi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  ULONG_PTR v16; // [rsp+50h] [rbp+8h] BYREF
  ULONG_PTR v17; // [rsp+58h] [rbp+10h] BYREF

  v6 = (volatile __int64 *)a2;
  v8 = 0LL;
  v9 = 0;
  if ( a2 < 0xFFFFF6FB7DBED000uLL || a2 > 0xFFFFF6FB7DBEDFFFuLL )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    if ( (*(_DWORD *)(a1 + 184) & 0xF) != 0 )
    {
      v9 = 1;
      if ( !a4 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
      }
    }
    else
    {
      v8 = KeGetCurrentThread()->ApcState.Process[2].ActiveProcessors[5].StaticBitmap[7];
    }
  }
  if ( v6 == (volatile __int64 *)0xFFFFF6FB7DBEDF68LL )
  {
    if ( (MiFlags & 0x2000000) != 0 )
    {
      _mm_lfence();
    }
    if ( _bittest64(&MiFlags, 0x24u) && (a3 & 1) != 0 && (a3 & 0x20) == 0 )
    {
      MiCheckLinearProtectedPteAccessedBit(0xFFFFF6FB7DBEDF68uLL, a3, 128);
    }
    _InterlockedExchange64((volatile __int64 *)0xFFFFF6FB7DBEDF68LL, a3);
    v11 = !MiPteInShadowRange(0xFFFFF6FB7DBEDF68uLL);
    goto LABEL_19;
  }
  if ( v8 )
  {
    if ( (a3 & 1) != 0 )
    {
      goto LABEL_12;
    }
    v16 = a3;
    v12 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v6) )
    {
      goto LABEL_45;
    }
    v14 = MiSanitizeShadowPxe(v13, (__int64)&v16);
    a3 = v16;
  }
  else
  {
    if ( MiShouldLockPteDirectly(a1, (unsigned __int64)v6) )
    {
      if ( (MiFlags & 0x2000000) != 0 )
      {
        _mm_lfence();
      }
      if ( _bittest64(&MiFlags, 0x24u)
        && (a3 & 1) != 0
        && (a3 & 0x20) == 0
        && (unsigned __int64)v6 >= 0xFFFFF6C000000000uLL )
      {
        MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v6, a3, 128);
      }
      _InterlockedExchange64(v6, a3);
      if ( MiPteInShadowRange((unsigned __int64)v6) )
      {
        MiWritePteShadow((__int64)v6, a3);
      }
      v6 = 0LL;
      goto LABEL_12;
    }
    if ( (a3 & 1) != 0 )
    {
      MiWriteValidPteNewProtection((ULONG_PTR)v6, a3);
      goto LABEL_12;
    }
    v17 = a3;
    v12 = 0;
    if ( !MiPteInShadowRange((unsigned __int64)v6) )
    {
      goto LABEL_45;
    }
    v14 = MiSanitizeShadowPxe(v15, (__int64)&v17);
    a3 = v17;
  }
  v12 = v14;
LABEL_45:
  v11 = v12 == 0;
  *v6 = a3;
LABEL_19:
  if ( !v11 )
  {
    MiWritePteShadow((__int64)v6, a3);
  }
LABEL_12:
  if ( v10 )
  {
    if ( v9 )
    {
      MiReplicatePteChange((unsigned __int64)v6, 1);
      if ( !a4 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E37540);
      }
    }
  }
  if ( v6 )
  {
    MiUnlockPageTable(a1, (unsigned __int64)v6);
  }
}
