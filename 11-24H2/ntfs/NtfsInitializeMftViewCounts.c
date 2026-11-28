/*
 * XREFs of NtfsInitializeMftViewCounts @ 0x14028FF48
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

void __fastcall NtfsInitializeMftViewCounts(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int v2; // esi
  unsigned __int64 v4; // rdi
  PVOID PoolWithTag; // rbx

  *(_DWORD *)(a1 + 7752) = 0;
  *(_DWORD *)(a1 + 7748) = 0;
  v1 = 0x40000u / *(_DWORD *)(a1 + 360);
  *(_DWORD *)(a1 + 7744) = 64;
  v2 = v1;
  v4 = 0x100000000uLL / v1;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x80uLL, 0x6F4D744Eu);
  memset(PoolWithTag, 0, 0x80uLL);
  *(_QWORD *)(a1 + 7408) = 0LL;
  *(_DWORD *)(a1 + 7416) = 0;
  *(_DWORD *)(a1 + 7400) = 1;
  KeInitializeEvent((PRKEVENT)(a1 + 7424), SynchronizationEvent, 0);
  *(_DWORD *)(a1 + 7468) = v2;
  *(_QWORD *)(a1 + 7480) = PoolWithTag;
  *(_DWORD *)(a1 + 7456) = (unsigned int)v4 >> 12;
  *(_DWORD *)(a1 + 7460) = v4;
  *(_DWORD *)(a1 + 7464) = 4096;
  *(_DWORD *)(a1 + 7472) = 8;
}
