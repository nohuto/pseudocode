/*
 * XREFs of NtfsPostRepairQuotaIndex
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsFsQuotaSetInfo
 *     NtfsInitializeQuotaIndex
 *     NtfsMarkQuotaCorrupt
 *     NtfsUpdateQuotaDefaults
 * Callees:
 *     memset
 *     NtfsPostSpecial
 */

void __fastcall NtfsPostRepairQuotaIndex(__int64 a1, __int64 a2)
{
  _FAST_MUTEX *v4; // rdi
  PVOID PoolWithTag; // rax

  v4 = (_FAST_MUTEX *)(a2 + 4624);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4624));
  if ( (*(_DWORD *)(a2 + 4500) & 0x700) != 0 )
  {
    KeReleaseGuardedMutex(v4);
  }
  else
  {
    if ( !*(_QWORD *)(a2 + 4696) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x68uLL, 'QftN');
      *(_QWORD *)(a2 + 4696) = PoolWithTag;
      memset(PoolWithTag, 0, 0x68uLL);
      **(_WORD **)(a2 + 4696) = 1805;
      *(_WORD *)(*(_QWORD *)(a2 + 4696) + 2LL) = 104;
    }
    *(_DWORD *)(a2 + 4500) |= 0x100u;
    KeReleaseGuardedMutex(v4);
    NtfsPostSpecial(a1, a2, (__int64 (__fastcall *)(int))NtfsRepairQuotaIndex, 0LL, 15);
  }
}
