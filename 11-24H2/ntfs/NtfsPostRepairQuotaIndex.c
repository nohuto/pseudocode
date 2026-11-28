/*
 * XREFs of NtfsPostRepairQuotaIndex @ 0x140205FA8
 * Callers:
 *     NtfsFsQuotaSetInfo @ 0x1400EA1D0 (NtfsFsQuotaSetInfo.c)
 *     NtfsUpdateQuotaDefaults @ 0x1400EC0FC (NtfsUpdateQuotaDefaults.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsMarkQuotaCorrupt @ 0x140206404 (NtfsMarkQuotaCorrupt.c)
 *     NtfsInitializeQuotaIndex @ 0x14022788C (NtfsInitializeQuotaIndex.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsPostSpecial @ 0x140281B7C (NtfsPostSpecial.c)
 */

void __fastcall NtfsPostRepairQuotaIndex(int a1, __int64 a2)
{
  struct _FAST_MUTEX *v4; // rdi
  PVOID PoolWithTag; // rax

  v4 = (struct _FAST_MUTEX *)(a2 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( (*(_DWORD *)(a2 + 4500) & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4696) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 0x5166744Eu);
      *(_QWORD *)(a2 + 4696) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4696) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4696) + 2LL) = 104;
    }
    *(_DWORD *)(a2 + 4500) |= 0x100u;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, (unsigned int)NtfsRepairQuotaIndex, 0, 15);
  }
}
