/*
 * XREFs of MiConvertSmallPageRangeToLarge
 * Callers:
 *     MiDeleteSubsectionLargePages
 *     MiFindLargePageMemory
 *     MiFreeLargePageMemory
 *     MiFreeMdlPageRun
 *     MiInitializeMdlBatchPages
 *     MiRebuildLargePage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiAnyPagesRemovalPending
 *     MiConvertLockedSmallPageToLarge
 *     MiUnlockPage
 */

__int64 __fastcall MiConvertSmallPageRangeToLarge(__int64 a1, int a2)
{
  int v2; // r12d
  __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  BOOL v5; // r13d
  unsigned __int64 v6; // r14
  char v7; // r15
  unsigned __int8 CurrentIrql; // bp
  volatile signed __int32 *v9; // rdi
  unsigned int v10; // esi
  unsigned int v11; // edi
  __int64 v13; // rdx

  v2 = a2;
  v3 = a1;
  v4 = 48 * a1 - 0x220000000000LL;
  v5 = (*(_BYTE *)(v4 + 34) & 7) != 6;
  v6 = v4 + 48 * MiPageSizes[a2];
  v7 = 0;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  if ( v4 < v6 )
  {
    v9 = (volatile signed __int32 *)(v4 + 24);
    do
    {
      v10 = 0;
      while ( _interlockedbittestandset64(v9, 0x3FuLL) )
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
        while ( *(__int64 *)v9 < 0 );
      }
      MiConvertLockedSmallPageToLarge((__int64)(v9 - 6), v4, v2, v5);
      _InterlockedAnd64((volatile signed __int64 *)v9, 0x7FFFFFFFFFFFFFFFuLL);
      if ( (v7 & 0xF) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v13) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v13);
        }
        __writecr8(CurrentIrql);
        CurrentIrql = KeGetCurrentIrql();
        __writecr8(2uLL);
        if ( KiIrqlFlags )
        {
          LOBYTE(v13) = 2;
          KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v13);
        }
      }
      v9 += 12;
      ++v7;
    }
    while ( (unsigned __int64)(v9 - 6) < v6 );
    v3 = a1;
  }
  v11 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v4 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v11);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v4 + 24) < 0 );
  }
  if ( (unsigned int)MiAnyPagesRemovalPending(v3, v2) )
  {
    *(_QWORD *)(v4 + 40) |= 0x20000000000uLL;
  }
  return MiUnlockPage(v4, CurrentIrql);
}
