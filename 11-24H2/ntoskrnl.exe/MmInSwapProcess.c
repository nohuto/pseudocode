/*
 * XREFs of MmInSwapProcess
 * Callers:
 *     KiInSwapProcesses
 * Callees:
 *     EtwTraceInswapProcess
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     KeYieldProcessorEx
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCopyTopLevelMappings
 *     MiMakeOutswappedPageResident
 *     MiReAcquireOutSwappedProcessCommit
 *     MiReleaseSpinLockExclusive
 *     MiReturnWsToExpansionList
 *     MiSetPageTablePfnBuddy
 *     MiSetPfnContainingFrame
 */

char __fastcall MmInSwapProcess(__int64 Object)
{
  char result; // al
  int v3; // edx
  ULONG_PTR v4; // rdi
  unsigned __int8 CurrentIrql; // r14
  __int64 v6; // rsi
  ULONG_PTR v7; // rdi
  bool v8; // zf
  int v9; // [rsp+50h] [rbp+8h] BYREF

  if ( (*(_DWORD *)(Object + 500) & 0x80u) != 0 )
  {
    v4 = (MiMakeOutswappedPageResident(Object, 0xFFFFF6FB7DBEDF68uLL, -1LL) >> 12) & 0xFFFFFFFFFFLL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v3) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
    }
    v6 = 48 * v4 - 0x220000000000LL;
    v9 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v9);
      }
      while ( *(__int64 *)(v6 + 24) < 0 );
    }
    *(_QWORD *)(v6 + 24) = (*(_QWORD *)(v6 + 24) + 1LL) ^ (*(_QWORD *)(v6 + 24) ^ (*(_QWORD *)(v6 + 24) + 1LL)) & 0xC000000000000000uLL;
    MiSetPfnContainingFrame(48 * v4 - 0x220000000000LL, v4);
    MiSetPageTablePfnBuddy(48 * v4 - 0x220000000000LL, Object, 1);
    *(_QWORD *)(v6 + 8) = 0xFFFFF6FB7DBEDF68uLL;
    if ( (*(_QWORD *)v6 & 1) == 0 )
    {
      *(_QWORD *)v6 |= 1uLL;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    v7 = v4 << 12;
    v8 = KiFlushPcid == 0;
    *(_QWORD *)(Object + 1168) = 1LL;
    *(_QWORD *)(Object + 1176) = 1LL;
    if ( !v8 )
    {
      v7 |= 2uLL;
    }
    *(_QWORD *)(Object + 40) = v7;
    ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E37540);
    if ( (*(_DWORD *)(Object + 500) & 0x800000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(Object + 500), 0xFF7FFFFF);
      MiCopyTopLevelMappings(Object, *(_QWORD *)(Object + 40) >> 12);
    }
    MiReturnWsToExpansionList(Object + 1024, 0);
    _InterlockedAnd((volatile signed __int32 *)(Object + 500), 0xFFFFFF7F);
    MiReleaseSpinLockExclusive(&dword_140E37540, CurrentIrql);
    if ( (WORD2(PerfGlobalGroupMask[0]) & 0x800) != 0 )
    {
      EtwTraceInswapProcess(Object);
    }
  }
  _InterlockedAnd((volatile signed __int32 *)(Object + 500), 0xFFFFFFBF);
  result = HIBYTE(*(_DWORD *)(Object + 1208)) & 0x30;
  if ( result == 32 )
  {
    return MiReAcquireOutSwappedProcessCommit((char *)Object);
  }
  return result;
}
