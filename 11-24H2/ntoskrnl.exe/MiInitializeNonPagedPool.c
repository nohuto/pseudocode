/*
 * XREFs of MiInitializeNonPagedPool
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     ExGenRandom
 *     KiQueryUnbiasedInterruptTime
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiAddExpansionNonPagedPool
 *     MiBuildDynamicRegion
 *     MiConvertActiveLargePageToSmall
 *     MiGetAnyMultiplexedVm
 *     MiInitializeDynamicRegion
 *     MiInitializeNonPagedPoolThresholds
 *     MiInitializeSystemWorkingSetList
 *     MiVaToPfnEx
 */

__int64 MiInitializeNonPagedPool()
{
  char *AnyMultiplexedVm; // rax
  __int64 v1; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  struct _KPRCB *CurrentPrcb; // r8
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbx
  __int64 v9; // rdi
  unsigned __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rsi
  __int64 i; // rbx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // rbx
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // rdi
  unsigned __int64 v21; // rsi
  __int64 v22; // rbx

  AnyMultiplexedVm = MiGetAnyMultiplexedVm(6);
  if ( (int)MiInitializeSystemWorkingSetList((__int64)&MiSystemPartition, (__int64)AnyMultiplexedVm, 7, 0LL) < 0 )
  {
    return 0LL;
  }
  LOBYTE(v1) = 1;
  UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v1);
  CurrentPrcb = KeGetCurrentPrcb();
  v4 = UnbiasedInterruptTime << 32;
  v5 = UnbiasedInterruptTime;
  v6 = __rdtsc();
  v7 = CurrentPrcb->InterruptTime ^ CurrentPrcb->KeSystemCalls ^ (((v5 >> 28) ^ (((unsigned __int64)HIDWORD(v6) << 32) | (unsigned int)v6)) >> 4) ^ v4;
  v8 = (unsigned __int64)(unsigned int)ExGenRandom(0) << 32;
  v9 = (v8 | (unsigned int)ExGenRandom(0)) ^ v7;
  v10 = qword_140E38C40;
  if ( !v9 )
  {
    v9 = 1LL;
  }
  qword_140E37680 = v9;
  v11 = qword_140E38C38;
  if ( (unsigned __int64)qword_140E38C40 > 0x100000000000LL )
  {
    v10 = 0x100000000000LL;
  }
  qword_140E376D8 = v10 >> 12;
  v12 = ((v10 >> 21) / (unsigned __int16)KeNumberNodes) << 21;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v14 = v11;
    if ( (unsigned int)i >= (unsigned __int16)KeNumberNodes )
    {
      break;
    }
    v15 = qword_140E2DC78;
    v16 = 384 * i;
    *(_QWORD *)(v16 + qword_140E2DC78 + 104) = v11;
    v11 += v12;
    *(_QWORD *)(v16 + v15 + 112) = v11;
    if ( !(unsigned int)MiBuildDynamicRegion((__int64 *)(384 * i + qword_140E2DC78), v14, v12) )
    {
      return 0LL;
    }
  }
  if ( !(unsigned int)MiInitializeDynamicRegion(14) )
  {
    return 0LL;
  }
  v17 = MmPfnDatabase + (MxPfnAllocation << 12);
  v18 = MI_IS_PHYSICAL_ADDRESS(v17 - 1);
  if ( v18 )
  {
    LODWORD(v19) = 2;
    do
    {
      v19 = (unsigned int)(v19 - 1);
      --v18;
    }
    while ( v18 );
    v20 = MiPageSizes[v19] << 12;
    v21 = v17 & (v20 - 1);
    if ( v21 )
    {
      v22 = MiVaToPfnEx(v17);
      MiConvertActiveLargePageToSmall(48 * (v22 - (v21 >> 12)) - 0x220000000000LL, 0);
      MiAddExpansionNonPagedPool(v22, (v20 - v21) >> 12);
    }
  }
  MiInitializeNonPagedPoolThresholds(0);
  return 1LL;
}
