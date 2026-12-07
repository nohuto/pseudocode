/*
 * XREFs of MiIdentifyPfnWrapper
 * Callers:
 *     MiLogAllocateWsleEvent
 *     MiQueryLeafPte
 *     MiScrubLargeMappedPage
 *     MiScrubProcessLargePage
 *     MmIdentifyPhysicalMemory
 *     MmQueryPfnList
 *     MmRelocatePfnList
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiIdentifyPfn
 *     MiIsDecayPfn
 */

unsigned __int64 __fastcall MiIdentifyPfnWrapper(__int64 a1, __int64 *a2)
{
  ULONG_PTR v4; // rdi
  __int64 v5; // rbx
  unsigned __int8 CurrentIrql; // si
  unsigned int v7; // r14d
  unsigned __int64 v8; // rbx
  unsigned __int64 result; // rax

  v4 = 0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4);
  if ( v4 > qword_140E2DE60 && (v4 < qword_140E35D80 || v4 >= qword_140E35D80 + 2048) )
  {
LABEL_19:
    *a2 = 0LL;
    a2[2] = 0LL;
    a2[2] |= 2uLL;
    result = 0LL;
    a2[1] = v4;
    return result;
  }
  v5 = 16 * ((a1 + 0x220000000000LL) >> 4) - 0x220000000000LL;
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( (*(_QWORD *)(v5 + 40) & 0x40000000000000LL) == 0
    && !MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4)) )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    goto LABEL_19;
  }
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( CurrentIrql == 17 )
  {
    goto LABEL_19;
  }
  v8 = MiIdentifyPfn(0xAAAAAAAAAAAAAAABuLL * ((a1 + 0x220000000000LL) >> 4), a2);
  _InterlockedAnd64((volatile signed __int64 *)(a1 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return v8;
}
