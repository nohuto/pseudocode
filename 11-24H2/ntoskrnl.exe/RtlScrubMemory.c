/*
 * XREFs of RtlScrubMemory
 * Callers:
 *     MiScrubPage
 * Callees:
 *     RtlCompareMemoryUlong
 *     RtlpGenericInverseCouplingWorker
 *     RtlpGenericMATSPlusWorker
 *     RtlpGenericRandomPatternWorker
 *     RtlpGenericStrideWorker
 */

__int64 __fastcall RtlScrubMemory(unsigned __int64 Source)
{
  char *v2; // r10
  unsigned __int64 v3; // r9
  unsigned __int64 v4; // r8
  struct _KPRCB *CurrentPrcb; // rax
  __int64 CFlushSize; // rdx
  char *i; // rcx
  unsigned __int64 v9; // r8
  unsigned __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  signed __int32 v13[14]; // [rsp+0h] [rbp-38h] BYREF

  v2 = (char *)Source;
  v3 = 1024LL;
  v4 = __rdtsc() >> 4;
  if ( (Source & 4) != 0 )
  {
    *(_DWORD *)Source = v4;
    v2 = (char *)(Source + 4);
    v3 = 1023LL;
  }
  memset64(v2, (unsigned int)v4 | ((unsigned __int64)(unsigned int)v4 << 32), v3 >> 1);
  if ( (v3 & 1) != 0 )
  {
    *(_DWORD *)&v2[4 * v3 - 4] = v4;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CFlushSize = CurrentPrcb->CFlushSize;
  if ( CurrentPrcb->CFlushSize )
  {
    _InterlockedOr(v13, 0);
    for ( i = (char *)(Source & ~(CFlushSize - 1)); (unsigned __int64)i < Source + 4096; i += CFlushSize )
    {
      _mm_clflush(i);
    }
  }
  if ( RtlCompareMemoryUlong((PVOID)Source, 0x1000uLL, v4) == 4096
    && RtlpGenericMATSPlusWorker(0, -1, Source)
    && RtlpGenericMATSPlusWorker(0xFFFFFFFF, 0, v9)
    && RtlpGenericInverseCouplingWorker(0, 0xFFFFFFFF, v10)
    && RtlpGenericInverseCouplingWorker(0xFFFFFFFF, 0, Source)
    && RtlpGenericStrideWorker(0, -1, v11, Source)
    && RtlpGenericStrideWorker(-1, 0, v12, Source) )
  {
    return RtlpGenericRandomPatternWorker((unsigned __int64 *)Source) == 0 ? 0xC0000709 : 0;
  }
  else
  {
    return 3221227273LL;
  }
}
