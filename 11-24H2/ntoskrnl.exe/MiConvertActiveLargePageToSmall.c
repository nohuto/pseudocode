/*
 * XREFs of MiConvertActiveLargePageToSmall
 * Callers:
 *     MiCreateKernelHalSlabRange
 *     MiCreateSlabEntry
 *     MiInitializeFoundLargeNodePage
 *     MiInitializeNonPagedPool
 *     MiUpdateLargePageSectionPfns
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeShouldYieldProcessor
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiConvertLargePfnToSmall
 *     MiGetPfnPageSizeIndex
 */

__int64 __fastcall MiConvertActiveLargePageToSmall(__int64 a1, int a2)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rsi
  __int64 v7; // r14
  char v8; // r12
  unsigned __int8 CurrentIrql; // bl
  volatile signed __int32 *v10; // rdi
  unsigned int v11; // ebp
  __int64 v12; // rdx
  __int64 result; // rax

  v4 = MiPageSizes[(unsigned int)MiGetPfnPageSizeIndex(a1)];
  v6 = a1 + 48 * v4;
  v7 = v4 - 0x5555555555555555LL * ((a1 + 0x220000000000LL) >> 4);
  v8 = (a2 != 0) + 2;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(v5) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v5);
  }
  v10 = (volatile signed __int32 *)(v6 + 24);
  do
  {
    v6 -= 48LL;
    v10 -= 12;
    LOBYTE(v7) = v7 - 1;
    v11 = 0;
    while ( _interlockedbittestandset64(v10, 0x3FuLL) )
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
      while ( *(__int64 *)v10 < 0 );
    }
    MiConvertLargePfnToSmall(a1, v6, v8);
    _InterlockedAnd64((volatile signed __int64 *)v10, 0x7FFFFFFFFFFFFFFFuLL);
    if ( (v7 & 0xF) == 0 && CurrentIrql < 2u && KeShouldYieldProcessor() )
    {
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
      }
      __writecr8(CurrentIrql);
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        LOBYTE(v12) = 2;
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v12);
      }
    }
  }
  while ( v6 != a1 );
  if ( KiIrqlFlags )
  {
    LOBYTE(v12) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v12);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
