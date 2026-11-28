/*
 * XREFs of NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1401D6AE0
 * Callers:
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x14019DEE0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 */

void __fastcall NtfsPurgeKernelEaWhenUsnIsDisabled(__int64 a1, __int64 a2, int a3)
{
  char v3; // bl
  char v6; // di
  __int64 v7; // rcx
  struct _ERESOURCE *v8; // rcx

  v3 = a3;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 28) || (*(_DWORD *)(*(_QWORD *)(a1 + 200) + 196LL) & 0x100) == 0)
    && (a3 & 0x200) == 0
    && (a3 & 0x100007) != 0
    && (*(_DWORD *)(a2 + 4) & 0x30000000) != 0x10000000 )
  {
    v7 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 184);
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 104) + 64LL), 1u);
    v6 = 1;
    if ( (unsigned __int8)NtfsPurgeKernelEA(a1, a2) )
    {
      if ( *(_BYTE *)(a1 + 28) != 6 && (v3 & 3) != 0 )
        NtfsCheckpointCurrentTransaction(a1);
    }
  }
  if ( v6 )
  {
    if ( *(_WORD *)a2 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v8);
  }
}
